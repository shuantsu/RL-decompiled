/* class_141f23c70::class_141f23c70 @ 0x1410a5480
 * name: class_141f23c70::class_141f23c70 (vtable); C name class_141f23c70__ctor
 * 130 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5489 class_141f23c00::class_141f23c00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23c70 g_141f23c70 stored
 *   0x141f23ce0 g_141f23ce0 stored
 * constructor candidate of class_141f23c70 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23c70__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xbc_16, f0xc0_32, f0xc8_32, f0xd0_64, f0xd8_64, f0xe0_8 */

// 0x1410a5480 class_141f23c70__ctor (130 bytes)
// likely: the result (heuristic)
struct class_141f23c70 *class_141f23c70__ctor(struct class_141f23c70 *this)
{
    class_141f23c00__ctor((struct class_141f23c00 *)this);
    this->f0xb8_32 = 0xffffffff;
    this->vt = (void *)&g_141f23c70;
    this->class_141f1a150_base.vt = (void *)&g_141f23ce0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_16 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0x78_32 = 0;
    this->f0xe0_8 = 1;
    return this;
}
