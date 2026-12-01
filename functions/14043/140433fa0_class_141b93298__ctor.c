/* class_141b93298::class_141b93298 @ 0x140433fa0
 * name: class_141b93298::class_141b93298 (vtable); C name class_141b93298__ctor
 * 335 bytes, 1 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140433fbd class_141ba3ad8::class_141ba3ad8
 *   0x14043405f sub_140441610
 *   0x14043407c sub_1405674f0
 *   0x140434099 sub_1405674f0
 *   0x1404340b6 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85a28 u"ShadowFadeFraction"
 *   0x141b94650 u"SampleOffsets"
 *   0x141b94788 u"LightingChannelMask"
 * globals:
 *   0x141b93200 g_141b93200 stored
 *   0x141b93298 g_141b93298 stored
 *   0x1422b6ef0 g_1422b6ef0 read 16
 *   0x1422b6f00 g_1422b6f00 read 16
 * constructor candidate of class_141b93298 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93298__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93298; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x13a_16, f0x140_16, f0x146_16, f0x14a_64, f0x152_64, f0x15a_16, f0x15e_16, f0x162_32, f0x166_16, f0x16a_16, f0x170_16, f0x176_16, f0x17c_16, f0x182_16, f0x188_16, … (28 in all) */

struct s_140433fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433fa0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140433fa0 class_141b93298__ctor (335 bytes)
// likely: the result (heuristic)
struct class_141b93298 *class_141b93298__ctor(struct class_141b93298 *this, struct s_140433fa0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b93298;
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
    sub_140441610((void *)this + 312, a2->f0x18_64);
    sub_1405674f0((void *)this + 450, a2->f0x18_64, u"SampleOffsets");
    sub_1405674f0((void *)this + 456, a2->f0x18_64, u"ShadowFadeFraction");
    sub_1405674f0((void *)this + 462, a2->f0x18_64, u"LightingChannelMask");
    *(uint128_u *)((void *)this + 280) = *(uint128_u *)&g_1422b6ef0;
    *(uint128_u *)((void *)this + 296) = *(uint128_u *)&g_1422b6f00;
    return this;
}
