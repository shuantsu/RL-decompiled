/* class_141d23500::class_141d23500 @ 0x140a02a90
 * name: class_141d23500::class_141d23500 (vtable); C name class_141d23500__ctor
 * 435 bytes, 1 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a02ab4 class_141ba3ad8::class_141ba3ad8
 *   0x140a02ae4 sub_140944700
 *   0x140a02b1c sub_140437a00
 *   0x140a02b61 sub_140567530
 *   0x140a02b7d sub_1405674f0
 *   0x140a02b92 sub_1409ae9a0
 *   0x140a02baf sub_1405674f0
 *   0x140a02bcc sub_1405674f0
 *   0x140a02be9 sub_1405674f0
 *   0x140a02c06 sub_1405674f0
 *   0x140a02c23 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bafd98 u"LightMapScale"
 *   0x141bafdb8 u"LightMapTextures"
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d23500 g_141d23500 stored
 *   0x141d23568 g_141d23568 stored
 * constructor candidate of class_141d23500 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23500__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a02a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02a90_1) == 48, "");

struct class_141d23500; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x142_16, f0x146_32, f0x14a_16, f0x3c8_64, f0x3d0_64, f0x3d8_64, f0x3e0_32, f0x3e4_16 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a02a90 class_141d23500__ctor (435 bytes)
// likely: the result (heuristic)
struct class_141d23500 *class_141d23500__ctor(struct class_141d23500 *this, struct s_140a02a90_1 *a2)
{
    void *v1;
    struct s_140572440_0 *v2;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 3) /* likely */;
    this->f0x142_16 = 0;
    this->f0x146_32 = 0;
    this->f0x14a_16 = 0;
    this->vt = (void *)&g_141d23500;
    this->f0x28_64 = (uint64_t)&g_141d23568;
    v1 = (void *)this + 336;
    sub_140437a00(v1);
    this->f0x3c8_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_32 = 0;
    this->f0x3e4_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_140567530((void *)this + 320, v2, u"LightMapTextures");
    sub_1405674f0((void *)this + 326, v2, u"LightMapScale");
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 968, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 974, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 980, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 986, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 992, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
