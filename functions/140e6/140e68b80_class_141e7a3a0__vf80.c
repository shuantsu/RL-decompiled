/* class_141e7a3a0::vf80 @ 0x140e68b80
 * name: class_141e7a3a0::vf80 (vtable); C name class_141e7a3a0__vf80
 * 144 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68b8c (indirect)
 *   0x140e68bb7 (indirect)
 *   0x140e68bd0 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7a3a0 (slot 80, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 80 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 80 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_8, f0x90_32 */

// 0x140e68b80 class_141e7a3a0__vf80 (144 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf80(struct class_141e7a3a0 *this)
{
    int32_t v1;

    if ((uint32_t)this->vt->vf82(this) /* likely */ == 0) {
        this->vt->vf78(this) /* likely */; return;
    }
    if (this->f0x78_64 == 0) {
        return;
    }
    if (this->f0x80_8 == 2) {
        v1 = this->f0x90_32;
        this->vt->vf83(this) /* likely */;
        if ((int32_t)this->f0x90_32 > v1) {
            this->vt->vf84(this) /* likely */;
        }
    }
    if (this->f0x78_64 != 0 && this->f0x80_8 == 2) {
        this->vt->vf92(this) /* likely */; return;
    }
    return;
}
