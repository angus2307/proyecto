// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "planta_interfaces/msg/detail/sector_info__functions.h"
#include "planta_interfaces/msg/detail/sector_info__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace planta_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void SectorInfo_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) planta_interfaces::msg::SectorInfo(_init);
}

void SectorInfo_fini_function(void * message_memory)
{
  auto typed_message = static_cast<planta_interfaces::msg::SectorInfo *>(message_memory);
  typed_message->~SectorInfo();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SectorInfo_message_member_array[3] = {
  {
    "nombre_sector",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::SectorInfo, nombre_sector),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "estado",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::SectorInfo, estado),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "medicion",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<planta_interfaces::msg::MedicionElectrica>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::SectorInfo, medicion),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SectorInfo_message_members = {
  "planta_interfaces::msg",  // message namespace
  "SectorInfo",  // message name
  3,  // number of fields
  sizeof(planta_interfaces::msg::SectorInfo),
  false,  // has_any_key_member_
  SectorInfo_message_member_array,  // message members
  SectorInfo_init_function,  // function to initialize message memory (memory has to be allocated)
  SectorInfo_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SectorInfo_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SectorInfo_message_members,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__SectorInfo__get_type_hash,
  &planta_interfaces__msg__SectorInfo__get_type_description,
  &planta_interfaces__msg__SectorInfo__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace planta_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<planta_interfaces::msg::SectorInfo>()
{
  return &::planta_interfaces::msg::rosidl_typesupport_introspection_cpp::SectorInfo_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, planta_interfaces, msg, SectorInfo)() {
  return &::planta_interfaces::msg::rosidl_typesupport_introspection_cpp::SectorInfo_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
