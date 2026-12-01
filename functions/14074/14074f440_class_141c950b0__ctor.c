/* class_141c950b0::class_141c950b0 @ 0x14074f440
 * name: class_141c950b0::class_141c950b0 (vtable); C name class_141c950b0__ctor
 * 227 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ccc80, unwind sub_1419ccc90, unwind sub_1419ccca0
 * calls:
 *   0x14074f49e class_141b5f140::class_141b5f140
 *   0x14074f4b5 class_141b5f140::class_141b5f140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c94c90 g_141c94c90 stored
 *   0x141c95060 g_141c95060 stored
 *   0x141c95088 g_141c95088 stored
 *   0x141c950b0 g_141c950b0 stored
 *   0x141c95108 g_141c95108 stored
 * constructor candidate of class_141c950b0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c950b0__ctor(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0xb0_64, f0x108_32, f0x110_64, f0x120_64, f0x128_32, … (21 in all) */

// 0x14074f440 class_141c950b0__ctor (227 bytes)
// likely: the result (heuristic)
struct class_141c950b0 *class_141c950b0__ctor(struct class_141c950b0 *this, uint32_t a2)
{
    this->vt = (void *)&g_141c94c90;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = a2;
    this->f0x1c_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = this->f0x40_32 & 0xfffffffe;
    this->f0x48_64 = 0;
    this->vt = (void *)&g_141c950b0;
    this->f0x20_64 = (uint64_t)&g_141c95108;
    this->f0x50_64 = 0;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x58_64);
    this->f0x58_64 = (uint64_t)&g_141c95060;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0xb0_64);
    this->f0xb0_64 = (uint64_t)&g_141c95088;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0x3f800000;
    this->f0x134_64 = 0;
    this->f0x13c_64 = 0x3f800000;
    this->f0x144_64 = 0;
    this->f0x14c_32 = 0x3f800000;
    return this;
}
