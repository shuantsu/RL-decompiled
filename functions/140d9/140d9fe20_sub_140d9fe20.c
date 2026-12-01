/* sub_140d9fe20 @ 0x140d9fe20
 * 96 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9fe38 sub_140d9c170
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::LoadBank(wchar_t const*, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int&, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d9fe20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h */

// 0x140d9fe20 sub_140d9fe20 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9fe20(uint64_t a1, void *a2, uint64_t a3, struct class_141b72ed8 *a4, uint64_t a5)
{
    if ((uint8_t)sub_140d9c170(a1) /* likely */ == 0) {
        return 2;
    }
    return AK__SoundEngine__LoadBank_ha5de6e9d(a2, a3, a4, a5, 0);
}
