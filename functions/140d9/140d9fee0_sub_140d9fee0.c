/* sub_140d9fee0 @ 0x140d9fee0
 * 97 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9fef8 sub_140d9c170
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::LoadBankMemoryCopy(void const*, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int&)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d9fee0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da7b40_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140d9fee0 sub_140d9fee0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9fee0(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    if ((uint8_t)sub_140d9c170(a1) /* likely */ == 0) {
        return 2;
    }
    return AK__SoundEngine__LoadBankMemoryCopy_h0ebc0593(a2, a3, a4, v1, v2);
}
