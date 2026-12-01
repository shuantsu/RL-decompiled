/* bool AK::GetWindowsDevice(int, unsigned int&, struct IMMDevice**, enum AkAudioDeviceState) @ 0x140fdb030
 * name: ?GetWindowsDevice@AK@@YA_NHAEAIPEAPEAUIMMDevice@@W4AkAudioDeviceState@@@Z (symbol); C name AK__GetWindowsDevice
 * 377 bytes, 30 blocks, 126 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fdb063 sub_140fda440
 *   0x140fdb087 (indirect)
 *   0x140fdb09d (indirect)
 *   0x140fdb0b6 (indirect)
 *   0x140fdb0eb (indirect)
 *   0x140fdb0fc (indirect)
 *   0x140fdb11c (indirect)
 *   0x140fdb12c unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fdb137 CoTaskMemFree (import)
 *   0x140fdb15a (indirect)
 *   0x140fdb17a (indirect)
 *   0x140fdb193 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax AK__GetWindowsDevice(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdb030 AK__GetWindowsDevice (377 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t AK__GetWindowsDevice(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    bool v1, v10;
    void *v2, *v3, *v6, *v8;
    uint64_t v4, v5, v9;
    uint32_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = 0;
    }
    sub_140fda440(&local_38);
    v2 = (void *)local_38;
    local_30 = 0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = VCALL(v2, 3)(v2, 0, a4, &local_30) /* likely */;
        v3 = (void *)local_30;
        if ((int32_t)v4 > -1) {
            v2 = (void *)local_38;
        } else {
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
                local_30 = 0;
                v3 = NULL;
            }
            v2 = (void *)local_38;
            if (v2 != NULL) {
                VCALL(v2, 2)(v2, __noarg, __noarg, v3) /* likely */;
                v3 = (void *)local_30;
                local_38 = 0;
                v2 = NULL;
            }
        }
    }
    if (v3 != NULL) {
        shadow_1 = 0;
        if (a1 != -1) {
            v5 = VCALL(v3, 4)(v3, a1, &shadow_1) /* likely */;
        } else {
            v5 = VCALL(v2, 4)(v2, 0, 0, &shadow_1) /* likely */;
        }
        if ((int32_t)v5 >= 0) {
            v6 = (void *)shadow_1;
            if (v6 == NULL) {
                v7 = 0xffffffff;
            } else {
                v8 = *(ptr_u *)v6;
                shadow_2 = 0;
                if ((int32_t)VTCALL(v8, 5)(v6, &shadow_2) /* likely */ < 0) {
                    v7 = 0xffffffff;
                } else {
                    v9 = shadow_2;
                    if (v9 == 0) {
                        v7 = 0xffffffff;
                    } else {
                        v7 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v9);
                        CoTaskMemFree(shadow_2) /* likely */;
                    }
                }
                v6 = (void *)shadow_1;
            }
            *(uint32_u *)a2 = v7;
            if (v1 || v7 == -1) {
                if (v6 != NULL) {
                    VCALL(v6, 2)(v6) /* likely */;
                }
            } else {
                *(ptr_u *)a3 = v6;
            }
        }
        v3 = (void *)local_30;
        v2 = (void *)local_38;
    }
    v10 = *(uint32_u *)a2 != -1;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
        v2 = (void *)local_38;
        local_30 = 0;
    }
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return v10;
}
