/* class_141f1b750::class_141f1b750 @ 0x140ffa160
 * name: class_141f1b750::class_141f1b750 (vtable); C name class_141f1b750__ctor
 * 198 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa169 class_141f1b588::class_141f1b588
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b750 g_141f1b750 stored
 * constructor candidate of class_141f1b750 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b750__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_8, f0xf8_32, f0xfc_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x128_64, f0x130_8, f0x130_32, f0x134_64, f0x140_64, f0x148_32, f0x14c_32, … (18 in all) */

// 0x140ffa160 class_141f1b750__ctor (198 bytes)
// likely: the result (heuristic)
struct class_141f1b750 *class_141f1b750__ctor(struct class_141f1b750 *this)
{
    class_141f1b588__ctor((struct class_141f1b588 *)this);
    this->vt = (void *)&g_141f1b750;
    this->f0x130_8 = 0;
    this->f0xf8_8 = 0;
    this->f0xf8_32 = this->f0xf8_32 & 0xff;
    this->f0x130_32 = this->f0x130_32 & 0xff;
    this->f0xf0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0xfc_64 = 43;
    this->f0x110_32 = 0xffffffff;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0xffffffff;
    this->f0x11c_32 = 1;
    this->f0x134_64 = 43;
    this->f0x148_32 = 0xffffffff;
    this->f0x14c_32 = 0x3f800000;
    this->f0x150_32 = 0xffffffff;
    this->f0x154_32 = 1;
    return this;
}
