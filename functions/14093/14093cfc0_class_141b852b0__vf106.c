/* class_141b852b0::vf106 @ 0x14093cfc0
 * name: class_141b852b0::vf106 (vtable); C name class_141b852b0__vf106
 * 48 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093cfe8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141b852b0 (slot 106, overrides sub_14028edf0; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 106 of 0x141b86860 vtable_141b86860 [code]
 *   slot 106 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 106 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 106 of 0x141bace08 vtable_141bace08 [code]
 *   slot 106 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 106 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 106 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 106 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 106 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 106 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 106 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf106(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

// 0x14093cfc0 class_141b852b0__vf106 (48 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141b852b0__vf106(struct class_141b852b0 *this, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    return this->vt->vf181(this, a2, a3, a4, a5, a6, 0) /* likely */;
}
