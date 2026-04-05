#include "Form.hpp"

Form::Form(const std::string _name, unsigned int _gradeSign,
           unsigned int _gradeExecute)
    : name(_name), sign(false), gradeSign(_gradeSign), gradeExecute(_gradeExecute)
{
    if (_gradeSign < 1 || _gradeExecute < 1)
        throw GradeTooHighException();
    if (_gradeSign > 150 || _gradeExecute > 150)
        throw GradeTooLowException();
}

Form::Form(const Form &other)
    : name(other.name), sign(other.sign), gradeSign(other.gradeSign), gradeExecute(other.gradeExecute)
{
}

Form &Form::operator=(const Form &other)
{
    if (this != &other)
    {
        sign = other.sign;
    }
    return (*this);
}

Form::~Form() {}

std::string Form::getName() const { return name; }
bool Form::isSigned() const { return sign; }
unsigned int Form::getGradeSign() const { return gradeSign; }
unsigned int Form::getGradeExecute() const { return gradeExecute; }

void Form::beSigned(const Bureaucrat &bureau)
{
    if (bureau.getGrade() <= gradeSign)
        sign = true;
    else
        throw GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw()
{
    return "Grade is too high!";
}

const char *Form::GradeTooLowException::what() const throw()
{
    return "Grade is too low!";
}

std::ostream &operator<<(std::ostream &out, const Form &obj)
{
    out << "Form " << obj.getName()
        << " (sign grade: " << obj.getGradeSign()
        << ", execute grade: " << obj.getGradeExecute()
        << ", signed: " << (obj.isSigned() ? "yes" : "no") << ")";
    return out;
}
