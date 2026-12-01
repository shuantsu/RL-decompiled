/* class_141b942b0::class_141b942b0 @ 0x140432430
 * name: class_141b942b0::class_141b942b0 (vtable); C name class_141b942b0__ctor
 * 433 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140432457 class_141ba3ad8::class_141ba3ad8
 *   0x1404324a7 sub_1405674f0
 *   0x1404324bf sub_1405674f0
 *   0x140432525 sub_140a8bda0
 *   0x140432543 sub_1405674f0
 *   0x140432561 sub_1405674f0
 *   0x14043257f sub_140567530
 *   0x14043259d sub_140567530
 *   0x1404325bb sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8a4e0 u"PackedParameters"
 *   0x141b8a508 u"MinMaxBlurClamp"
 *   0x141b92d68 u"VelocityTexture"
 *   0x141b943f0 u"BloomScaleAndThreshold"
 *   0x141b94700 u"GatherParams"
 *   0x141b94720 u"SeparateTranslucencyTexture"
 *   0x141b94758 u"SmallSceneColorTexture"
 * globals:
 *   0x141b942b0 g_141b942b0 stored
 *   0x141b94318 g_141b94318 stored
 * constructor candidate of class_141b942b0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b942b0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b942b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_32, f0x122_16, f0x126_16, f0x12c_16, f0x132_16, f0x136_64, f0x13e_64, f0x146_16, f0x14a_16, f0x14e_32, f0x152_16, f0x154_64, f0x15c_32, … (19 in all) */

struct s_140432430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432430_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140432430 class_141b942b0__ctor (433 bytes)
// likely: the result (heuristic)
struct class_141b942b0 *class_141b942b0__ctor(struct class_141b942b0 *this, struct s_140432430_1 *a2)
{
    struct s_140572440_0 *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b942b0;
    this->f0x28_64 = (uint64_t)&g_141b94318;
    v1 = (struct s_140572440_0 *)a2->f0x18_64;
    this->f0x118_32 = 0;
    this->f0x11c_16 = 0;
    this->f0x11e_32 = 0;
    this->f0x122_16 = 0;
    sub_1405674f0((void *)this + 280, v1, u"PackedParameters");
    sub_1405674f0((void *)this + 286, v1, u"MinMaxBlurClamp");
    this->f0x126_16 = 0;
    this->f0x12c_16 = 0;
    this->f0x132_16 = 0;
    this->f0x136_64 = 0;
    this->f0x13e_64 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x14e_32 = 0;
    this->f0x152_16 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_32 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    sub_140a8bda0((void *)this + 292, a2->f0x18_64);
    sub_1405674f0((void *)this + 340, a2->f0x18_64, u"BloomScaleAndThreshold");
    sub_1405674f0((void *)this + 346, a2->f0x18_64, u"GatherParams");
    sub_140567530((void *)this + 352, a2->f0x18_64, u"SeparateTranslucencyTexture");
    sub_140567530((void *)this + 358, a2->f0x18_64, u"SmallSceneColorTexture");
    sub_140567530((void *)this + 364, a2->f0x18_64, u"VelocityTexture");
    return this;
}
