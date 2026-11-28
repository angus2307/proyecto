// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "planta_interfaces/msg/detail/sector_info__rosidl_typesupport_introspection_c.h"
#include "planta_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "planta_interfaces/msg/detail/sector_info__functions.h"
#include "planta_interfaces/msg/detail/sector_info__struct.h"


// Include directives for member types
// Member `nombre_sector`
#include "rosidl_runtime_c/string_functions.h"
// Member `medicion`
#include "planta_interfaces/msg/medicion_electrica.h"
// Member `medicion`
#include "planta_interfaces/msg/detail/medicion_electrica__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  planta_interfaces__msg__SectorInfo__init(message_memory);
}

void planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_fini_function(void * message_memory)
{
  planta_interfaces__msg__SectorInfo__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_member_array[3] = {
  {
    "nombre_sector",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces__msg__SectorInfo, nombre_sector),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "estado",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces__msg__SectorInfo, estado),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "medicion",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(planta_interfaces__msg__SectorInfo, medicion),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_members = {
  "planta_interfaces__msg",  // message namespace
  "SectorInfo",  // message name
  3,  // number of fields
  sizeof(planta_interfaces__msg__SectorInfo),
  false,  // has_any_key_member_
  planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_member_array,  // message members
  planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_init_function,  // function to initialize message memory (memory has to be allocated)
  planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_type_support_handle = {
  0,
  &planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_members,
  get_message_typesupport_handle_function,
  &planta_interfaces__msg__SectorInfo__get_type_hash,
  &planta_interfaces__msg__SectorInfo__get_type_description,
  &planta_interfaces__msg__SectorInfo__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_planta_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, planta_interfaces, msg, SectorInfo)() {
  planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, planta_interfaces, msg, MedicionElectrica)();
  if (!planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_type_support_handle.typesupport_identifier) {
    planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &planta_interfaces__msg__SectorInfo__rosidl_typesupport_introspection_c__SectorInfo_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
