/* class_141d27408::class_141d27408 @ 0x140a48b40
 * name: class_141d27408::class_141d27408 (vtable); C name class_141d27408__ctor
 * 428 bytes, 1 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a48b67 class_141ba3ad8::class_141ba3ad8
 *   0x140a48c12 sub_140a8bc60
 *   0x140a48c30 sub_1405674f0
 *   0x140a48c4e sub_1405674f0
 *   0x140a48c6c sub_1405674f0
 *   0x140a48c8a sub_1405674f0
 *   0x140a48ca8 sub_1405674f0
 *   0x140a48cc6 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b91048 u"LightColorAndFalloffExponent"
 *   0x141b910c0 u"DistanceFadeParameters"
 *   0x141b910f0 u"LightAttenuationTexture"
 *   0x141be2758 u"LightPositionAndInvRadius"
 *   0x141bff548 u"SpotAngles"
 *   0x141d28710 u"LightDirectionAndChannel"
 * globals:
 *   0x141d27408 g_141d27408 stored
 *   0x141d27470 g_141d27470 stored
 * constructor candidate of class_141d27408 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27408__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27408; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x156_16, f0x15c_16, f0x162_16, f0x168_16, … (27 in all) */

struct s_140a48b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48b40_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a48b40 class_141d27408__ctor (428 bytes)
// likely: the result (heuristic)
struct class_141d27408 *class_141d27408__ctor(struct class_141d27408 *this, struct s_140a48b40_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d27408;
    this->f0x28_64 = (uint64_t)&g_141d27470;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x17a_16 = 0;
    this->f0x17e_32 = 0;
    this->f0x182_16 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0;
    this->f0x19c_32 = 0;
    this->f0x1a0_16 = 0;
    this->f0x1a4_16 = 0;
    sub_140a8bc60((void *)this + 280, a2->f0x18_64);
    sub_1405674f0((void *)this + 388, a2->f0x18_64, u"LightPositionAndInvRadius");
    sub_1405674f0((void *)this + 394, a2->f0x18_64, u"LightColorAndFalloffExponent");
    sub_1405674f0((void *)this + 400, a2->f0x18_64, u"LightDirectionAndChannel");
    sub_1405674f0((void *)this + 406, a2->f0x18_64, u"SpotAngles");
    sub_1405674f0((void *)this + 412, a2->f0x18_64, u"DistanceFadeParameters");
    sub_140567530((void *)this + 418, a2->f0x18_64, u"LightAttenuationTexture");
    return this;
}
