/* class_142086a88::vf58 @ 0x141831760
 * name: class_142086a88::vf58 (vtable); C name class_142086a88__vf58
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183176b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142086a88 (slot 58, introduced)
 * vtable slots:
 *   slot 58 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf58(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141831760 class_142086a88__vf58 (28 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf58(struct class_142086a88 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    VCALL(v2, 1)(v2) /* likely */; return;
}
