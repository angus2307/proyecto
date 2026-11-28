// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/medicion_electrica.h"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_H_
#define PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/MedicionElectrica in the package planta_interfaces.
typedef struct planta_interfaces__msg__MedicionElectrica
{
  double voltaje;
  double corriente;
  double potencia;
} planta_interfaces__msg__MedicionElectrica;

// Struct for a sequence of planta_interfaces__msg__MedicionElectrica.
typedef struct planta_interfaces__msg__MedicionElectrica__Sequence
{
  planta_interfaces__msg__MedicionElectrica * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} planta_interfaces__msg__MedicionElectrica__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__STRUCT_H_
