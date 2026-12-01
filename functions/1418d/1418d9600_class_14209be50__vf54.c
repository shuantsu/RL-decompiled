/* class_14209be50::vf54 @ 0x1418d9600
 * name: class_14209be50::vf54 (vtable); C name class_14209be50__vf54
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d9610 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209be50 (slot 54, overrides _purecall) [likely]
 * vtable slots:
 *   slot 54 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: i64@rax class_14209be50__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418d9600 class_14209be50__vf54 (31 bytes)
// likely: the result (heuristic)
uint64_t class_14209be50__vf54(struct class_14209be50 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 117)(v1) /* likely */;
    return a2;
}
