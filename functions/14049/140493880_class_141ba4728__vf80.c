/* class_141ba4728::vf80 @ 0x140493880
 * name: class_141ba4728::vf80 (vtable); C name class_141ba4728__vf80
 * 88 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493889 class_141b84018::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ba4728 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ba4728 vtable_141ba4728 [code]
 * interface:
 *   signature: void class_141ba4728__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4728; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_8, f0xa8_32, f0xb0_32 */

// 0x140493880 class_141ba4728__vf80 (88 bytes)
// likely: that there is no result (heuristic)
void class_141ba4728__vf80(struct class_141ba4728 *this)
{
    void *v1;

    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0xa0_8 & 1) != 0) {
        if (this->f0xa8_f32 > 1e-5f) {
            if (this->f0xb0_f32 > 1e-5f) {
                v1 = (void *)this->f0x88_64;
                VCALL(v1, 19)(v1, this) /* likely */; return;
            }
        }
    }
    return;
}
