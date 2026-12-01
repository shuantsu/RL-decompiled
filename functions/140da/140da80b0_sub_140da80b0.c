/* sub_140da80b0 @ 0x140da80b0
 * 31 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::UnloadBank(wchar_t const*, void const*, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i64@rax sub_140da80b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da80b0 sub_140da80b0 (31 bytes)
// likely: the result (heuristic)
uint64_t sub_140da80b0(uint64_t a1, void *a2)
{
    if (*(uint8_t *)&g_142510000 == 0) {
        return 2;
    }
    return AK__SoundEngine__UnloadBank_wchar_t_const_ptr_void_const_ptr_unsigned_int(a2, 0, 0);
}
