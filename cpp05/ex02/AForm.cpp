#include "AForm.hpp"

AForm::AForm(const std::string _name, unsigned int _gradeSign,
             unsigned int _gradeExecute)
    : name(_name), sign(false), gradeSign(_gradeSign), gradeExecute(_gradeExecute)
{
    if (_gradeSign < 1 || _gradeExecute < 1)
        throw GradeTooHighException();
    if (_gradeSign > 150 || _gradeExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
    : name(other.name), sign(other.sign), gradeSign(other.gradeSign), gradeExecute(other.gradeExecute)
{
}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        sign = other.sign;
    }
    return (*this);
}

AForm::~AForm() {}

std::string AForm::getName() const { return name; }
bool AForm::isSigned() const { return sign; }
void AForm::toSigned() { sign = true; }
unsigned int AForm::getGradeSign() const { return gradeSign; }
unsigned int AForm::getGradeExecute() const { return gradeExecute; }

void AForm::beSigned(const Bureaucrat &bureau)
{
    if (bureau.getGrade() <= this->getGradeSign())
        this->toSigned();
    else
        throw GradeTooLowException();
}

void AForm::execute(const Bureaucrat &bureau) const
{
    if (bureau.getGrade() > this->getGradeExecute())
        throw GradeTooLowException();
    if (!this->isSigned())
        throw NoSignException();
    executeAction();
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return "Grade is too high!";
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return "Grade is too low!";
}

const char *AForm::NoSignException::what() const throw()
{
    return "This Form is not signed!";
}

std::ostream &operator<<(std::ostream &out, const AForm &obj)
{
    out << "Form " << obj.getName()
        << " (sign grade: " << obj.getGradeSign()
        << ", execute grade: " << obj.getGradeExecute()
        << ", signed: " << (obj.isSigned() ? "yes" : "no") << ")";
    return out;
}
