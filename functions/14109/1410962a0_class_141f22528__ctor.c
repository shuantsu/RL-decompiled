/* class_141f22528::class_141f22528 @ 0x1410962a0
 * name: class_141f22528::class_141f22528 (vtable); C name class_141f22528__ctor
 * 116 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410962a9 class_141f1c5e8::class_141f1c5e8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f22528 g_141f22528 stored
 *   0x141f227d8 g_141f227d8 stored
 *   0x141f22800 g_141f22800 stored
 * constructor candidate of class_141f22528 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f22528__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_32, f0x10c_8, f0x110_64 */

// 0x1410962a0 class_141f22528__ctor (116 bytes)
// likely: the result (heuristic)
struct class_141f22528 *class_141f22528__ctor(struct class_141f22528 *this)
{
    class_141f1c5e8__ctor((struct class_141f1c5e8 *)this);
    this->f0x10c_8 = this->f0x10c_8 & 0xf0;
    this->vt = (void *)&g_141f22528;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f227d8;
    this->class_141f1cf80_base.vt = (void *)&g_141f22800;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    return this;
}
