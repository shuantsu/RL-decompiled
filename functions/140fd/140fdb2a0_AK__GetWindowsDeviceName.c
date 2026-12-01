/* wchar_t const* AK::GetWindowsDeviceName(int, unsigned int&, enum AkAudioDeviceState) @ 0x140fdb2a0
 * name: ?GetWindowsDeviceName@AK@@YAPEB_WHAEAIW4AkAudioDeviceState@@@Z (symbol); C name AK__GetWindowsDeviceName
 * 329 bytes, 23 blocks, 97 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fdb2c9 CoInitializeEx (import)
 *   0x140fdb2d6 sub_140fda440
 *   0x140fdb2fa (indirect)
 *   0x140fdb311 (indirect)
 *   0x140fdb329 (indirect)
 *   0x140fdb35e (indirect)
 *   0x140fdb370 (indirect)
 *   0x140fdb37f sub_140fda4b0
 *   0x140fdb394 (indirect)
 *   0x140fdb3a4 (indirect)
 *   0x140fdb3bd (indirect)
 *   0x140fdb3cd CoUninitialize (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax AK__GetWindowsDeviceName(i32 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdb2a0 AK__GetWindowsDeviceName (329 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t AK__GetWindowsDeviceName(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)a2 = 0xffffffff;
    v1 = CoInitializeEx(0, 2) /* likely */;
    sub_140fda440(&local_28);
    v2 = (void *)local_28;
    local_20 = 0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = VCALL(v2, 3)(v2, 0, a3, &local_20) /* likely */;
        v3 = (void *)local_20;
        if ((int32_t)v4 > -1) {
            v2 = (void *)local_28;
        } else {
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
                local_20 = 0;
                v3 = NULL;
            }
            v2 = (void *)local_28;
            if (v2 != NULL) {
                VCALL(v2, 2)(v2, __noarg, __noarg, v3) /* likely */;
                v3 = (void *)local_20;
                local_28 = 0;
                v2 = NULL;
            }
        }
    }
    if (v3 == NULL) {
        v5 = 0;
    } else {
        shadow_1 = 0;
        if (a1 != -1) {
            v6 = VCALL(v3, 4)(v3, a1, &shadow_1) /* likely */;
        } else {
            v6 = VCALL(v2, 4)(v2, 0, 1, &shadow_1) /* likely */;
        }
        if ((int32_t)v6 < 0) {
            v5 = 0;
        } else {
            v5 = sub_140fda4b0(shadow_1, a2);
        }
        v7 = (void *)shadow_1;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        v8 = (void *)local_20;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
            local_20 = 0;
        }
        v2 = (void *)local_28;
    }
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
        local_28 = 0;
    }
    if ((int32_t)v1 >= 0) {
        CoUninitialize() /* likely */;
    }
    return v5;
}
