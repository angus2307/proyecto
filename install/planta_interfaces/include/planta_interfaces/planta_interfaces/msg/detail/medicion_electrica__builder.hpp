// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/medicion_electrica.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__BUILDER_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "planta_interfaces/msg/detail/medicion_electrica__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace planta_interfaces
{

namespace msg
{

namespace builder
{

class Init_MedicionElectrica_potencia
{
public:
  explicit Init_MedicionElectrica_potencia(::planta_interfaces::msg::MedicionElectrica & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::msg::MedicionElectrica potencia(::planta_interfaces::msg::MedicionElectrica::_potencia_type arg)
  {
    msg_.potencia = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::msg::MedicionElectrica msg_;
};

class Init_MedicionElectrica_corriente
{
public:
  explicit Init_MedicionElectrica_corriente(::planta_interfaces::msg::MedicionElectrica & msg)
  : msg_(msg)
  {}
  Init_MedicionElectrica_potencia corriente(::planta_interfaces::msg::MedicionElectrica::_corriente_type arg)
  {
    msg_.corriente = std::move(arg);
    return Init_MedicionElectrica_potencia(msg_);
  }

private:
  ::planta_interfaces::msg::MedicionElectrica msg_;
};

class Init_MedicionElectrica_voltaje
{
public:
  Init_MedicionElectrica_voltaje()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MedicionElectrica_corriente voltaje(::planta_interfaces::msg::MedicionElectrica::_voltaje_type arg)
  {
    msg_.voltaje = std::move(arg);
    return Init_MedicionElectrica_corriente(msg_);
  }

private:
  ::planta_interfaces::msg::MedicionElectrica msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::msg::MedicionElectrica>()
{
  return planta_interfaces::msg::builder::Init_MedicionElectrica_voltaje();
}

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__BUILDER_HPP_
