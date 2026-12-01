/* class_141d27730::class_141d27730 @ 0x140a48dd0
 * name: class_141d27730::class_141d27730 (vtable); C name class_141d27730__ctor
 * 271 bytes, 1 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a48ded class_141ba3ad8::class_141ba3ad8
 *   0x140a48e7d sub_140a543e0
 *   0x140a48e9a sub_1405674f0
 *   0x140a48ea6 sub_140a8bda0
 *   0x140a48ec3 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b94650 u"SampleOffsets"
 *   0x141b94758 u"SmallSceneColorTexture"
 * globals:
 *   0x141d23170 g_141d23170 stored
 *   0x141d27730 g_141d27730 stored
 * constructor candidate of class_141d27730 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27730__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27730; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_16, f0x15c_16, f0x160_32, f0x164_16, f0x168_16, f0x16e_16, f0x174_16, … (23 in all) */

struct s_140a48dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48dd0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a48dd0 class_141d27730__ctor (271 bytes)
// likely: the result (heuristic)
struct class_141d27730 *class_141d27730__ctor(struct class_141d27730 *this, struct s_140a48dd0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d27730;
    this->f0x28_64 = (uint64_t)&g_141d23170;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_32 = 0;
    this->f0x164_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_16 = 0;
    this->f0x18c_16 = 0;
    this->f0x190_32 = 0;
    this->f0x194_16 = 0;
    this->f0x198_16 = 0;
    sub_140a543e0((void *)this + 280, a2->f0x18_64);
    sub_1405674f0((void *)this + 352, a2->f0x18_64, u"SampleOffsets");
    sub_140a8bda0((void *)this + 358, a2->f0x18_64);
    sub_140567530((void *)this + 406, a2->f0x18_64, u"SmallSceneColorTexture");
    return this;
}
