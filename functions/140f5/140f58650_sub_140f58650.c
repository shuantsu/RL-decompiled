/* sub_140f58650 @ 0x140f58650
 * 118 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f58666 (indirect)
 *   0x140f5867d (indirect)
 *   0x140f58697 (indirect)
 *   0x140f586a3 Sleep (import)
 *   0x140f586ae (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0970 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f58650(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0970; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64 */

// 0x140f58650 sub_140f58650 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140f58650(struct class_141ef0970 *this)
{
    void *v1;

    if (this->f0x88_64 == 0) {
        return;
    }
    this->vt->vf10(this) /* likely */;
    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, 0xffffffff) /* likely */;
        this->f0x88_64 = 0;
        return;
    }
    if ((uint32_t)this->vt->vf10(this) /* likely */ == 0) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)this->vt->vf10(this) /* likely */ == 0);
    }
    this->f0x88_64 = 0;
    return;
}
