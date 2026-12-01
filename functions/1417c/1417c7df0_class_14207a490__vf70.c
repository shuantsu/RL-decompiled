/* class_14207a490::vf70 @ 0x1417c7df0
 * name: class_14207a490::vf70 (vtable); C name class_14207a490__vf70
 * 82 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c7e03 (indirect)
 *   0x1417c7e1c sub_141815860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 70, introduced)
 * vtable slots:
 *   slot 70 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf10 at 0x1417c483f, through class_14207a490::vf70
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x488_64, f0x628_64, f0x7d2_8 */

// 0x1417c7df0 class_14207a490__vf70 (82 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf70(struct class_14207a490 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x628_64;
    v2 = VCALL(v1, 32)(v1) /* likely */;
    this->f0x488_64 = v2;
    if (v2 != 0) {
        this->f0x7d2_8 = 1;
        return;
    }
    this->f0x488_64 = sub_141815860((void *)this + 168);
    this->f0x7d2_8 = 0;
    return;
}
