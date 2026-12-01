/* class_141ba4048::vf80 @ 0x140493900
 * name: class_141ba4048::vf80 (vtable); C name class_141ba4048__vf80
 * 71 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493909 class_141b84018::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ba4048 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ba4048 vtable_141ba4048 [code]
 * interface:
 *   signature: void class_141ba4048__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4048; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_8, f0xa8_32 */

// 0x140493900 class_141ba4048__vf80 (71 bytes)
// likely: that there is no result (heuristic)
void class_141ba4048__vf80(struct class_141ba4048 *this)
{
    void *v1;

    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0xa0_8 & 1) != 0) {
        if (this->f0xa8_f32 > 1e-8f) {
            v1 = (void *)this->f0x88_64;
            VCALL(v1, 17)(v1, this) /* likely */; return;
        }
    }
    return;
}
