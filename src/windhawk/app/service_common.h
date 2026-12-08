#pragma once

namespace ServiceCommon {

static inline constexpr WCHAR kName[] = L"LollozzOSStyle";

static inline constexpr WCHAR kInfoFileMappingName[] =
    L"Global\\LollozzOSStyleServiceInfoFileMapping";

static inline constexpr WCHAR kMutexName[] = L"Global\\LollozzOSStyleServiceMutex";

static inline constexpr WCHAR kScanForProcessesEventName[] =
    L"Global\\LollozzOSStyleScanForProcesses";

static inline constexpr WCHAR kEmergencyStopEventName[] =
    L"Global\\LollozzOSStyleServiceEmergencyStopEvent";

static inline constexpr WCHAR kSafeModeStopEventName[] =
    L"Global\\LollozzOSStyleServiceSafeModeStopEvent";

struct ServiceInfo {
    DWORD version;
    DWORD processId;
    ULONGLONG processCreationTime;
};

}  // namespace ServiceCommon
