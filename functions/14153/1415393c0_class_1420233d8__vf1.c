/* class_1420233d8::vf1 @ 0x1415393c0
 * name: class_1420233d8::vf1 (vtable); C name class_1420233d8__vf1
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415393d2 sub_14135f700
 *   0x1415393e3 sub_1413b8890
 * tail calls:
 *   class_14201a758::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420233d8 (slot 1, overrides class_14201b8d8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: void class_1420233d8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420233d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415393c0 class_1420233d8__vf1 (53 bytes)
// likely: that there is no result (heuristic)
void class_1420233d8__vf1(struct class_1420233d8 *this)
{
    struct s_14135f700_0 *v1;

    v1 = (struct s_14135f700_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x70_64 = 0;
    sub_1413b8890((void *)this + 104);
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
