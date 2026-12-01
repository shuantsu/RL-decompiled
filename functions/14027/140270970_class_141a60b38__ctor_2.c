/* class_141a60b38::class_141a60b38 (2) @ 0x140270970
 * name: class_141a60b38::class_141a60b38 (2) (vtable); C name class_141a60b38__ctor_2
 * 262 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402709a1 sub_1402c4290
 *   0x1402709d5 sub_1402c4290
 *   0x140270a03 sub_1402c4290
 *   0x140270a31 sub_1402c4290
 *   0x140270a56 sub_1402c4290
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60b38 g_141a60b38 addr|stored
 * constructor candidate of class_141a60b38 [likely: installs]
 * interface:
 *   signature: void class_141a60b38__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x54_64, f0x60_64, f0x68_8, f0x74_64, f0x80_64, f0x88_8, f0x94_64, f0xa0_64, f0xa8_8, f0xb4_64, f0xc0_64, f0xc8_8, f0xdc_64, f0xe8_64, f0xf0_8 */

// 0x140270970 class_141a60b38__ctor_2 (262 bytes)
// likely: that there is no result (heuristic)
void class_141a60b38__ctor_2(struct class_141a60b38 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141a60b38;
    v1 = this->f0xe8_64;
    if (v1 != 0 && this->f0xf0_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0xf0_8 = 1;
    this->f0xe8_64 = 0;
    this->f0xdc_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0 && this->f0xc8_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0xc8_8 = 1;
    this->f0xc0_64 = 0;
    this->f0xb4_64 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0 && this->f0xa8_8 != 0) {
        sub_1402c4290(v3);
    }
    this->f0xa8_8 = 1;
    this->f0xa0_64 = 0;
    this->f0x94_64 = 0;
    v4 = this->f0x80_64;
    if (v4 != 0 && this->f0x88_8 != 0) {
        sub_1402c4290(v4);
    }
    this->f0x88_8 = 1;
    this->f0x80_64 = 0;
    this->f0x74_64 = 0;
    v5 = this->f0x60_64;
    if (v5 != 0 && this->f0x68_8 != 0) {
        sub_1402c4290(v5);
    }
    this->f0x68_8 = 1;
    this->f0x60_64 = 0;
    this->f0x54_64 = 0;
    return;
}
