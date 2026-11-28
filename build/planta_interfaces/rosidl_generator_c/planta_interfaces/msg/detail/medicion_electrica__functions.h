// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from planta_interfaces:msg/MedicionElectrica.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "planta_interfaces/msg/medicion_electrica.h"


#ifndef PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__FUNCTIONS_H_
#define PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__FUNCTIONS_H_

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

#include "planta_interfaces/msg/detail/medicion_electrica__struct.h"

/// Initialize msg/MedicionElectrica message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * planta_interfaces__msg__MedicionElectrica
 * )) before or use
 * planta_interfaces__msg__MedicionElectrica__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__MedicionElectrica__init(planta_interfaces__msg__MedicionElectrica * msg);

/// Finalize msg/MedicionElectrica message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__MedicionElectrica__fini(planta_interfaces__msg__MedicionElectrica * msg);

/// Create msg/MedicionElectrica message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * planta_interfaces__msg__MedicionElectrica__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
planta_interfaces__msg__MedicionElectrica *
planta_interfaces__msg__MedicionElectrica__create(void);

/// Destroy msg/MedicionElectrica message.
/**
 * It calls
 * planta_interfaces__msg__MedicionElectrica__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__MedicionElectrica__destroy(planta_interfaces__msg__MedicionElectrica * msg);

/// Check for msg/MedicionElectrica message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__MedicionElectrica__are_equal(const planta_interfaces__msg__MedicionElectrica * lhs, const planta_interfaces__msg__MedicionElectrica * rhs);

/// Copy a msg/MedicionElectrica message.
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
planta_interfaces__msg__MedicionElectrica__copy(
  const planta_interfaces__msg__MedicionElectrica * input,
  planta_interfaces__msg__MedicionElectrica * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_type_hash_t *
planta_interfaces__msg__MedicionElectrica__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
planta_interfaces__msg__MedicionElectrica__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeSource *
planta_interfaces__msg__MedicionElectrica__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
planta_interfaces__msg__MedicionElectrica__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/MedicionElectrica messages.
/**
 * It allocates the memory for the number of elements and calls
 * planta_interfaces__msg__MedicionElectrica__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__MedicionElectrica__Sequence__init(planta_interfaces__msg__MedicionElectrica__Sequence * array, size_t size);

/// Finalize array of msg/MedicionElectrica messages.
/**
 * It calls
 * planta_interfaces__msg__MedicionElectrica__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__MedicionElectrica__Sequence__fini(planta_interfaces__msg__MedicionElectrica__Sequence * array);

/// Create array of msg/MedicionElectrica messages.
/**
 * It allocates the memory for the array and calls
 * planta_interfaces__msg__MedicionElectrica__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
planta_interfaces__msg__MedicionElectrica__Sequence *
planta_interfaces__msg__MedicionElectrica__Sequence__create(size_t size);

/// Destroy array of msg/MedicionElectrica messages.
/**
 * It calls
 * planta_interfaces__msg__MedicionElectrica__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
void
planta_interfaces__msg__MedicionElectrica__Sequence__destroy(planta_interfaces__msg__MedicionElectrica__Sequence * array);

/// Check for msg/MedicionElectrica message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_planta_interfaces
bool
planta_interfaces__msg__MedicionElectrica__Sequence__are_equal(const planta_interfaces__msg__MedicionElectrica__Sequence * lhs, const planta_interfaces__msg__MedicionElectrica__Sequence * rhs);

/// Copy an array of msg/MedicionElectrica messages.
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
planta_interfaces__msg__MedicionElectrica__Sequence__copy(
  const planta_interfaces__msg__MedicionElectrica__Sequence * input,
  planta_interfaces__msg__MedicionElectrica__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PLANTA_INTERFACES__MSG__DETAIL__MEDICION_ELECTRICA__FUNCTIONS_H_
