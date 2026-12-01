/* class_141c3c118::vf21 @ 0x14008b340
 * name: class_141c3c118::vf21 (vtable); C name class_141c3c118__vf21
 * 94 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b34f (indirect)
 *   0x14008b360 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 21, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 21 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 21 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf21(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf17 at 0x14008b20f, through class_141c3c118::vf21
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b340 class_141c3c118__vf21 (94 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c3c118__vf21(struct class_141c3c118 *this, uint64_t a2)
{
    void *v1;

    if (this->vt->vf41(this) /* likely */ == 0) {
        this->vt->vf20(this, a2, 1) /* likely */; return;
    }
    v1 = (void *)this->vt->vf41(this) /* likely */;
    VCALL(v1, 21)(v1, a2) /* likely */; return;
}
