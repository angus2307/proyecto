#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__msg__MedicionElectrica() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__msg__MedicionElectrica__init(msg: *mut MedicionElectrica) -> bool;
    fn planta_interfaces__msg__MedicionElectrica__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MedicionElectrica>, size: usize) -> bool;
    fn planta_interfaces__msg__MedicionElectrica__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MedicionElectrica>);
    fn planta_interfaces__msg__MedicionElectrica__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MedicionElectrica>, out_seq: *mut rosidl_runtime_rs::Sequence<MedicionElectrica>) -> bool;
}

// Corresponds to planta_interfaces__msg__MedicionElectrica
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MedicionElectrica {

    // This member is not documented.
    #[allow(missing_docs)]
    pub voltaje: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub corriente: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub potencia: f64,

}



impl Default for MedicionElectrica {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__msg__MedicionElectrica__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__msg__MedicionElectrica__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MedicionElectrica {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__MedicionElectrica__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__MedicionElectrica__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__MedicionElectrica__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MedicionElectrica {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MedicionElectrica where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/msg/MedicionElectrica";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__msg__MedicionElectrica() }
  }
}


#[link(name = "planta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__msg__SectorInfo() -> *const std::ffi::c_void;
}

#[link(name = "planta_interfaces__rosidl_generator_c")]
extern "C" {
    fn planta_interfaces__msg__SectorInfo__init(msg: *mut SectorInfo) -> bool;
    fn planta_interfaces__msg__SectorInfo__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SectorInfo>, size: usize) -> bool;
    fn planta_interfaces__msg__SectorInfo__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SectorInfo>);
    fn planta_interfaces__msg__SectorInfo__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SectorInfo>, out_seq: *mut rosidl_runtime_rs::Sequence<SectorInfo>) -> bool;
}

// Corresponds to planta_interfaces__msg__SectorInfo
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SectorInfo {

    // This member is not documented.
    #[allow(missing_docs)]
    pub nombre_sector: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub estado: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub medicion: super::super::msg::rmw::MedicionElectrica,

}



impl Default for SectorInfo {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !planta_interfaces__msg__SectorInfo__init(&mut msg as *mut _) {
        panic!("Call to planta_interfaces__msg__SectorInfo__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SectorInfo {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__SectorInfo__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__SectorInfo__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { planta_interfaces__msg__SectorInfo__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SectorInfo {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SectorInfo where Self: Sized {
  const TYPE_NAME: &'static str = "planta_interfaces/msg/SectorInfo";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__planta_interfaces__msg__SectorInfo() }
  }
}


