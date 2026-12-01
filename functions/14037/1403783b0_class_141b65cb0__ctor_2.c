/* class_141b65cb0::class_141b65cb0 (2) @ 0x1403783b0
 * name: class_141b65cb0::class_141b65cb0 (2) (vtable); C name class_141b65cb0__ctor_2
 * 359 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9c40, unwind sub_1419b9c60, unwind sub_1419b9c80, unwind sub_1419b9ca0
 * calls:
 *   0x1403783b9 class_141b65a40::class_141b65a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b65cb0 g_141b65cb0 stored
 *   0x141b65f30 g_141b65f30 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b65cb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b65cb0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_64, f0x210_64, f0x218_64, f0x220_32, f0x224_32, f0x228_32, f0x22c_64, f0x234_64, f0x23c_64, f0x244_64, f0x24c_64, f0x254_64, … (43 in all) */

// 0x1403783b0 class_141b65cb0__ctor_2 (359 bytes)
// likely: the result (heuristic)
struct class_141b65cb0 *class_141b65cb0__ctor_2(struct class_141b65cb0 *this)
{
    void *v1;

    class_141b65a40__ctor((struct class_141b65a40 *)this);
    v1 = (void *)this + 496;
    *(ptr_u *)v1 = (void *)&g_141a681c8;
    this->f0x1f8_32 = *(uint32_u *)&g_1422b5170;
    this->f0x1fc_32 = 0;
    this->f0x200_32 = *(uint32_u *)&g_1422b5178;
    this->f0x204_32 = *(uint32_u *)&g_1424f20d8;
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
    this->vt = (void *)&g_141b65cb0;
    *(ptr_u *)v1 = (void *)&g_141b65f30;
    this->f0x688_64 = 0;
    this->f0x690_64 = 0;
    this->f0x718_64 = 0;
    this->f0x720_64 = 0;
    this->f0x738_64 = 0;
    this->f0x740_64 = 0;
    this->f0x748_64 = 0;
    this->f0x758_64 = 0;
    this->f0x760_32 = 0;
    this->f0x768_64 = 0;
    this->f0x770_64 = 0;
    this->f0x788_64 = 0;
    this->f0x790_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a8_64 = 0;
    this->f0x7b0_32 = 0;
    this->f0x7b8_64 = 0;
    this->f0x7c0_64 = 0;
    this->f0x7d8_64 = 0;
    this->f0x7e0_64 = 0;
    this->f0x7e8_64 = 0;
    this->f0x7f8_64 = 0;
    this->f0x800_32 = 0;
    return this;
}
