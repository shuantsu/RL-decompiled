/* class_141d2a380::class_141d2a380 @ 0x140a6ccd0
 * name: class_141d2a380::class_141d2a380 (vtable); C name class_141d2a380__ctor
 * 226 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ccf0 class_141ba3ad8::class_141ba3ad8
 *   0x140a6cd6a sub_140567530
 *   0x140a6cd76 sub_140a8bda0
 *   0x140a6cd93 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b92d68 u"VelocityTexture"
 *   0x141d2a3e8 u"FilterTexture"
 * globals:
 *   0x141b92e10 g_141b92e10 stored
 *   0x141d2a380 g_141d2a380 stored
 * constructor candidate of class_141d2a380 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2a380__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a380; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x11e_32, f0x122_16, f0x126_16, f0x12c_16, f0x132_16, f0x136_64, f0x13e_64, f0x146_16, f0x14a_16, f0x14e_32, f0x152_16, f0x156_16 */

struct s_140a6ccd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ccd0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a6ccd0 class_141d2a380__ctor (226 bytes)
// likely: the result (heuristic)
struct class_141d2a380 *class_141d2a380__ctor(struct class_141d2a380 *this, struct s_140a6ccd0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d2a380;
    this->f0x28_64 = (uint64_t)&g_141b92e10;
    this->f0x11a_16 = 0;
    this->f0x11e_32 = 0;
    this->f0x122_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12c_16 = 0;
    this->f0x132_16 = 0;
    this->f0x136_64 = 0;
    this->f0x13e_64 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x14e_32 = 0;
    this->f0x152_16 = 0;
    this->f0x156_16 = 0;
    sub_140567530((void *)this + 280, a2->f0x18_64, u"FilterTexture");
    sub_140a8bda0((void *)this + 292, a2->f0x18_64);
    sub_140567530((void *)this + 340, a2->f0x18_64, u"VelocityTexture");
    return this;
}
