/* class_141b93be8::class_141b93be8 (2) @ 0x140431d60
 * name: class_141b93be8::class_141b93be8 (2) (vtable); C name class_141b93be8__ctor_2
 * 303 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140431d69 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85c78 g_141b85c78 stored
 *   0x141b85ce8 g_141b85ce8 stored
 *   0x141b93be8 g_141b93be8 stored
 *   0x141b93c58 g_141b93c58 stored
 *   0x1422b7108 g_1422b7108 read 16
 *   0x1422b7118 g_1422b7118 read 16
 *   0x1422b71d0 g_1422b71d0 read 16
 *   0x1422b71e0 g_1422b71e0 read 16
 *   0x1422b71f0 g_1422b71f0 read 16
 *   0x1422b7200 g_1422b7200 read 16
 *   0x1422b7210 g_1422b7210 read 16
 *   0x1422b7220 g_1422b7220 read 16
 * constructor candidate of class_141b93be8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93be8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93be8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x19c_16, f0x1a2_16, f0x1a8_16, f0x1ac_64, f0x1b4_64, f0x1bc_16, f0x1c0_16, f0x1c4_64, f0x1cc_32, f0x1d2_16, f0x1d8_16, f0x1dc_64, f0x1e4_64, f0x1ec_64, f0x1f4_32, … (19 in all) */

// 0x140431d60 class_141b93be8__ctor_2 (303 bytes)
// likely: the result (heuristic)
struct class_141b93be8 *class_141b93be8__ctor_2(struct class_141b93be8 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b85c78;
    this->f0x28_64 = (uint64_t)&g_141b85ce8;
    this->f0x19c_16 = 0;
    this->f0x1a2_16 = 0;
    this->f0x1a8_16 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_64 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c0_16 = 0;
    this->f0x1c4_64 = 0;
    this->f0x1cc_32 = 0;
    this->f0x1d2_16 = 0;
    this->f0x1d8_16 = 0;
    this->f0x1dc_64 = 0;
    this->f0x1e4_64 = 0;
    this->f0x1ec_64 = 0;
    this->f0x1f4_32 = 0;
    this->f0x1f8_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b7108;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b7118;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b71d0;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b71e0;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b71f0;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b7200;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b7210;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b7220;
    this->vt = (void *)&g_141b93be8;
    this->f0x28_64 = (uint64_t)&g_141b93c58;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    return this;
}
