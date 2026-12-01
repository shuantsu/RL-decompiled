/* class_141d239b0::class_141d239b0 @ 0x140a02ee0
 * name: class_141d239b0::class_141d239b0 (vtable); C name class_141d239b0__ctor
 * 615 bytes, 1 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2b10
 * calls:
 *   0x140a02f00 class_141ba3ad8::class_141ba3ad8
 *   0x140a02f30 sub_140944700
 *   0x140a02fc1 sub_140437a00
 *   0x140a0300b sub_140567530
 *   0x140a03028 sub_1405674f0
 *   0x140a03040 sub_1405674f0
 *   0x140a03061 sub_1405674f0
 *   0x140a0307a sub_140567530
 *   0x140a03085 sub_140a138b0
 *   0x140a0309a sub_1409ae9a0
 *   0x140a030b7 sub_1405674f0
 *   0x140a030d4 sub_1405674f0
 *   0x140a030f1 sub_1405674f0
 *   0x140a0310e sub_1405674f0
 *   0x140a0312b sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91120 u"ShadowTexture"
 *   0x141b91178 u"DistanceFieldParameters"
 *   0x141bafd98 u"LightMapScale"
 *   0x141bafdb8 u"LightMapTextures"
 *   0x141d22db0 u"ShadowmapCoordinateScaleBias"
 *   0x141d24698 u"UpperSkyColor"
 *   0x141d246b8 u"LowerSkyColor"
 *   0x141d24ba8 u"AmbientColorAndSkyFactor"
 *   0x141d24be0 u"TemporalAAParametersPS"
 *   0x141d24c10 u"DeferredRenderingParameters"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d239b0 g_141d239b0 stored
 *   0x141d23a18 g_141d23a18 stored
 * constructor candidate of class_141d239b0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d239b0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a02ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02ee0_1) == 48, "");

struct class_141d239b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x142_16, f0x146_32, f0x14a_16, f0x14c_64, f0x154_64, f0x15c_64, f0x164_64, f0x16c_64, f0x174_64, f0x17e_16, f0x182_64, f0x18a_64, f0x192_64, f0x19c_16, f0x1a0_32, … (25 in all) */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a02ee0 class_141d239b0__ctor (615 bytes)
// likely: the result (heuristic)
struct class_141d239b0 *class_141d239b0__ctor(struct class_141d239b0 *this, struct s_140a02ee0_1 *a2)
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
    this->f0x14c_64 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_64 = 0;
    this->f0x164_64 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_64 = 0;
    this->f0x17e_16 = 0;
    this->f0x182_64 = 0;
    this->f0x18a_64 = 0;
    this->f0x192_64 = 0;
    this->f0x19c_16 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = 0;
    this->f0x1a8_16 = 0;
    this->f0x1ac_32 = 0;
    this->f0x1b0_16 = 0;
    this->vt = (void *)&g_141d239b0;
    this->f0x28_64 = (uint64_t)&g_141d23a18;
    v1 = (void *)this + 440;
    sub_140437a00(v1);
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x448_32 = 0;
    this->f0x44c_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_140567530((void *)this + 320, v2, u"LightMapTextures");
    sub_1405674f0((void *)this + 326, v2, u"LightMapScale");
    sub_1405674f0((void *)this + 428, v2, u"DistanceFieldParameters");
    sub_1405674f0((void *)this + 416, v2, u"ShadowmapCoordinateScaleBias");
    sub_140567530((void *)this + 422, v2, u"ShadowTexture");
    sub_140a138b0((void *)this + 332, v2);
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 1072, a2->f0x18_64, u"AmbientColorAndSkyFactor");
    sub_1405674f0((void *)this + 1078, a2->f0x18_64, u"TemporalAAParametersPS");
    sub_1405674f0((void *)this + 1084, a2->f0x18_64, u"UpperSkyColor");
    sub_1405674f0((void *)this + 1090, a2->f0x18_64, u"LowerSkyColor");
    sub_1405674f0((void *)this + 1096, a2->f0x18_64, u"DeferredRenderingParameters");
    return this;
}
