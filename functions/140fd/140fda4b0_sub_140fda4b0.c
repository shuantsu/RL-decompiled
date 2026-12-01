/* sub_140fda4b0 @ 0x140fda4b0
 * 249 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda4dc (indirect)
 *   0x140fda4ed unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fda4f9 CoTaskMemFree (import)
 *   0x140fda514 (indirect)
 *   0x140fda543 (indirect)
 *   0x140fda569 wcsncpy (import)
 *   0x140fda582 PropVariantClear (import)
 *   0x140fda595 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a3c0 g_141f1a3c0 arg
 *   0x142518640 g_142518640 addr|arg
 *   0x142518846 g_142518846 write 2
 * interface:
 *   signature: i64@rax sub_140fda4b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda4b0 sub_140fda4b0 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_140fda4b0(void *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)a1;
        shadow_0 = 0;
        if ((int32_t)VTCALL(v2, 5)(a1, &shadow_0) /* likely */ < 0) {
            v1 = 0xffffffff;
        } else {
            v3 = shadow_0;
            if (v3 == 0) {
                v1 = 0xffffffff;
            } else {
                v1 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v3);
                CoTaskMemFree(shadow_0) /* likely */;
            }
        }
    }
    *(uint32_u *)a2 = v1;
    v4 = *(ptr_u *)a1;
    shadow_1 = 0;
    if ((int32_t)VTCALL(v4, 4)(a1, 0, &shadow_1) /* likely */ < 0) {
        v5 = 0;
    } else {
        v6 = (void *)shadow_1;
        if (v6 == NULL) {
            return 0;
        }
        local_28 = 0;
        *(uint128_u *)local_38 = 0;
        if ((int32_t)VCALL(v6, 5)(v6, &g_141f1a3c0, local_38) /* likely */ < 0 || *(uint16_u *)local_38 != 31) {
            v5 = 0;
        } else {
            v7 = *(uint64_u *)&local_38[8];
            if (v7 == 0) {
                v5 = 0;
            } else {
                wcsncpy(&g_142518640, v7, 259) /* likely */;
                *(uint16_u *)&g_142518846 = 0;
                v5 = (uint64_t)&g_142518640;
            }
        }
        PropVariantClear(local_38) /* likely */;
    }
    v8 = (void *)shadow_1;
    if (v8 == NULL) {
        return v5;
    }
    VCALL(v8, 2)(v8) /* likely */;
    return v5;
}
