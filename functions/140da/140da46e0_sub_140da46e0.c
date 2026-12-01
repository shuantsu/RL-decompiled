/* sub_140da46e0 @ 0x140da46e0
 * 202 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da470e sub_1403ac8f0
 *   0x140da4729 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140da4743 sub_1403ac8f0
 *   0x140da4757 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140da4763 enum AKRESULT AK::SoundEngine::SetBusEffect(unsigned int, unsigned int, unsigned int)
 *   0x140da4778 sub_140324820
 *   0x140da4791 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140da46e0(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140da46e0 sub_140da46e0 (202 bytes)
// likely: that there is no result (heuristic)
void sub_140da46e0(uint64_t a1, int32_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), &local_28);
    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a2 << 3)), &local_38);
    v2 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
    AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int((uint32_t)v2, a4, (uint32_t)v1);
    *(uint64_u *)local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
