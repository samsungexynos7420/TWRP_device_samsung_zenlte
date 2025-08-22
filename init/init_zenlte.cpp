/*
   Copyright (C) 2017 The Android Open Source Project

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions are
   met:
    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above
      copyright notice, this list of conditions and the following
      disclaimer in the documentation and/or other materials provided
      with the distribution.
    * Neither the name of The Linux Foundation nor the names of its
      contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

   THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
   WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
   MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
   ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
   BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
   CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
   SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
   BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
   WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
   OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
   IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include <stdlib.h>
#define _REALLY_INCLUDE_SYS__SYSTEM_PROPERTIES_H_
#include <cstdlib>
#include <unistd.h>
#include <fcntl.h>
#include <android-base/logging.h>
#include <android-base/properties.h>
#include <sys/_system_properties.h>
#include "property_service.h"
#include "log.h"

namespace android {
namespace init {

void property_override(char const prop[], char const value[]) {
    prop_info *pi;

    pi = (prop_info*) __system_property_find(prop);
    if (pi)
        __system_property_update(pi, value, strlen(value));
    else
        __system_property_add(prop, strlen(prop), value, strlen(value));
}

void property_override_dual(char const system_prop[], char const vendor_prop[],
    char const value[])
{
    property_override(system_prop, value);
    property_override(vendor_prop, value);
}

void vendor_load_properties() {
    std::string bootloader = android::base::GetProperty("ro.bootloader", "");

    if (bootloader.find("G928F") == 0) {
    	property_override("ro.product.device", "zenltexx");
    } else if (bootloader.find("G928C") == 0) {
    	property_override("ro.product.device", "zenltejv");
    } else if (bootloader.find("G928I") == 0) {
    	property_override("ro.product.device", "zenltedv");
    } else if (bootloader.find("G928K") == 0) {
    	property_override("ro.product.device", "zenltektt");
    } else if (bootloader.find("G928L") == 0) {
    	property_override("ro.product.device", "zenltelgt");
    } else if (bootloader.find("G928S") == 0) {
    	property_override("ro.product.device", "zenlteskt");
    } else if (bootloader.find("G928W8") == 0) {
    	property_override("ro.product.device", "zenltebmc");
    } else if (bootloader.find("G928T") == 0) {
    	property_override("ro.product.device", "zenltetmo");
    } else if (bootloader.find("G928A") == 0) {
    	property_override("ro.product.device", "zenlteatt");
    } else if (bootloader.find("G9280") == 0) {
    	property_override("ro.product.device", "zenltezc");
    } else if (bootloader.find("G9288") == 0) {
    	property_override("ro.product.device", "zenltezt");
    } else if (bootloader.find("G928G") == 0) {
    	property_override("ro.product.device", "zenltedd");
    } else if (bootloader.find("G928P") == 0) {
    	property_override("ro.product.device", "zenltespr");
    } else if (bootloader.find("G928R4") == 0) {
    	property_override("ro.product.device", "zenlteusc");
    } else if (bootloader.find("G928R6") == 0) {
    	property_override("ro.product.device", "zenltelra");
    } else if (bootloader.find("G928R7") == 0) {
    	property_override("ro.product.device", "zenlteacg");
    } else if (bootloader.find("G9287C") == 0) {
    	property_override("ro.product.device", "zenltedx");
    } else if (bootloader.find("G928N0") == 0) {
    	property_override("ro.product.device", "zenltekx");
    } else if (bootloader.find("G9287") == 0) {
    	property_override("ro.product.device", "zenltezh");
    }
    
}

}
}
