/* class_1420a0598::vf15 @ 0x1418e8d50
 * name: class_1420a0598::vf15 (vtable); C name class_1420a0598__vf15
 * 41 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e8d5b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a0598 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: void class_1420a0598__vf15(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418e8d50 class_1420a0598__vf15 (41 bytes)
// likely: that there is no result (heuristic)
void class_1420a0598__vf15(struct class_1420a0598 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x28_64;
    v2 = (void *)VCALL(v1, 17)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 8)(v2) /* likely */; return;
}
