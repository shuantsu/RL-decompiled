/* class_142008a50::class_142008a50 @ 0x14136b300
 * name: class_142008a50::class_142008a50 (vtable); C name class_142008a50__ctor
 * 470 bytes, 1 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136b373 sub_14136edc0
 *   0x14136b38d sub_14136ede0
 *   0x14136b4be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008a50 g_142008a50 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142008a50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008a50__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x34_64, f0x3c_64, f0x44_64, f0x4c_64, f0x58_64, f0x60_64, f0x68_64, f0x90_64, f0x1e0_64, f0x1e8_64, … (55 in all) */

struct class_141dffc38; /* likely: a class, its layout is in types.h */

// 0x14136b300 class_142008a50__ctor (470 bytes)
// likely: the result (heuristic)
struct class_142008a50 *class_142008a50__ctor(struct class_142008a50 *this, struct class_141dffc38 *a2)
{
    uint64_t v1;
    void *v2;

    this->f0x14_32 = 3;
    this->f0x10_32 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142008a50;
    v1 = (uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)&this->f0x10_32;
    this->f0x18_64 = v1;
    this->f0x20_64 = v1;
    this->f0x28_64 = 0;
    this->f0x34_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = (uint64_t)a2;
    v2 = (void *)this + 112;
    sub_14136edc0(v2);
    this->f0x90_64 = 0;
    sub_14136ede0((void *)this + 152, v2, this);
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_16 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0xffffffffffffffff;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 127;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = (uint64_t)&this->f0x298_64;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2ec_32 = 1;
    this->f0x2e8_32 = 1;
    this->f0x2f8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_32 = 0;
    this->f0x318_64 = 0;
    this->f0x60_64 = *(uint64_u *)&g_14251f348;
    AK__TempAlloc__DumpTempAllocsToFile();
    return this;
}
