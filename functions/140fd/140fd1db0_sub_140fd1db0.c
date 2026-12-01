/* sub_140fd1db0 @ 0x140fd1db0
 * 203 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1dc0 __chkstk
 *   0x140fd1ddd unsigned int AK::SoundEngine::GetIDFromString(char const*)
 *   0x140fd1e1e enum AKRESULT AK::SoundEngine::GetDeviceList(unsigned int, unsigned int&, struct AkDeviceDescription*)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a390 "System"
 * interface:
 *   signature: i64@rax sub_140fd1db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce7b0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140fd1db0 sub_140fd1db0 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_140fd1db0(void *a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6, v7;
    uint8_t local_29b8[32];
    uint8_t local_2998[528];
    uint8_t local_2788[10112];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    *(uint32_u *)a2 = 0;
    if (*(uint32_u *)a1 == 0) {
        *(uint32_u *)a1 = (uint32_t)AK__SoundEngine__GetIDFromString_char_const_ptr("System");
    }
    v1 = (uint64_t)local_2788;
    v2 = 20;
    do {
        *(uint32_u *)(v1 - 4) = 0;
        *(uint8_t *)v1 = 0;
        v1 = v1 + 532;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = *(uint32_u *)a1;
    shadow_0 = 20;
    v4 = AK__SoundEngine__GetDeviceList_unsigned_int_unsigned_int_ref_struct_AkDeviceDescription_ptr(v3, &shadow_0, local_2998);
    if ((uint32_t)v4 != 1) {
        return v4;
    }
    v5 = shadow_0;
    if (v5 == 0) {
        return v4;
    }
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(local_29b8 + (uint64_t)v6 * 532 + 560) != 0) break;
        v7 = v6 + 1;
        if (v7 >= v5) {
            v6 = v7;
            break;
        }
        v6 = v7;
    }
    v4 = (uint64_t)(v6 == v5 ? 0 : v6) * 532;
    *(uint32_u *)a2 = *(uint32_u *)(local_29b8 + v4 + 32);
    return v4;
}
