/* sub_140d9b130 @ 0x140d9b130
 * 18 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   void AK::SoundEngine::CancelBankCallbackCookie(void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d9b130(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da7b40_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141b80500; /* likely: a class, its layout is in types.h */

// 0x140d9b130 sub_140d9b130 (18 bytes)
// likely: parameter a1, a2 (heuristic)
void sub_140d9b130(uint64_t a1, struct class_141b80500 *a2)
{
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    AK__SoundEngine__CancelBankCallbackCookie(a2) /* likely */; return;
}
