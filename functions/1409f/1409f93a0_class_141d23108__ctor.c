/* class_141d23108::class_141d23108 @ 0x1409f93a0
 * name: class_141d23108::class_141d23108 (vtable); C name class_141d23108__ctor
 * 386 bytes, 1 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f93c7 class_141ba3ad8::class_141ba3ad8
 *   0x1409f945a sub_140a136e0
 *   0x1409f9478 sub_140567530
 *   0x1409f9496 sub_1405674f0
 *   0x1409f94b4 sub_1405674f0
 *   0x1409f94d2 sub_1405674f0
 *   0x1409f94f0 sub_1405674f0
 *   0x1409f94fc sub_140a8bda0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24770 u"FogInScattering"
 *   0x141d24850 u"FogFactorTexture"
 *   0x141d24878 u"TargetSize"
 *   0x141d24890 u"OcclusionColor"
 *   0x141d248b0 u"InvEncodePower"
 * globals:
 *   0x141d23108 g_141d23108 stored
 *   0x141d23170 g_141d23170 stored
 * constructor candidate of class_141d23108 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23108__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23108; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x120_64, f0x128_32, f0x12c_32, f0x132_16, f0x138_16, f0x13c_64, f0x144_32, f0x150_64, f0x158_64, f0x160_64, f0x16a_16, f0x170_16, f0x176_16, f0x17c_16, f0x180_64, … (21 in all) */

struct s_1409f93a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f93a0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1409f93a0 class_141d23108__ctor (386 bytes)
// likely: the result (heuristic)
struct class_141d23108 *class_141d23108__ctor(struct class_141d23108 *this, struct s_1409f93a0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d23108;
    this->f0x28_64 = (uint64_t)&g_141d23170;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x12c_32 = 0x3f800000;
    this->f0x132_16 = 0;
    this->f0x138_16 = 0;
    this->f0x13c_64 = 0;
    this->f0x144_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x16a_16 = 0;
    this->f0x170_16 = 0;
    this->f0x176_16 = 0;
    this->f0x17c_16 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_16 = 0;
    this->f0x194_16 = 0;
    this->f0x198_32 = 0;
    this->f0x19c_16 = 0;
    sub_140a136e0((void *)this + 288, a2->f0x18_64);
    sub_140567530((void *)this + 360, a2->f0x18_64, u"FogFactorTexture");
    sub_1405674f0((void *)this + 342, a2->f0x18_64, u"FogInScattering");
    sub_1405674f0((void *)this + 348, a2->f0x18_64, u"TargetSize");
    sub_1405674f0((void *)this + 336, a2->f0x18_64, u"OcclusionColor");
    sub_1405674f0((void *)this + 354, a2->f0x18_64, u"InvEncodePower");
    sub_140a8bda0((void *)this + 366, a2->f0x18_64);
    return this;
}
