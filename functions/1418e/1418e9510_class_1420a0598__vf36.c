/* class_1420a0598::vf36 @ 0x1418e9510
 * name: class_1420a0598::vf36 (vtable); C name class_1420a0598__vf36
 * 37 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e951f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0598 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i8@rax class_1420a0598__vf36(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418e9510 class_1420a0598__vf36 (37 bytes)
// likely: the result (heuristic)
int8_t class_1420a0598__vf36(struct class_1420a0598 *this, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x28_64;
    v2 = (a2 & (uint32_t)VCALL(v1, 38)(v1) /* likely */) != 0;
    return v2;
}
