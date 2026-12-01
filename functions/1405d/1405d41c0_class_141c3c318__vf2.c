/* class_141c3c318::vf2 @ 0x1405d41c0
 * name: class_141c3c318::vf2 (vtable); C name class_141c3c318__vf2
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d41d3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c318 (slot 2, overrides sub_1405d4170) [likely]
 * vtable slots:
 *   slot 2 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c318__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf34 at 0x14008ad90, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf35 at 0x14008ae6e, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf37 at 0x14008af7a, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf38 at 0x14008b043, through class_141c3c118::vf2
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1405d41c0 class_141c3c318__vf2 (31 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c318__vf2(struct class_141c3c318 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0xc0_64;
    VCALL(v1, 2)(v1) /* likely */;
    return a2;
}
