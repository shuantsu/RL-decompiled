/* class_141f21b98::class_141f21b98 @ 0x14108d130
 * name: class_141f21b98::class_141f21b98 (vtable); C name class_141f21b98__ctor
 * 98 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d139 class_141f22230::class_141f22230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21b98 g_141f21b98 stored
 *   0x141f21c00 g_141f21c00 stored
 *   0x141f21c10 g_141f21c10 stored
 * constructor candidate of class_141f21b98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f21b98__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_16, f0x62_8 */

// 0x14108d130 class_141f21b98__ctor (98 bytes)
// likely: the result (heuristic)
struct class_141f21b98 *class_141f21b98__ctor(struct class_141f21b98 *this, uint64_t a2)
{
    class_141f22230__ctor((struct class_141f22230 *)this, a2);
    this->f0x58_32 = 0x3f800000;
    this->f0x62_8 = this->f0x62_8 & 0xe0;
    this->vt = (void *)&g_141f21b98;
    this->class_141f1c4a0_base.vt = (void *)&g_141f21c00;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    this->f0x20_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x5c_32 = 0xffffffff;
    this->f0x60_16 = 0;
    return this;
}
