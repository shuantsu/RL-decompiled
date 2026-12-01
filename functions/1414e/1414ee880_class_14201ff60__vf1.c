/* class_14201ff60::vf1 @ 0x1414ee880
 * name: class_14201ff60::vf1 (vtable); C name class_14201ff60__vf1
 * 42 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee889 class_14201a758::vf1
 *   0x1414ee897 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201ff60 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201ff60 vtable_14201ff60 [code]
 * interface:
 *   signature: void class_14201ff60__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ee880 class_14201ff60__vf1 (42 bytes)
// likely: that there is no result (heuristic)
void class_14201ff60__vf1(struct class_14201ff60 *this)
{
    struct s_14135f700_0 *v1;

    class_14201a758__vf1((struct class_14201a758 *)this);
    v1 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x68_64 = 0;
    return;
}
