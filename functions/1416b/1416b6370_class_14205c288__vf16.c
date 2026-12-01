/* class_14205c288::vf16 @ 0x1416b6370
 * name: class_14205c288::vf16 (vtable); C name class_14205c288__vf16
 * 114 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6381 ImmGetContext (import)
 *   0x1416b6397 ImmNotifyIME (import)
 *   0x1416b63aa ImmNotifyIME (import)
 *   0x1416b63bd ImmNotifyIME (import)
 *   0x1416b63c9 ImmReleaseContext (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c288 (slot 16, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 16 of 0x14205c288 vtable_14205c288 [code]
 *   slot 16 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: i64@rax class_14205c288__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c288::vf18 at 0x1416b95eb, through class_14205c288::vf16
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

// 0x1416b6370 class_14205c288__vf16 (114 bytes)
// likely: the result (heuristic)
void *class_14205c288__vf16(struct class_14205c288 *this)
{
    uint64_t v1;
    void *v2;

    v1 = ImmGetContext(this->f0x28_64) /* likely */;
    ImmNotifyIME(v1, 21, 4, 0) /* likely */;
    ImmNotifyIME(v1, 21, 1, 0) /* likely */;
    ImmNotifyIME(v1, 21, 3, 0) /* likely */;
    ImmReleaseContext(this->f0x28_64, v1) /* likely */;
    v2 = (void *)this->f0x40_64;
    *(uint16_u *)v2 = 0;
    return v2;
}
