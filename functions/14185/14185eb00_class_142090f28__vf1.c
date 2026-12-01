/* class_142090f28::vf1 @ 0x14185eb00
 * name: class_142090f28::vf1 (vtable); C name class_142090f28__vf1
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185eb25 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142090f28 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142090f28 vtable_142090f28 [code]
 * interface:
 *   signature: void class_142090f28__vf1(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090f28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_8 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14185eb00 class_142090f28__vf1 (48 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142090f28__vf1(struct class_142090f28 *this, uint64_t a2)
{
    struct class_14207d4d0 *v1;

    this->f0x78_8 = 0;
    v1 = (struct class_14207d4d0 *)this->f0x8_64;
    v1->vt->vf87(v1, this, a2, a2, 1, 1) /* likely */;
    return;
}
