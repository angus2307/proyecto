// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice
#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "planta_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "planta_interfaces/msg/detail/sector_info__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_serialize_planta_interfaces__msg__SectorInfo(
  const planta_interfaces__msg__SectorInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_deserialize_planta_interfaces__msg__SectorInfo(
  eprosima::fastcdr::Cdr &,
  planta_interfaces__msg__SectorInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t get_serialized_size_planta_interfaces__msg__SectorInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t max_serialized_size_planta_interfaces__msg__SectorInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
bool cdr_serialize_key_planta_interfaces__msg__SectorInfo(
  const planta_interfaces__msg__SectorInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t get_serialized_size_key_planta_interfaces__msg__SectorInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
size_t max_serialized_size_key_planta_interfaces__msg__SectorInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_planta_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, planta_interfaces, msg, SectorInfo)();

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
