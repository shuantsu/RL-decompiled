/* class_141c3c118::vf23 @ 0x14008b550
 * name: class_141c3c118::vf23 (vtable); C name class_141c3c118__vf23
 * 70 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b55b (indirect)
 *   0x14008b56c (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 23, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 23 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 23 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf23(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b550 class_141c3c118__vf23 (70 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf23(struct class_141c3c118 *this)
{
    void *v1;

    if (this->vt->vf41(this) /* likely */ == 0) {
        this->vt->vf16(this) /* likely */; return;
    }
    v1 = (void *)this->vt->vf41(this) /* likely */;
    VCALL(v1, 23)(v1) /* likely */; return;
}
