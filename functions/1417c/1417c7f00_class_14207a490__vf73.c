/* class_14207a490::vf73 @ 0x1417c7f00
 * name: class_14207a490::vf73 (vtable); C name class_14207a490__vf73
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7f13 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 73, introduced)
 * vtable slots:
 *   slot 73 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf73(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf11 at 0x1417c4ac9, through class_14207a490::vf73
 * virtual caller (likely): class_14207a490::vf13 at 0x1417c4d82, through class_14207a490::vf73
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x490_64, f0x628_64 */

// 0x1417c7f00 class_14207a490__vf73 (38 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf73(struct class_14207a490 *this)
{
    void *v1;

    v1 = (void *)this->f0x628_64;
    this->f0x490_64 = VCALL(v1, 37)(v1) /* likely */;
    return;
}
