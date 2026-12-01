/* class_1420086e0::vf5 @ 0x140ce98e0
 * name: class_1420086e0::vf5 (vtable); C name class_1420086e0__vf5
 * 28 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce98f0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420086e0 (slot 5, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 5 of 0x1420137d8 vtable_1420137d8 [code]
 * interface:
 *   signature: i64@rax class_1420086e0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420137d8::vf21 at 0x14140ba17, through class_1420137d8::vf5 (vf5__purecall)
 */
struct class_1420086e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140ce98e0 class_1420086e0__vf5 (28 bytes)
// likely: the result (heuristic)
uint64_t class_1420086e0__vf5(struct class_1420086e0 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 5)(v1) /* likely */;
    return a2;
}
