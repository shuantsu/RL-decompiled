/* class_141b66028::class_141b66028 @ 0x140385610
 * name: class_141b66028::class_141b66028 (vtable); C name class_141b66028__ctor
 * 263 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140385621 class_141b65a40::class_141b65a40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b66028 g_141b66028 stored
 *   0x141b662a8 g_141b662a8 addr|stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b66028 [likely: installs]
 * interface:
 *   signature: void class_141b66028__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b66028; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_64, f0x210_64, f0x218_64, f0x220_32, f0x224_32, f0x228_32, f0x22c_64, f0x234_64, f0x23c_64, f0x244_64, f0x24c_64, f0x254_64, … (24 in all) */

// 0x140385610 class_141b66028__ctor (263 bytes)
// likely: that there is no result (heuristic)
void class_141b66028__ctor(struct class_141b66028 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b65a40__ctor((struct class_141b65a40 *)this);
        v1 = (void *)this + 496;
        *(ptr_u *)v1 = (void *)&g_141a681c8;
        this->f0x1f8_32 = *(uint32_u *)&g_1422b5170;
        this->f0x1fc_32 = 0;
        this->f0x200_32 = *(uint32_u *)&g_1422b5178;
        this->f0x204_32 = *(uint32_u *)&g_1424f20d8;
        this->vt = (void *)&g_141b66028;
        *(ptr_u *)v1 = (void *)&g_141b662a8;
        this->f0x208_64 = 0;
        this->f0x210_64 = 0;
        this->f0x218_64 = 0;
        this->f0x22c_64 = 0;
        this->f0x220_32 = 1;
        this->f0x224_32 = 1;
        this->f0x228_32 = 1;
        this->f0x234_64 = 0;
        this->f0x23c_64 = 0;
        this->f0x244_64 = 0;
        this->f0x24c_64 = 0;
        this->f0x254_64 = 1;
        this->f0x25c_64 = 0;
        this->f0x264_64 = 0;
        this->f0x26c_64 = 0;
        this->f0x274_64 = 0;
        this->f0x288_64 = 0;
        this->f0x290_64 = 0;
        this->f0x298_64 = 0;
        this->f0x2a0_64 = 0;
    }
    return;
}
