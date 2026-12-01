/* class_14201dac8::vf1 @ 0x1414ee830
 * name: class_14201dac8::vf1 (vtable); C name class_14201dac8__vf1
 * 66 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee842 sub_14137b5a0
 *   0x1414ee858 sub_14137b5a0
 * tail calls:
 *   class_14201a758::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201dac8 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201dac8 vtable_14201dac8 [code]
 * interface:
 *   signature: void class_14201dac8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ee830 class_14201dac8__vf1 (66 bytes)
// likely: that there is no result (heuristic)
void class_14201dac8__vf1(struct class_14201dac8 *this)
{
    struct s_14137b5a0_0 *v1;
    struct s_14137b5a0_0 *v2;

    v1 = (struct s_14137b5a0_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    this->f0x68_64 = 0;
    v2 = (struct s_14137b5a0_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    this->f0x70_64 = 0;
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
