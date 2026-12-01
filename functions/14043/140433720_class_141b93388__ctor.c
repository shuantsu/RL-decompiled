/* class_141b93388::class_141b93388 @ 0x140433720
 * name: class_141b93388::class_141b93388 (vtable); C name class_141b93388__ctor
 * 425 bytes, 1 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043373d class_141ba3ad8::class_141ba3ad8
 *   0x1404337df sub_140441610
 *   0x1404337fc sub_1405674f0
 *   0x140433819 sub_1405674f0
 *   0x140433836 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85a28 u"ShadowFadeFraction"
 *   0x141b94650 u"SampleOffsets"
 *   0x141b94788 u"LightingChannelMask"
 * globals:
 *   0x141b93388 g_141b93388 stored
 *   0x141b93400 g_141b93400 stored
 *   0x1422b6e70 g_1422b6e70 read 16
 *   0x1422b6e80 g_1422b6e80 read 16
 *   0x1422b6e90 g_1422b6e90 read 16
 *   0x1422b6ea0 g_1422b6ea0 read 16
 *   0x1422b6eb0 g_1422b6eb0 read 16
 *   0x1422b6ec0 g_1422b6ec0 read 16
 *   0x1422b6ed0 g_1422b6ed0 read 16
 *   0x1422b6ee0 g_1422b6ee0 read 16
 * constructor candidate of class_141b93388 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93388__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93388; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x19a_16, f0x1a0_16, f0x1a6_16, f0x1aa_64, f0x1b2_64, f0x1ba_16, f0x1be_16, f0x1c2_32, f0x1c6_16, f0x1ca_16, f0x1d0_16, f0x1d6_16, f0x1dc_16, f0x1e2_16, f0x1e8_16, … (28 in all) */

struct s_140433720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433720_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140433720 class_141b93388__ctor (425 bytes)
// likely: the result (heuristic)
struct class_141b93388 *class_141b93388__ctor(struct class_141b93388 *this, struct s_140433720_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b93388;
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
    sub_140441610((void *)this + 408, a2->f0x18_64);
    sub_1405674f0((void *)this + 546, a2->f0x18_64, u"SampleOffsets");
    sub_1405674f0((void *)this + 552, a2->f0x18_64, u"ShadowFadeFraction");
    sub_1405674f0((void *)this + 558, a2->f0x18_64, u"LightingChannelMask");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b6e70;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b6e80;
    *(uint128_u *)((void *)this + 312) = *(uint128_u *)&g_1422b6e90;
    *(uint128_u *)((void *)this + 328) = *(uint128_u *)&g_1422b6ea0;
    *(uint128_u *)((void *)this + 344) = *(uint128_u *)&g_1422b6eb0;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)&g_1422b6ec0;
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)&g_1422b6ed0;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&g_1422b6ee0;
    return this;
}
