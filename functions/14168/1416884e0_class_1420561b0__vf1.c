/* class_1420561b0::vf1 @ 0x1416884e0
 * name: class_1420561b0::vf1 (vtable); C name class_1420561b0__vf1
 * 91 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168850c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420561b0 (slot 1, overrides class_142023220::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void class_1420561b0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xe8_64, f0xf0_32, f0xf8_64 */

// 0x1416884e0 class_1420561b0__vf1 (91 bytes)
// likely: that there is no result (heuristic)
void class_1420561b0__vf1(struct class_1420561b0 *this)
{
    void *v1;

    if (((uint8_t)(this->f0xf0_32 >> 6) & 1) == 0) {
        this->f0xf0_32 = 0;
        this->f0x20_64 = 0;
        return;
    }
    v1 = (void *)this->f0xe8_64;
    VCALL(v1, 2)(v1, (void *)this + 216, this->f0xf8_64) /* likely */;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x20_64 = 0;
    return;
}
