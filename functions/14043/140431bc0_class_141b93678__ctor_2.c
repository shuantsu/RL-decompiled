/* class_141b93678::class_141b93678 (2) @ 0x140431bc0
 * name: class_141b93678::class_141b93678 (2) (vtable); C name class_141b93678__ctor_2
 * 247 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140431bc9 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85df8 g_141b85df8 stored
 *   0x141b85e68 g_141b85e68 stored
 *   0x141b93678 g_141b93678 stored
 *   0x141b936e8 g_141b936e8 stored
 *   0x1422b7108 g_1422b7108 read 16
 *   0x1422b7118 g_1422b7118 read 16
 *   0x1422b7170 g_1422b7170 read 16
 *   0x1422b7180 g_1422b7180 read 16
 * constructor candidate of class_141b93678 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93678__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93678; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x15c_16, f0x162_16, f0x168_16, f0x16c_64, f0x174_64, f0x17c_16, f0x180_16, f0x184_64, f0x18c_32, f0x192_16, f0x198_16, f0x19c_64, f0x1a4_64, f0x1ac_64, f0x1b4_32, … (19 in all) */

// 0x140431bc0 class_141b93678__ctor_2 (247 bytes)
// likely: the result (heuristic)
struct class_141b93678 *class_141b93678__ctor_2(struct class_141b93678 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b85df8;
    this->f0x28_64 = (uint64_t)&g_141b85e68;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_64 = 0;
    this->f0x17c_16 = 0;
    this->f0x180_16 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_32 = 0;
    this->f0x192_16 = 0;
    this->f0x198_16 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_32 = 0;
    this->f0x1b8_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b7108;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b7118;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b7170;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b7180;
    this->vt = (void *)&g_141b93678;
    this->f0x28_64 = (uint64_t)&g_141b936e8;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    return this;
}
