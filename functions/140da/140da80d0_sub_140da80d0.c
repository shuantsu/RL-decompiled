/* sub_140da80d0 @ 0x140da80d0
 * 49 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da80ed enum AKRESULT AK::SoundEngine::UnloadBank(wchar_t const*, void const*, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: i64@rax sub_140da80d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h */

// 0x140da80d0 sub_140da80d0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_140da80d0(uint64_t a1, void *a2, uint64_t a3, struct class_141e37138 *a4)
{
    if (*(uint8_t *)&g_142510000 == 0) {
        return 2;
    }
    return AK__SoundEngine__UnloadBank_hd76eca8d(a2, 0, a3, a4, 0);
}
