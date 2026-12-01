/* class_141d23668::class_141d23668 @ 0x140a034d0
 * name: class_141d23668::class_141d23668 (vtable); C name class_141d23668__ctor
 * 466 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2b60
 * calls:
 *   0x140a034f4 class_141ba3ad8::class_141ba3ad8
 *   0x140a03524 sub_140944700
 *   0x140a03587 sub_140437a00
 *   0x140a035c4 sub_140a138b0
 *   0x140a035dc sub_1405674f0
 *   0x140a035f1 sub_1409ae9a0
 *   0x140a0360e sub_1405674f0
 *   0x140a0362b sub_1405674f0
 *   0x140a03648 sub_1405674f0
 *   0x140a03665 sub_1405674f0
 *   0x140a03682 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bff4f8 u"WorldIncidentLighting"
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d23668 g_141d23668 stored
 *   0x141d236d0 g_141d236d0 stored
 * constructor candidate of class_141d23668 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23668__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a034d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a034d0_1) == 48, "");

struct class_141d23668; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x172_16, f0x176_64, f0x17e_64, f0x186_64, f0x190_16, f0x194_32, f0x198_16, f0x418_64, f0x420_64, … (19 in all) */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a034d0 class_141d23668__ctor (466 bytes)
// likely: the result (heuristic)
struct class_141d23668 *class_141d23668__ctor(struct class_141d23668 *this, struct s_140a034d0_1 *a2)
{
    void *v1;
    struct s_140572440_0 *v2;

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
    this->f0x194_32 = 0;
    this->f0x198_16 = 0;
    this->vt = (void *)&g_141d23668;
    this->f0x28_64 = (uint64_t)&g_141d236d0;
    v1 = (void *)this + 416;
    sub_140437a00(v1);
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    this->f0x430_32 = 0;
    this->f0x434_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_140a138b0((void *)this + 320, v2);
    sub_1405674f0((void *)this + 404, v2, u"WorldIncidentLighting");
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 1048, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 1054, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 1060, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 1066, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 1072, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
