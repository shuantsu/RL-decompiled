/* class_141c3c118::vf33 @ 0x1400c5ff0
 * name: class_141c3c118::vf33 (vtable); C name class_141c3c118__vf33
 * 57 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6003 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 33, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 33 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 33 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf33(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf16 at 0x14008b158, through class_141c3c118::vf33
 * virtual caller (likely): class_141c3c118::vf20 at 0x14008b449, through class_141c3c118::vf33
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x1400c5ff0 class_141c3c118__vf33 (57 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141c3c118__vf33(struct class_141c3c118 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)this->vt->vf41(this) /* likely */;
    VCALL(v1, 33)(v1, a2, a3, a4) /* likely */; return;
}
