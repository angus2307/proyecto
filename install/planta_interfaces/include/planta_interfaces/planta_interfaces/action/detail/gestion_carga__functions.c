// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from planta_interfaces:action/GestionCarga.idl
// generated code does not contain a copyright notice
#include "planta_interfaces/action/detail/gestion_carga__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `sector_origen`
#include "rosidl_runtime_c/string_functions.h"

bool
planta_interfaces__action__GestionCarga_Goal__init(planta_interfaces__action__GestionCarga_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // sector_origen
  if (!rosidl_runtime_c__String__init(&msg->sector_origen)) {
    planta_interfaces__action__GestionCarga_Goal__fini(msg);
    return false;
  }
  // potencia_requerida
  return true;
}

void
planta_interfaces__action__GestionCarga_Goal__fini(planta_interfaces__action__GestionCarga_Goal * msg)
{
  if (!msg) {
    return;
  }
  // sector_origen
  rosidl_runtime_c__String__fini(&msg->sector_origen);
  // potencia_requerida
}

bool
planta_interfaces__action__GestionCarga_Goal__are_equal(const planta_interfaces__action__GestionCarga_Goal * lhs, const planta_interfaces__action__GestionCarga_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // sector_origen
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->sector_origen), &(rhs->sector_origen)))
  {
    return false;
  }
  // potencia_requerida
  if (lhs->potencia_requerida != rhs->potencia_requerida) {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Goal__copy(
  const planta_interfaces__action__GestionCarga_Goal * input,
  planta_interfaces__action__GestionCarga_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // sector_origen
  if (!rosidl_runtime_c__String__copy(
      &(input->sector_origen), &(output->sector_origen)))
  {
    return false;
  }
  // potencia_requerida
  output->potencia_requerida = input->potencia_requerida;
  return true;
}

planta_interfaces__action__GestionCarga_Goal *
planta_interfaces__action__GestionCarga_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Goal * msg = (planta_interfaces__action__GestionCarga_Goal *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_Goal));
  bool success = planta_interfaces__action__GestionCarga_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_Goal__destroy(planta_interfaces__action__GestionCarga_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_Goal__Sequence__init(planta_interfaces__action__GestionCarga_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Goal)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_Goal *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_Goal__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_Goal__Sequence__fini(planta_interfaces__action__GestionCarga_Goal__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_Goal__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_Goal__Sequence *
planta_interfaces__action__GestionCarga_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Goal__Sequence * array = (planta_interfaces__action__GestionCarga_Goal__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_Goal__Sequence__destroy(planta_interfaces__action__GestionCarga_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_Goal__Sequence__are_equal(const planta_interfaces__action__GestionCarga_Goal__Sequence * lhs, const planta_interfaces__action__GestionCarga_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Goal__Sequence__copy(
  const planta_interfaces__action__GestionCarga_Goal__Sequence * input,
  planta_interfaces__action__GestionCarga_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_Goal * data =
      (planta_interfaces__action__GestionCarga_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `mensaje`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
planta_interfaces__action__GestionCarga_Result__init(planta_interfaces__action__GestionCarga_Result * msg)
{
  if (!msg) {
    return false;
  }
  // exito
  // potencia_generada_final
  // mensaje
  if (!rosidl_runtime_c__String__init(&msg->mensaje)) {
    planta_interfaces__action__GestionCarga_Result__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_Result__fini(planta_interfaces__action__GestionCarga_Result * msg)
{
  if (!msg) {
    return;
  }
  // exito
  // potencia_generada_final
  // mensaje
  rosidl_runtime_c__String__fini(&msg->mensaje);
}

bool
planta_interfaces__action__GestionCarga_Result__are_equal(const planta_interfaces__action__GestionCarga_Result * lhs, const planta_interfaces__action__GestionCarga_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // exito
  if (lhs->exito != rhs->exito) {
    return false;
  }
  // potencia_generada_final
  if (lhs->potencia_generada_final != rhs->potencia_generada_final) {
    return false;
  }
  // mensaje
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->mensaje), &(rhs->mensaje)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Result__copy(
  const planta_interfaces__action__GestionCarga_Result * input,
  planta_interfaces__action__GestionCarga_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // exito
  output->exito = input->exito;
  // potencia_generada_final
  output->potencia_generada_final = input->potencia_generada_final;
  // mensaje
  if (!rosidl_runtime_c__String__copy(
      &(input->mensaje), &(output->mensaje)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_Result *
planta_interfaces__action__GestionCarga_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Result * msg = (planta_interfaces__action__GestionCarga_Result *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_Result));
  bool success = planta_interfaces__action__GestionCarga_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_Result__destroy(planta_interfaces__action__GestionCarga_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_Result__Sequence__init(planta_interfaces__action__GestionCarga_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Result)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_Result *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_Result__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_Result__Sequence__fini(planta_interfaces__action__GestionCarga_Result__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_Result__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_Result__Sequence *
planta_interfaces__action__GestionCarga_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Result__Sequence * array = (planta_interfaces__action__GestionCarga_Result__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_Result__Sequence__destroy(planta_interfaces__action__GestionCarga_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_Result__Sequence__are_equal(const planta_interfaces__action__GestionCarga_Result__Sequence * lhs, const planta_interfaces__action__GestionCarga_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Result__Sequence__copy(
  const planta_interfaces__action__GestionCarga_Result__Sequence * input,
  planta_interfaces__action__GestionCarga_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_Result * data =
      (planta_interfaces__action__GestionCarga_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `evento`
// Member `estado_transformadores`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
planta_interfaces__action__GestionCarga_Feedback__init(planta_interfaces__action__GestionCarga_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // evento
  if (!rosidl_runtime_c__String__init(&msg->evento)) {
    planta_interfaces__action__GestionCarga_Feedback__fini(msg);
    return false;
  }
  // estado_transformadores
  if (!rosidl_runtime_c__String__init(&msg->estado_transformadores)) {
    planta_interfaces__action__GestionCarga_Feedback__fini(msg);
    return false;
  }
  // estabilidad_voltaje
  // potencia_actual
  return true;
}

void
planta_interfaces__action__GestionCarga_Feedback__fini(planta_interfaces__action__GestionCarga_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // evento
  rosidl_runtime_c__String__fini(&msg->evento);
  // estado_transformadores
  rosidl_runtime_c__String__fini(&msg->estado_transformadores);
  // estabilidad_voltaje
  // potencia_actual
}

bool
planta_interfaces__action__GestionCarga_Feedback__are_equal(const planta_interfaces__action__GestionCarga_Feedback * lhs, const planta_interfaces__action__GestionCarga_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // evento
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->evento), &(rhs->evento)))
  {
    return false;
  }
  // estado_transformadores
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->estado_transformadores), &(rhs->estado_transformadores)))
  {
    return false;
  }
  // estabilidad_voltaje
  if (lhs->estabilidad_voltaje != rhs->estabilidad_voltaje) {
    return false;
  }
  // potencia_actual
  if (lhs->potencia_actual != rhs->potencia_actual) {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Feedback__copy(
  const planta_interfaces__action__GestionCarga_Feedback * input,
  planta_interfaces__action__GestionCarga_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // evento
  if (!rosidl_runtime_c__String__copy(
      &(input->evento), &(output->evento)))
  {
    return false;
  }
  // estado_transformadores
  if (!rosidl_runtime_c__String__copy(
      &(input->estado_transformadores), &(output->estado_transformadores)))
  {
    return false;
  }
  // estabilidad_voltaje
  output->estabilidad_voltaje = input->estabilidad_voltaje;
  // potencia_actual
  output->potencia_actual = input->potencia_actual;
  return true;
}

planta_interfaces__action__GestionCarga_Feedback *
planta_interfaces__action__GestionCarga_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Feedback * msg = (planta_interfaces__action__GestionCarga_Feedback *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_Feedback));
  bool success = planta_interfaces__action__GestionCarga_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_Feedback__destroy(planta_interfaces__action__GestionCarga_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_Feedback__Sequence__init(planta_interfaces__action__GestionCarga_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Feedback)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_Feedback *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_Feedback__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_Feedback__Sequence__fini(planta_interfaces__action__GestionCarga_Feedback__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_Feedback__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_Feedback__Sequence *
planta_interfaces__action__GestionCarga_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_Feedback__Sequence * array = (planta_interfaces__action__GestionCarga_Feedback__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_Feedback__Sequence__destroy(planta_interfaces__action__GestionCarga_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_Feedback__Sequence__are_equal(const planta_interfaces__action__GestionCarga_Feedback__Sequence * lhs, const planta_interfaces__action__GestionCarga_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_Feedback__Sequence__copy(
  const planta_interfaces__action__GestionCarga_Feedback__Sequence * input,
  planta_interfaces__action__GestionCarga_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_Feedback * data =
      (planta_interfaces__action__GestionCarga_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__functions.h"

bool
planta_interfaces__action__GestionCarga_SendGoal_Request__init(planta_interfaces__action__GestionCarga_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    planta_interfaces__action__GestionCarga_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!planta_interfaces__action__GestionCarga_Goal__init(&msg->goal)) {
    planta_interfaces__action__GestionCarga_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Request__fini(planta_interfaces__action__GestionCarga_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  planta_interfaces__action__GestionCarga_Goal__fini(&msg->goal);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Request__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Request * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!planta_interfaces__action__GestionCarga_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Request__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Request * input,
  planta_interfaces__action__GestionCarga_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!planta_interfaces__action__GestionCarga_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_SendGoal_Request *
planta_interfaces__action__GestionCarga_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Request * msg = (planta_interfaces__action__GestionCarga_SendGoal_Request *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request));
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Request__destroy(planta_interfaces__action__GestionCarga_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__init(planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_SendGoal_Request *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_SendGoal_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__fini(planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_SendGoal_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence *
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * array = (planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__destroy(planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * input,
  planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_SendGoal_Request * data =
      (planta_interfaces__action__GestionCarga_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
planta_interfaces__action__GestionCarga_SendGoal_Response__init(planta_interfaces__action__GestionCarga_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    planta_interfaces__action__GestionCarga_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Response__fini(planta_interfaces__action__GestionCarga_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Response__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Response * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Response__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Response * input,
  planta_interfaces__action__GestionCarga_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_SendGoal_Response *
planta_interfaces__action__GestionCarga_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Response * msg = (planta_interfaces__action__GestionCarga_SendGoal_Response *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response));
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Response__destroy(planta_interfaces__action__GestionCarga_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__init(planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_SendGoal_Response *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_SendGoal_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__fini(planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_SendGoal_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence *
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * array = (planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__destroy(planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * input,
  planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_SendGoal_Response * data =
      (planta_interfaces__action__GestionCarga_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__functions.h"

bool
planta_interfaces__action__GestionCarga_SendGoal_Event__init(planta_interfaces__action__GestionCarga_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    planta_interfaces__action__GestionCarga_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    planta_interfaces__action__GestionCarga_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    planta_interfaces__action__GestionCarga_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Event__fini(planta_interfaces__action__GestionCarga_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Event__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Event * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Event__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Event * input,
  planta_interfaces__action__GestionCarga_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_SendGoal_Event *
planta_interfaces__action__GestionCarga_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Event * msg = (planta_interfaces__action__GestionCarga_SendGoal_Event *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event));
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Event__destroy(planta_interfaces__action__GestionCarga_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__init(planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_SendGoal_Event *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_SendGoal_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__fini(planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_SendGoal_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence *
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * array = (planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__destroy(planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__are_equal(const planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * lhs, const planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence__copy(
  const planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * input,
  planta_interfaces__action__GestionCarga_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_SendGoal_Event * data =
      (planta_interfaces__action__GestionCarga_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
planta_interfaces__action__GestionCarga_GetResult_Request__init(planta_interfaces__action__GestionCarga_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    planta_interfaces__action__GestionCarga_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Request__fini(planta_interfaces__action__GestionCarga_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Request__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Request * lhs, const planta_interfaces__action__GestionCarga_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Request__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Request * input,
  planta_interfaces__action__GestionCarga_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_GetResult_Request *
planta_interfaces__action__GestionCarga_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Request * msg = (planta_interfaces__action__GestionCarga_GetResult_Request *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_GetResult_Request));
  bool success = planta_interfaces__action__GestionCarga_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_GetResult_Request__destroy(planta_interfaces__action__GestionCarga_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__init(planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Request)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_GetResult_Request *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_GetResult_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__fini(planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_GetResult_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_GetResult_Request__Sequence *
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * array = (planta_interfaces__action__GestionCarga_GetResult_Request__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__destroy(planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * lhs, const planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * input,
  planta_interfaces__action__GestionCarga_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_GetResult_Request * data =
      (planta_interfaces__action__GestionCarga_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__functions.h"

bool
planta_interfaces__action__GestionCarga_GetResult_Response__init(planta_interfaces__action__GestionCarga_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!planta_interfaces__action__GestionCarga_Result__init(&msg->result)) {
    planta_interfaces__action__GestionCarga_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Response__fini(planta_interfaces__action__GestionCarga_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  planta_interfaces__action__GestionCarga_Result__fini(&msg->result);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Response__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Response * lhs, const planta_interfaces__action__GestionCarga_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!planta_interfaces__action__GestionCarga_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Response__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Response * input,
  planta_interfaces__action__GestionCarga_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!planta_interfaces__action__GestionCarga_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_GetResult_Response *
planta_interfaces__action__GestionCarga_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Response * msg = (planta_interfaces__action__GestionCarga_GetResult_Response *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_GetResult_Response));
  bool success = planta_interfaces__action__GestionCarga_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_GetResult_Response__destroy(planta_interfaces__action__GestionCarga_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__init(planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Response)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_GetResult_Response *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_GetResult_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__fini(planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_GetResult_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_GetResult_Response__Sequence *
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * array = (planta_interfaces__action__GestionCarga_GetResult_Response__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__destroy(planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * lhs, const planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * input,
  planta_interfaces__action__GestionCarga_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_GetResult_Response * data =
      (planta_interfaces__action__GestionCarga_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__functions.h"

bool
planta_interfaces__action__GestionCarga_GetResult_Event__init(planta_interfaces__action__GestionCarga_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    planta_interfaces__action__GestionCarga_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__init(&msg->request, 0)) {
    planta_interfaces__action__GestionCarga_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__init(&msg->response, 0)) {
    planta_interfaces__action__GestionCarga_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Event__fini(planta_interfaces__action__GestionCarga_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__fini(&msg->request);
  // response
  planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__fini(&msg->response);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Event__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Event * lhs, const planta_interfaces__action__GestionCarga_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Event__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Event * input,
  planta_interfaces__action__GestionCarga_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_GetResult_Event *
planta_interfaces__action__GestionCarga_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Event * msg = (planta_interfaces__action__GestionCarga_GetResult_Event *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_GetResult_Event));
  bool success = planta_interfaces__action__GestionCarga_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_GetResult_Event__destroy(planta_interfaces__action__GestionCarga_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__init(planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Event)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_GetResult_Event *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_GetResult_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__fini(planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_GetResult_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_GetResult_Event__Sequence *
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * array = (planta_interfaces__action__GestionCarga_GetResult_Event__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__destroy(planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__are_equal(const planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * lhs, const planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_GetResult_Event__Sequence__copy(
  const planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * input,
  planta_interfaces__action__GestionCarga_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_GetResult_Event * data =
      (planta_interfaces__action__GestionCarga_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "planta_interfaces/action/detail/gestion_carga__functions.h"

bool
planta_interfaces__action__GestionCarga_FeedbackMessage__init(planta_interfaces__action__GestionCarga_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    planta_interfaces__action__GestionCarga_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!planta_interfaces__action__GestionCarga_Feedback__init(&msg->feedback)) {
    planta_interfaces__action__GestionCarga_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
planta_interfaces__action__GestionCarga_FeedbackMessage__fini(planta_interfaces__action__GestionCarga_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  planta_interfaces__action__GestionCarga_Feedback__fini(&msg->feedback);
}

bool
planta_interfaces__action__GestionCarga_FeedbackMessage__are_equal(const planta_interfaces__action__GestionCarga_FeedbackMessage * lhs, const planta_interfaces__action__GestionCarga_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!planta_interfaces__action__GestionCarga_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_FeedbackMessage__copy(
  const planta_interfaces__action__GestionCarga_FeedbackMessage * input,
  planta_interfaces__action__GestionCarga_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!planta_interfaces__action__GestionCarga_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

planta_interfaces__action__GestionCarga_FeedbackMessage *
planta_interfaces__action__GestionCarga_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_FeedbackMessage * msg = (planta_interfaces__action__GestionCarga_FeedbackMessage *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage));
  bool success = planta_interfaces__action__GestionCarga_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
planta_interfaces__action__GestionCarga_FeedbackMessage__destroy(planta_interfaces__action__GestionCarga_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    planta_interfaces__action__GestionCarga_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__init(planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage)) {
      return false;
    }
    data = (planta_interfaces__action__GestionCarga_FeedbackMessage *)allocator.zero_allocate(size, sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = planta_interfaces__action__GestionCarga_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        planta_interfaces__action__GestionCarga_FeedbackMessage__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__fini(planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      planta_interfaces__action__GestionCarga_FeedbackMessage__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence *
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * array = (planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence *)allocator.allocate(sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__destroy(planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__are_equal(const planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * lhs, const planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__copy(
  const planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * input,
  planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(planta_interfaces__action__GestionCarga_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    planta_interfaces__action__GestionCarga_FeedbackMessage * data =
      (planta_interfaces__action__GestionCarga_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!planta_interfaces__action__GestionCarga_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          planta_interfaces__action__GestionCarga_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!planta_interfaces__action__GestionCarga_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
