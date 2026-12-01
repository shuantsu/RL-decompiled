/* class_14209cbe0::vf51 @ 0x1418dc110
 * name: class_14209cbe0::vf51 (vtable); C name class_14209cbe0__vf51
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418dc128 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209cbe0 (slot 51, overrides _purecall) [likely]
 * vtable slots:
 *   slot 51 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: i64@rax class_14209cbe0__vf51(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418dc110 class_14209cbe0__vf51 (39 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_14209cbe0__vf51(struct class_14209cbe0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 74)(v1, a2, a3, a4, 0) /* likely */;
    return a2;
}
