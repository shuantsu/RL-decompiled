/* class_141b65a40::class_141b65a40 @ 0x140377ce0
 * name: class_141b65a40::class_141b65a40 (vtable); C name class_141b65a40__ctor
 * 235 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9a30, unwind sub_1419b9a40, unwind sub_1419b9a60, unwind sub_1419b9a80, unwind sub_1419b9aa0
 * calls:
 *   0x140377ced class_141b72ed8::class_141b72ed8 (2)
 *   0x140377d4b memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b65a40 g_141b65a40 stored
 * constructor candidate of class_141b65a40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b65a40__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65a40; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, … (28 in all) */

// 0x140377ce0 class_141b65a40__ctor (235 bytes)
// likely: the result (heuristic)
struct class_141b65a40 *class_141b65a40__ctor(struct class_141b65a40 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b65a40;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    memset((void *)this + 104, 0, 216) /* likely */;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    return this;
}
