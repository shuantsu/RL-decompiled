/* class_141c864b0::vf82 @ 0x140701ab0
 * name: class_141c864b0::vf82 (vtable); C name class_141c864b0__vf82
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140701ac9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c864b0 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: i64@rax class_141c864b0__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140701ab0 class_141c864b0__vf82 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141c864b0__vf82(struct class_141c864b0 *this, uint128_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 83)(v1, this, a2, a3, a4) /* likely */;
}
