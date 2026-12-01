/* class_141d236e0::class_141d236e0 @ 0x140a03780
 * name: class_141d236e0::class_141d236e0 (vtable); C name class_141d236e0__ctor
 * 478 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2b80
 * calls:
 *   0x140a037a4 class_141ba3ad8::class_141ba3ad8
 *   0x140a037d4 sub_140944700
 *   0x140a03822 sub_140437a00
 *   0x140a0386c sub_1405674f0
 *   0x140a03880 sub_140441580
 *   0x140a03898 sub_1405674f0
 *   0x140a038ad sub_1409ae9a0
 *   0x140a038ca sub_1405674f0
 *   0x140a038e7 sub_1405674f0
 *   0x140a03904 sub_1405674f0
 *   0x140a03921 sub_1405674f0
 *   0x140a0393e sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141bff4f8 u"WorldIncidentLighting"
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d236e0 g_141d236e0 stored
 *   0x141d23748 g_141d23748 stored
 * constructor candidate of class_141d236e0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d236e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a03780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a03780_1) == 48, "");

struct class_141d236e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_64, f0x148_64, f0x150_64, f0x158_32, f0x15c_16, f0x160_16, f0x164_32, f0x168_16, f0x3e8_64, f0x3f0_64, f0x3f8_64, f0x400_32, f0x404_16 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a03780 class_141d236e0__ctor (478 bytes)
// likely: the result (heuristic)
struct class_141d236e0 *class_141d236e0__ctor(struct class_141d236e0 *this, struct s_140a03780_1 *a2)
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
    this->f0x158_32 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_16 = 0;
    this->f0x164_32 = 0;
    this->f0x168_16 = 0;
    this->vt = (void *)&g_141d236e0;
    this->f0x28_64 = (uint64_t)&g_141d23748;
    v1 = (void *)this + 368;
    sub_140437a00(v1);
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_32 = 0;
    this->f0x404_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_1405674f0((void *)this + 320, v2, u"LightColorAndFalloffExponent");
    sub_140441580((void *)this + 326, v2);
    sub_1405674f0((void *)this + 356, v2, u"WorldIncidentLighting");
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 1000, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 1006, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 1012, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 1018, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 1024, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
