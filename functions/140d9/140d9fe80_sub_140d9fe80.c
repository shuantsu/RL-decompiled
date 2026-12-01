/* sub_140d9fe80 @ 0x140d9fe80
 * 82 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9fe98 sub_140d9c170
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::LoadBankMemoryCopy(void const*, unsigned int, unsigned int&)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d9fe80(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da7b40_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140d9fe80 sub_140d9fe80 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9fe80(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    if ((uint8_t)sub_140d9c170(a1) /* likely */ == 0) {
        return 2;
    }
    return AK__SoundEngine__LoadBankMemoryCopy_void_const_ptr_unsigned_int_unsigned_int_ref(a2, a3, a4);
}
