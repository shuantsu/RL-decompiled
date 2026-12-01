/* class_141d2d8c0::class_141d2d8c0 @ 0x140a89080
 * name: class_141d2d8c0::class_141d2d8c0 (vtable); C name class_141d2d8c0__ctor
 * 266 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419da330
 * calls:
 *   0x140a890a1 class_141ba3ad8::class_141ba3ad8
 *   0x140a890c6 sub_140437a00
 *   0x140a890f2 sub_1409ae9a0
 *   0x140a89110 sub_1405674f0
 *   0x140a8912e sub_1405674f0
 *   0x140a8914c sub_1405674f0
 *   0x140a8916a sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2d778 u"InvMaxSubjectDepth"
 *   0x141d2d7a0 u"DepthBias"
 *   0x141d2d938 u"ShadowCasterPosition"
 *   0x141d2d968 u"ModShadowColor"
 * globals:
 *   0x141d2d8c0 g_141d2d8c0 stored
 *   0x141d2d928 g_141d2d928 stored
 * constructor candidate of class_141d2d8c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2d8c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d8c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_64, f0x3a0_64 */

struct s_140a89080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89080_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a89080 class_141d2d8c0__ctor (266 bytes)
// likely: the result (heuristic)
struct class_141d2d8c0 *class_141d2d8c0__ctor(struct class_141d2d8c0 *this, struct s_140a89080_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d2d8c0;
    this->f0x28_64 = (uint64_t)&g_141d2d928;
    v1 = (void *)this + 280;
    sub_140437a00(v1);
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 912, a2->f0x18_64, u"InvMaxSubjectDepth");
    sub_1405674f0((void *)this + 918, a2->f0x18_64, u"DepthBias");
    sub_1405674f0((void *)this + 924, a2->f0x18_64, u"ShadowCasterPosition");
    sub_1405674f0((void *)this + 930, a2->f0x18_64, u"ModShadowColor");
    return this;
}
