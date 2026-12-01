/* class_141c3c118::vf44 @ 0x14008bf10
 * name: class_141c3c118::vf44 (vtable); C name class_141c3c118__vf44
 * 116 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008bf1f (indirect)
 *   0x14008bf30 (indirect)
 *   0x14008bf3c (indirect)
 *   0x14008bf4c (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 44, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 44 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 44 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf44(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008bf10 class_141c3c118__vf44 (116 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c3c118__vf44(struct class_141c3c118 *this, uint64_t a2)
{
    void *v1, *v2;

    if (this->vt->vf42(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf42(this) /* likely */;
        if ((uint8_t)VCALL(v1, 40)(v1) /* likely */ != 0) {
            v2 = (void *)this->vt->vf42(this) /* likely */;
            VCALL(v2, 44)(v2, a2) /* likely */; return;
        }
    }
    this->vt->vf43(this, a2) /* likely */; return;
}
