// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from planta_interfaces:msg/SectorInfo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/sector_info.h"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__FUNCTIONS_H_
#define PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "planta_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "planta_interfaces/msg/detail/sector_info__struct.h"

/// Initialize msg/SectorInfo message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * planta_interfaces__msg__SectorInfo
 * )) before or use
 * planta_interfaces__msg__SectorInfo__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__init(planta_interfaces__msg__SectorInfo * msg);

/// Finalize msg/SectorInfo message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__SectorInfo__fini(planta_interfaces__msg__SectorInfo * msg);

/// Create msg/SectorInfo message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * planta_interfaces__msg__SectorInfo__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
planta_interfaces__msg__SectorInfo *
planta_interfaces__msg__SectorInfo__create(void);

/// Destroy msg/SectorInfo message.
/**
 * It calls
 * planta_interfaces__msg__SectorInfo__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__SectorInfo__destroy(planta_interfaces__msg__SectorInfo * msg);

/// Check for msg/SectorInfo message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__are_equal(const planta_interfaces__msg__SectorInfo * lhs, const planta_interfaces__msg__SectorInfo * rhs);

/// Copy a msg/SectorInfo message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__copy(
  const planta_interfaces__msg__SectorInfo * input,
  planta_interfaces__msg__SectorInfo * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_type_hash_t *
planta_interfaces__msg__SectorInfo__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
planta_interfaces__msg__SectorInfo__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeSource *
planta_interfaces__msg__SectorInfo__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
planta_interfaces__msg__SectorInfo__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/SectorInfo messages.
/**
 * It allocates the memory for the number of elements and calls
 * planta_interfaces__msg__SectorInfo__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__Sequence__init(planta_interfaces__msg__SectorInfo__Sequence * array, size_t size);

/// Finalize array of msg/SectorInfo messages.
/**
 * It calls
 * planta_interfaces__msg__SectorInfo__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__SectorInfo__Sequence__fini(planta_interfaces__msg__SectorInfo__Sequence * array);

/// Create array of msg/SectorInfo messages.
/**
 * It allocates the memory for the array and calls
 * planta_interfaces__msg__SectorInfo__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
planta_interfaces__msg__SectorInfo__Sequence *
planta_interfaces__msg__SectorInfo__Sequence__create(size_t size);

/// Destroy array of msg/SectorInfo messages.
/**
 * It calls
 * planta_interfaces__msg__SectorInfo__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__SectorInfo__Sequence__destroy(planta_interfaces__msg__SectorInfo__Sequence * array);

/// Check for msg/SectorInfo message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__Sequence__are_equal(const planta_interfaces__msg__SectorInfo__Sequence * lhs, const planta_interfaces__msg__SectorInfo__Sequence * rhs);

/// Copy an array of msg/SectorInfo messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__SectorInfo__Sequence__copy(
  const planta_interfaces__msg__SectorInfo__Sequence * input,
  planta_interfaces__msg__SectorInfo__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__MSG__DETAIL__SECTOR_INFO__FUNCTIONS_H_
