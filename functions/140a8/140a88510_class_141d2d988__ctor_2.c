/* class_141d2d988::class_141d2d988 (2) @ 0x140a88510
 * name: class_141d2d988::class_141d2d988 (2) (vtable); C name class_141d2d988__ctor_2
 * 262 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a88519 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93200 g_141b93200 stored
 *   0x141d2d988 g_141d2d988 stored
 *   0x1422f9490 g_1422f9490 read 16
 *   0x1422f94a0 g_1422f94a0 read 16
 * constructor candidate of class_141d2d988 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2d988__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d988; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x13a_16, f0x140_16, f0x146_16, f0x14a_64, f0x152_64, f0x15a_16, f0x15e_16, f0x162_32, f0x166_16, f0x16a_16, f0x170_16, f0x176_16, f0x17c_16, f0x182_16, f0x188_16, … (28 in all) */

// 0x140a88510 class_141d2d988__ctor_2 (262 bytes)
// likely: the result (heuristic)
struct class_141d2d988 *class_141d2d988__ctor_2(struct class_141d2d988 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141d2d988;
    this->f0x28_64 = (uint64_t)&g_141b93200;
    this->f0x13a_16 = 0;
    this->f0x140_16 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_64 = 0;
    this->f0x152_64 = 0;
    this->f0x15a_16 = 0;
    this->f0x15e_16 = 0;
    this->f0x162_32 = 0;
    this->f0x166_16 = 0;
    this->f0x16a_16 = 0;
    this->f0x170_16 = 0;
    this->f0x176_16 = 0;
    this->f0x17c_16 = 0;
    this->f0x182_16 = 0;
    this->f0x188_16 = 0;
    this->f0x18e_16 = 0;
    this->f0x194_16 = 0;
    this->f0x19a_16 = 0;
    this->f0x19e_64 = 0;
    this->f0x1a6_64 = 0;
    this->f0x1ae_64 = 0;
    this->f0x1b6_32 = 0;
    this->f0x1ba_16 = 0;
    this->f0x1be_16 = 0;
    this->f0x1c2_64 = 0;
    this->f0x1ca_64 = 0;
    this->f0x1d2_16 = 0;
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422f9490;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422f94a0;
    return this;
}
