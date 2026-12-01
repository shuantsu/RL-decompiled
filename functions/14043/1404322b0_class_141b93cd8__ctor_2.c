/* class_141b93cd8::class_141b93cd8 (2) @ 0x1404322b0
 * name: class_141b93cd8::class_141b93cd8 (2) (vtable); C name class_141b93cd8__ctor_2
 * 379 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404322b9 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85cf8 g_141b85cf8 stored
 *   0x141b85d68 g_141b85d68 stored
 *   0x141b93cd8 g_141b93cd8 stored
 *   0x141b93d48 g_141b93d48 stored
 *   0x1422b7130 g_1422b7130 read 16
 *   0x1422b7140 g_1422b7140 read 16
 *   0x1422b7150 g_1422b7150 read 16
 *   0x1422b7160 g_1422b7160 read 16
 *   0x1422b7230 g_1422b7230 read 16
 *   0x1422b7240 g_1422b7240 read 16
 *   0x1422b7250 g_1422b7250 read 16
 *   0x1422b7260 g_1422b7260 read 16
 *   0x1422b7270 g_1422b7270 read 16
 *   0x1422b7280 g_1422b7280 read 16
 *   0x1422b7290 g_1422b7290 read 16
 *   0x1422b72a0 g_1422b72a0 read 16
 *   (4 more)
 * constructor candidate of class_141b93cd8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93cd8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93cd8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x21c_16, f0x222_16, f0x228_16, f0x22c_64, f0x234_64, f0x23c_16, f0x240_16, f0x244_64, f0x24c_32, f0x252_16, f0x258_16, f0x25c_64, f0x264_64, f0x26c_64, f0x274_32, … (19 in all) */

// 0x1404322b0 class_141b93cd8__ctor_2 (379 bytes)
// likely: the result (heuristic)
struct class_141b93cd8 *class_141b93cd8__ctor_2(struct class_141b93cd8 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b85cf8;
    this->f0x28_64 = (uint64_t)&g_141b85d68;
    this->f0x21c_16 = 0;
    this->f0x222_16 = 0;
    this->f0x228_16 = 0;
    this->f0x22c_64 = 0;
    this->f0x234_64 = 0;
    this->f0x23c_16 = 0;
    this->f0x240_16 = 0;
    this->f0x244_64 = 0;
    this->f0x24c_32 = 0;
    this->f0x252_16 = 0;
    this->f0x258_16 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_64 = 0;
    this->f0x26c_64 = 0;
    this->f0x274_32 = 0;
    this->f0x278_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b7130;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b7140;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b7150;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b7160;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b7230;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b7240;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b7250;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b7260;
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)&g_1422b7270;
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)&g_1422b7280;
    *(uint128_u *)((void *)this + 440) = *(uint128_u *)&g_1422b7290;
    *(uint128_u *)((void *)this + 456) = *(uint128_u *)&g_1422b72a0;
    *(uint128_u *)((void *)this + 472) = *(uint128_u *)&g_1422b72b0;
    *(uint128_u *)((void *)this + 488) = *(uint128_u *)&g_1422b72c0;
    *(uint128_u *)((void *)this + 504) = *(uint128_u *)&g_1422b72d0;
    *(uint128_u *)((void *)this + 520) = *(uint128_u *)&g_1422b72e0;
    this->vt = (void *)&g_141b93cd8;
    this->f0x28_64 = (uint64_t)&g_141b93d48;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    return this;
}
