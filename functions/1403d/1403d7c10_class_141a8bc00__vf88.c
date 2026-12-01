/* class_141a8bc00::vf88 @ 0x1403d7c10
 * name: class_141a8bc00::vf88 (vtable); C name class_141a8bc00__vf88
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7c26 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141a8bc00 (slot 88, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 88 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 88 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 88 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: i32@rax class_141a8bc00__vf88(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h */

// 0x1403d7c10 class_141a8bc00__vf88 (38 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t class_141a8bc00__vf88(struct class_141a8bc00 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    this->vt->vf87(this, a2, a4, 0, 0) /* likely */;
    return 1;
}
