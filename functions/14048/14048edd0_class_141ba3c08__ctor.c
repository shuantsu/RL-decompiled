/* class_141ba3c08::class_141ba3c08 @ 0x14048edd0
 * name: class_141ba3c08::class_141ba3c08 (vtable); C name class_141ba3c08__ctor
 * 206 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048edef class_141ba3ad8::class_141ba3ad8
 *   0x14048ee25 sub_140567530
 *   0x14048ee66 sub_140567530
 *   0x14048ee80 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3bf0 u"DepthTex"
 *   0x141ba3c70 u"ColorTex"
 *   0x141ba3c88 u"ColorBias"
 * globals:
 *   0x141b90f30 g_141b90f30 stored
 *   0x141b940c0 g_141b940c0 stored
 *   0x141ba3b68 g_141ba3b68 stored
 *   0x141ba3c08 g_141ba3c08 stored
 * constructor candidate of class_141ba3c08 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba3c08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3c08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x122_16, f0x126_32, f0x12a_16 */

struct s_14048edd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048edd0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14048edd0 class_141ba3c08__ctor (206 bytes)
// likely: the result (heuristic)
struct class_141ba3c08 *class_141ba3c08__ctor(struct class_141ba3c08 *this, struct s_14048edd0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141ba3b68;
    this->f0x28_64 = (uint64_t)&g_141b90f30;
    this->f0x11a_16 = 0;
    sub_140567530((void *)this + 280, a2->f0x18_64, u"DepthTex");
    this->vt = (void *)&g_141ba3c08;
    this->f0x28_64 = (uint64_t)&g_141b940c0;
    this->f0x122_16 = 0;
    this->f0x126_32 = 0;
    this->f0x12a_16 = 0;
    sub_140567530((void *)this + 288, a2->f0x18_64, u"ColorTex");
    sub_1405674f0((void *)this + 294, a2->f0x18_64, u"ColorBias");
    return this;
}
