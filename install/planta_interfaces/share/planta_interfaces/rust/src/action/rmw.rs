
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Goal() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_Goal__init(msg: *mut GestionCarga_Goal) -> bool;
    fn planta_interfaces__action__GestionCarga_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Goal>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Goal>);
    fn planta_interfaces__action__GestionCarga_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Goal>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub sector_origen: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_requerida: f64,

}



impl Default for GestionCarga_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_Goal__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Goal() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Result() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_Result__init(msg: *mut GestionCarga_Result) -> bool;
    fn planta_interfaces__action__GestionCarga_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Result>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Result>);
    fn planta_interfaces__action__GestionCarga_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Result>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub exito: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_generada_final: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mensaje: rosidl_runtime_rs::String,

}



impl Default for GestionCarga_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_Result__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_Result where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Result() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_Feedback__init(msg: *mut GestionCarga_Feedback) -> bool;
    fn planta_interfaces__action__GestionCarga_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Feedback>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Feedback>);
    fn planta_interfaces__action__GestionCarga_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_Feedback>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub evento: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estado_transformadores: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estabilidad_voltaje: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia_actual: f64,

}



impl Default for GestionCarga_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_Feedback__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_Feedback() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_FeedbackMessage__init(msg: *mut GestionCarga_FeedbackMessage) -> bool;
    fn planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_FeedbackMessage>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_FeedbackMessage>);
    fn planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_FeedbackMessage>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::GestionCarga_Feedback,

}



impl Default for GestionCarga_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_FeedbackMessage() }
  }
}




#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_SendGoal_Request__init(msg: *mut GestionCarga_SendGoal_Request) -> bool;
    fn planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Request>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Request>);
    fn planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Request>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::GestionCarga_Goal,

}



impl Default for GestionCarga_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal_Request() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_SendGoal_Response__init(msg: *mut GestionCarga_SendGoal_Response) -> bool;
    fn planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Response>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Response>);
    fn planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_SendGoal_Response>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for GestionCarga_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal_Response() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_GetResult_Request__init(msg: *mut GestionCarga_GetResult_Request) -> bool;
    fn planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Request>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Request>);
    fn planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Request>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for GestionCarga_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_GetResult_Request() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__action__GestionCarga_GetResult_Response__init(msg: *mut GestionCarga_GetResult_Response) -> bool;
    fn planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Response>, size: usize) -> bool;
    fn planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Response>);
    fn planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GestionCarga_GetResult_Response>) -> bool;
}

// Corresponds to planta_interfaces__action__GestionCarga_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GestionCarga_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::GestionCarga_Result,

}



impl Default for GestionCarga_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__action__GestionCarga_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__action__GestionCarga_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GestionCarga_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__action__GestionCarga_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GestionCarga_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GestionCarga_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/action/GestionCarga_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__action__GestionCarga_GetResult_Response() }
  }
}






#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to planta_interfaces__action__GestionCarga_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct GestionCarga_SendGoal;

impl rosidl_runtime_rs::Service for GestionCarga_SendGoal {
    type Request = GestionCarga_SendGoal_Request;
    type Response = GestionCarga_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_SendGoal() }
    }
}




#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to planta_interfaces__action__GestionCarga_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct GestionCarga_GetResult;

impl rosidl_runtime_rs::Service for GestionCarga_GetResult {
    type Request = GestionCarga_GetResult_Request;
    type Response = GestionCarga_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__planta_interfaces__action__GestionCarga_GetResult() }
    }
}


