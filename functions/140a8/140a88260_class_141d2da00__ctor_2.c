/* class_141d2da00::class_141d2da00 (2) @ 0x140a88260
 * name: class_141d2da00::class_141d2da00 (2) (vtable); C name class_141d2da00__ctor_2
 * 346 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a88269 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93400 g_141b93400 stored
 *   0x141d2da00 g_141d2da00 stored
 *   0x1422f9410 g_1422f9410 read 16
 *   0x1422f9420 g_1422f9420 read 16
 *   0x1422f9430 g_1422f9430 read 16
 *   0x1422f9440 g_1422f9440 read 16
 *   0x1422f9450 g_1422f9450 read 16
 *   0x1422f9460 g_1422f9460 read 16
 *   0x1422f9470 g_1422f9470 read 16
 *   0x1422f9480 g_1422f9480 read 16
 * constructor candidate of class_141d2da00 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2da00__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2da00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x19a_16, f0x1a0_16, f0x1a6_16, f0x1aa_64, f0x1b2_64, f0x1ba_16, f0x1be_16, f0x1c2_32, f0x1c6_16, f0x1ca_16, f0x1d0_16, f0x1d6_16, f0x1dc_16, f0x1e2_16, f0x1e8_16, … (28 in all) */

// 0x140a88260 class_141d2da00__ctor_2 (346 bytes)
// likely: the result (heuristic)
struct class_141d2da00 *class_141d2da00__ctor_2(struct class_141d2da00 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141d2da00;
    this->f0x28_64 = (uint64_t)&g_141b93400;
    this->f0x19a_16 = 0;
    this->f0x1a0_16 = 0;
    this->f0x1a6_16 = 0;
    this->f0x1aa_64 = 0;
    this->f0x1b2_64 = 0;
    this->f0x1ba_16 = 0;
    this->f0x1be_16 = 0;
    this->f0x1c2_32 = 0;
    this->f0x1c6_16 = 0;
    this->f0x1ca_16 = 0;
    this->f0x1d0_16 = 0;
    this->f0x1d6_16 = 0;
    this->f0x1dc_16 = 0;
    this->f0x1e2_16 = 0;
    this->f0x1e8_16 = 0;
    this->f0x1ee_16 = 0;
    this->f0x1f4_16 = 0;
    this->f0x1fa_16 = 0;
    this->f0x1fe_64 = 0;
    this->f0x206_64 = 0;
    this->f0x20e_64 = 0;
    this->f0x216_32 = 0;
    this->f0x21a_16 = 0;
    this->f0x21e_16 = 0;
    this->f0x222_64 = 0;
    this->f0x22a_64 = 0;
    this->f0x232_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422f9410;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422f9420;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422f9430;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422f9440;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422f9450;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422f9460;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422f9470;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422f9480;
    return this;
}
