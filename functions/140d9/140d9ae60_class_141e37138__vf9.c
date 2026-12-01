/* class_141e37138::vf9 @ 0x140d9ae60
 * name: class_141e37138::vf9 (vtable); C name class_141e37138__vf9
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ae72 void AK::SoundEngine::CancelBankCallbackCookie(void*)
 * tail calls:
 *   sub_1403a7810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e37138 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141e37138 vtable_141e37138 [code]
 * interface:
 *   signature: i64@rax class_141e37138__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37138; /* likely: a class, its layout is in types.h; fields used here: f0x178_8, f0x178_32 */

// 0x140d9ae60 class_141e37138__vf9 (43 bytes)
// likely: the result (heuristic)
uint64_t class_141e37138__vf9(struct class_141e37138 *this)
{
    if ((this->f0x178_8 & 2) != 0) {
        AK__SoundEngine__CancelBankCallbackCookie(this) /* likely */;
        this->f0x178_32 = this->f0x178_32 & 0xfffffffd;
    }
    return sub_1403a7810(this);
}
