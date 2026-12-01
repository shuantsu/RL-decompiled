/* class_14201f680::vf1 @ 0x1414eeb80
 * name: class_14201f680::vf1 (vtable); C name class_14201f680__vf1
 * 43 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eeb8d sub_1413b1650
 *   0x1414eeb99 sub_1413f0ff0
 * tail calls:
 *   class_14201a758::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201f680 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201f680 vtable_14201f680 [code]
 * interface:
 *   signature: void class_14201f680__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201f680; /* likely: a class, its layout is in types.h */

// 0x1414eeb80 class_14201f680__vf1 (43 bytes)
// likely: that there is no result (heuristic)
void class_14201f680__vf1(struct class_14201f680 *this)
{
    sub_1413b1650((void *)this + 104);
    sub_1413f0ff0((void *)this + 176);
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
