/* class_141d66d68::vf79 @ 0x140ba7550
 * name: class_141d66d68::vf79 (vtable); C name class_141d66d68__vf79
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba7563 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d66d68 (slot 79, overrides class_141b91990::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: i64@rax class_141d66d68__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140b9ff65, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba01cb, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb4869, through class_141b91990::vf79
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xb1f8_64 */

// 0x140ba7550 class_141d66d68__vf79 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141d66d68__vf79(struct class_141d66d68 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0xb1f8_64;
    VCALL(v1, 79)(v1) /* likely */;
    return a2;
}
