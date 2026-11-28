// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/sector_info.h"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_H_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'nombre_sector'
#include "rosidl_runtime_c/string.h"
// Member 'medicion'
#include "planta_interfaces/msg/detail/medicion_electrica__struct.h"

/// Struct defined in msg/SectorInfo in the package planta_interfaces.
typedef struct planta_interfaces__msg__SectorInfo
{
  rosidl_runtime_c__String nombre_sector;
  bool estado;
  planta_interfaces__msg__MedicionElectrica medicion;
} planta_interfaces__msg__SectorInfo;

// Struct for a sequence of planta_interfaces__msg__SectorInfo.
typedef struct planta_interfaces__msg__SectorInfo__Sequence
{
  planta_interfaces__msg__SectorInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__msg__SectorInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__STRUCT_H_
