/* class_141e7a3a0::vf9 @ 0x140e28170
 * name: class_141e7a3a0::vf9 (vtable); C name class_141e7a3a0__vf9
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2817c (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7a3a0 (slot 9, overrides sub_1403a7810; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 9 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: i64@rax class_141e7a3a0__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h */

// 0x140e28170 class_141e7a3a0__vf9 (31 bytes)
// likely: the result (heuristic)
uint64_t class_141e7a3a0__vf9(struct class_141e7a3a0 *this)
{
    this->vt->vf93(this) /* likely */;
    return sub_1403a7810(this);
}
