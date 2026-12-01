/* class_1420a0598::vf12 @ 0x1418e8bc0
 * name: class_1420a0598::vf12 (vtable); C name class_1420a0598__vf12
 * 28 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e8bd0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0598 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i64@rax class_1420a0598__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418e8bc0 class_1420a0598__vf12 (28 bytes)
// likely: the result (heuristic)
uint64_t class_1420a0598__vf12(struct class_1420a0598 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 14)(v1) /* likely */;
    return a2;
}
