/* class_14207a490::vf80 @ 0x1417c8480
 * name: class_14207a490::vf80 (vtable); C name class_14207a490__vf80
 * 47 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c848e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c8480 class_14207a490__vf80 (47 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf80(struct class_14207a490 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x628_64;
    v2 = (void *)VCALL(v1, 39)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 22)(v2) /* likely */; return;
}
