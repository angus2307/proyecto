// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/sector_info.hpp"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__BUILDER_HPP_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "planta_interfaces/msg/detail/sector_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace planta_interfaces
{

namespace msg
{

namespace builder
{

class Init_SectorInfo_medicion
{
public:
  explicit Init_SectorInfo_medicion(::planta_interfaces::msg::SectorInfo & msg)
  : msg_(msg)
  {}
  ::planta_interfaces::msg::SectorInfo medicion(::planta_interfaces::msg::SectorInfo::_medicion_type arg)
  {
    msg_.medicion = std::move(arg);
    return std::move(msg_);
  }

private:
  ::planta_interfaces::msg::SectorInfo msg_;
};

class Init_SectorInfo_estado
{
public:
  explicit Init_SectorInfo_estado(::planta_interfaces::msg::SectorInfo & msg)
  : msg_(msg)
  {}
  Init_SectorInfo_medicion estado(::planta_interfaces::msg::SectorInfo::_estado_type arg)
  {
    msg_.estado = std::move(arg);
    return Init_SectorInfo_medicion(msg_);
  }

private:
  ::planta_interfaces::msg::SectorInfo msg_;
};

class Init_SectorInfo_nombre_sector
{
public:
  Init_SectorInfo_nombre_sector()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SectorInfo_estado nombre_sector(::planta_interfaces::msg::SectorInfo::_nombre_sector_type arg)
  {
    msg_.nombre_sector = std::move(arg);
    return Init_SectorInfo_estado(msg_);
  }

private:
  ::planta_interfaces::msg::SectorInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::planta_interfaces::msg::SectorInfo>()
{
  return planta_interfaces::msg::builder::Init_SectorInfo_nombre_sector();
}

}  // namespace planta_interfaces

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__BUILDER_HPP_
