/* class_141b93dc8::class_141b93dc8 (2) @ 0x140431810
 * name: class_141b93dc8::class_141b93dc8 (2) (vtable); C name class_141b93dc8__ctor_2
 * 366 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140431819 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85d78 g_141b85d78 stored
 *   0x141b85de8 g_141b85de8 stored
 *   0x141b93dc8 g_141b93dc8 stored
 *   0x141b93e38 g_141b93e38 stored
 *   0x1422b7130 g_1422b7130 read 16
 *   0x1422b7140 g_1422b7140 read 16
 *   0x1422b7150 g_1422b7150 read 16
 *   0x1422b7160 g_1422b7160 read 16
 *   0x1422b72f0 g_1422b72f0 addr
 * constructor candidate of class_141b93dc8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93dc8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93dc8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x25c_16, f0x262_16, f0x268_16, f0x26c_64, f0x274_64, f0x27c_16, f0x280_16, f0x284_64, f0x28c_32, f0x292_16, f0x298_16, f0x29c_64, f0x2a4_64, f0x2ac_64, f0x2b4_32, … (19 in all) */

// 0x140431810 class_141b93dc8__ctor_2 (366 bytes)
// likely: the result (heuristic)
struct class_141b93dc8 *class_141b93dc8__ctor_2(struct class_141b93dc8 *this)
{
    void *v1, *v2;
    uint64_t v3;

    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b85d78;
    this->f0x28_64 = (uint64_t)&g_141b85de8;
    this->f0x25c_16 = 0;
    this->f0x262_16 = 0;
    this->f0x268_16 = 0;
    this->f0x26c_64 = 0;
    this->f0x274_64 = 0;
    this->f0x27c_16 = 0;
    this->f0x280_16 = 0;
    this->f0x284_64 = 0;
    this->f0x28c_32 = 0;
    this->f0x292_16 = 0;
    this->f0x298_16 = 0;
    this->f0x29c_64 = 0;
    this->f0x2a4_64 = 0;
    this->f0x2ac_64 = 0;
    this->f0x2b4_32 = 0;
    this->f0x2b8_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b7130;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b7140;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b7150;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b7160;
    v1 = (void *)&g_1422b72f0;
    v2 = (void *)this + 344;
    v3 = 2;
    do {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v1 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v1 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v1 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v1 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v1 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v1 + 112);
        v1 = v1 + 128;
        v2 = v2 + 128;
        v3 = v3 - 1;
    } while (v3 != 0);
    this->vt = (void *)&g_141b93dc8;
    this->f0x28_64 = (uint64_t)&g_141b93e38;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0;
    return this;
}
