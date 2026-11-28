// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/sector_info.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__TRAITS_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "planta_interfaces/msg/detail/sector_info__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'medicion'
#include "planta_interfaces/msg/detail/medicion_electrica__traits.hpp"

namespace planta_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SectorInfo & msg,
  std::ostream & out)
{
  out << "{";
  // member: nombre_sector
  {
    out << "nombre_sector: ";
    rosidl_generator_traits::value_to_yaml(msg.nombre_sector, out);
    out << ", ";
  }

  // member: estado
  {
    out << "estado: ";
    rosidl_generator_traits::value_to_yaml(msg.estado, out);
    out << ", ";
  }

  // member: medicion
  {
    out << "medicion: ";
    to_flow_style_yaml(msg.medicion, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SectorInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: nombre_sector
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nombre_sector: ";
    rosidl_generator_traits::value_to_yaml(msg.nombre_sector, out);
    out << "\n";
  }

  // member: estado
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "estado: ";
    rosidl_generator_traits::value_to_yaml(msg.estado, out);
    out << "\n";
  }

  // member: medicion
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "medicion:\n";
    to_block_style_yaml(msg.medicion, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SectorInfo & msg, bool use_flow_style = false)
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
  const planta_interfaces::msg::SectorInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  planta_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use planta_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const planta_interfaces::msg::SectorInfo & msg)
{
  return planta_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<planta_interfaces::msg::SectorInfo>()
{
  return "planta_interfaces::msg::SectorInfo";
}

template<>
inline const char * name<planta_interfaces::msg::SectorInfo>()
{
  return "planta_interfaces/msg/SectorInfo";
}

template<>
struct has_fixed_size<planta_interfaces::msg::SectorInfo>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<planta_interfaces::msg::SectorInfo>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<planta_interfaces::msg::SectorInfo>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__TRAITS_HPP_
