/* class_141d235f0::class_141d235f0 @ 0x140a03250
 * name: class_141d235f0::class_141d235f0 (vtable); C name class_141d235f0__ctor
 * 436 bytes, 1 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2b40
 * calls:
 *   0x140a03277 class_141ba3ad8::class_141ba3ad8
 *   0x140a032a7 sub_140944700
 *   0x140a0330a sub_140437a00
 *   0x140a0333b sub_140a138b0
 *   0x140a0334b sub_1409ae9a0
 *   0x140a03368 sub_1405674f0
 *   0x140a03385 sub_1405674f0
 *   0x140a033a2 sub_1405674f0
 *   0x140a033bf sub_1405674f0
 *   0x140a033dc sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d235f0 g_141d235f0 stored
 *   0x141d23658 g_141d23658 stored
 * constructor candidate of class_141d235f0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d235f0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d235f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x172_16, f0x176_64, f0x17e_64, f0x186_64, f0x190_16, f0x410_64, f0x418_64, f0x420_64, f0x428_32, … (17 in all) */

struct s_140a03250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a03250_1) == 48, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a03250 class_141d235f0__ctor (436 bytes)
// likely: the result (heuristic)
struct class_141d235f0 *class_141d235f0__ctor(struct class_141d235f0 *this, struct s_140a03250_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 3) /* likely */;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x172_16 = 0;
    this->f0x176_64 = 0;
    this->f0x17e_64 = 0;
    this->f0x186_64 = 0;
    this->f0x190_16 = 0;
    this->vt = (void *)&g_141d235f0;
    this->f0x28_64 = (uint64_t)&g_141d23658;
    v1 = (void *)this + 408;
    sub_140437a00(v1);
    this->f0x410_64 = 0;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_32 = 0;
    this->f0x42c_16 = 0;
    sub_140a138b0((void *)this + 320, a2->f0x18_64);
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 1040, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 1046, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 1052, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 1058, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 1064, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
