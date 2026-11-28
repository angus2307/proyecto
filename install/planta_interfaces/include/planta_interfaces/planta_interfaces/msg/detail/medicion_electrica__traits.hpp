// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/medicion_electrica.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__TRAITS_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "planta_interfaces/msg/detail/medicion_electrica__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace planta_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MedicionElectrica & msg,
  std::ostream & out)
{
  out << "{";
  // member: voltaje
  {
    out << "voltaje: ";
    rosidl_generator_traits::value_to_yaml(msg.voltaje, out);
    out << ", ";
  }

  // member: corriente
  {
    out << "corriente: ";
    rosidl_generator_traits::value_to_yaml(msg.corriente, out);
    out << ", ";
  }

  // member: potencia
  {
    out << "potencia: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MedicionElectrica & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: voltaje
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "voltaje: ";
    rosidl_generator_traits::value_to_yaml(msg.voltaje, out);
    out << "\n";
  }

  // member: corriente
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "corriente: ";
    rosidl_generator_traits::value_to_yaml(msg.corriente, out);
    out << "\n";
  }

  // member: potencia
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "potencia: ";
    rosidl_generator_traits::value_to_yaml(msg.potencia, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MedicionElectrica & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace planta_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use planta_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const planta_interfaces::msg::MedicionElectrica & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::msg::MedicionElectrica & msg)
{
  return planta_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::msg::MedicionElectrica>()
{
  return "planta_interfaces::msg::MedicionElectrica";
}

template<>
inline const char * name<planta_interfaces::msg::MedicionElectrica>()
{
  return "planta_interfaces/msg/MedicionElectrica";
}

template<>
struct has_fixed_size<planta_interfaces::msg::MedicionElectrica>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<planta_interfaces::msg::MedicionElectrica>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<planta_interfaces::msg::MedicionElectrica>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__TRAITS_HPP_
