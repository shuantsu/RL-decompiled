/* class_141c3c118::vf11 @ 0x1400c6070
 * name: class_141c3c118::vf11 (vtable); C name class_141c3c118__vf11
 * 91 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6092 (indirect)
 *   0x1400c609f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 11, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 11 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 11 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

// 0x1400c6070 class_141c3c118__vf11 (91 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf11(struct class_141c3c118 *this, uint64_t a2, uint32_t a3)
{
    void *v1;

    this->f0x28_32 = 0;
    this->f0x20_64 = 0;
    this->vt->vf8(this) /* likely */;
    if (a3 == 0) {
        return;
    }
    v1 = (void *)this->vt->vf42(this) /* likely */;
    VCALL(v1, 11)(v1, a2, a3 - 1) /* likely */; return;
}
