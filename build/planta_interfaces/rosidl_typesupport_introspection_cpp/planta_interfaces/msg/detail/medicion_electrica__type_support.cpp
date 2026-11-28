// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "planta_interfaces/msg/detail/medicion_electrica__functions.h"
#include "planta_interfaces/msg/detail/medicion_electrica__struct.hpp"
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

void MedicionElectrica_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) planta_interfaces::msg::MedicionElectrica(_init);
}

void MedicionElectrica_fini_function(void * message_memory)
{
  auto typed_message = static_cast<planta_interfaces::msg::MedicionElectrica *>(message_memory);
  typed_message->~MedicionElectrica();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MedicionElectrica_message_member_array[3] = {
  {
    "voltaje",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::MedicionElectrica, voltaje),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "corriente",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::MedicionElectrica, corriente),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "potencia",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces::msg::MedicionElectrica, potencia),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MedicionElectrica_message_members = {
  "planta_interfaces::msg",  // message namespace
  "MedicionElectrica",  // message name
  3,  // number of fields
  sizeof(planta_interfaces::msg::MedicionElectrica),
  false,  // has_any_key_member_
  MedicionElectrica_message_member_array,  // message members
  MedicionElectrica_init_function,  // function to initialize message memory (memory has to be allocated)
  MedicionElectrica_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MedicionElectrica_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MedicionElectrica_message_members,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__MedicionElectrica__get_type_hash,
  &planta_interfaces__msg__MedicionElectrica__get_type_description,
  &planta_interfaces__msg__MedicionElectrica__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace planta_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<planta_interfaces::msg::MedicionElectrica>()
{
  return &::planta_interfaces::msg::rosidl_typesupport_introspection_cpp::MedicionElectrica_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, planta_interfaces, msg, MedicionElectrica)() {
  return &::planta_interfaces::msg::rosidl_typesupport_introspection_cpp::MedicionElectrica_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
