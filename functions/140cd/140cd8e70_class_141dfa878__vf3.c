/* class_141dfa878::vf3 @ 0x140cd8e70
 * name: class_141dfa878::vf3 (vtable); C name class_141dfa878__vf3
 * 50 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8e8e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfa878 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141dfa878 vtable_141dfa878 [code]
 * interface:
 *   signature: void class_141dfa878__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa878; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

// 0x140cd8e70 class_141dfa878__vf3 (50 bytes)
// likely: that there is no result (heuristic)
void class_141dfa878__vf3(struct class_141dfa878 *this)
{
    void *v1;

    if (this->f0x28_64 != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 30)(v1, this->f0x40_64) /* likely */;
        this->f0x28_64 = 0;
    }
    return;
}
