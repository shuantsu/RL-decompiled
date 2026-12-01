/* sub_140d9fdd0 @ 0x140d9fdd0
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9fde0 sub_140d9c170
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::LoadBank(wchar_t const*, unsigned int&, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d9fdd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9c170_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9fdd0 sub_140d9fdd0 (65 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9fdd0(struct s_140d9c170_0 *a1, void *a2, void *a3)
{
    if ((uint8_t)sub_140d9c170(a1) == 0) {
        return 2;
    }
    return AK__SoundEngine__LoadBank_wchar_t_const_ptr_unsigned_int_ref_unsigned_int(a2, a3, 0);
}
