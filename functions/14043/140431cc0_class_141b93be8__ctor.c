/* class_141b93be8::class_141b93be8 @ 0x140431cc0
 * name: class_141b93be8::class_141b93be8 (vtable); C name class_141b93be8__ctor
 * 149 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140431cda class_141b85c78::class_141b85c78
 *   0x140431d1f sub_1405674f0
 *   0x140431d3c sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946b8 u"ShadowModulateColor"
 *   0x141b946e0 u"ScreenToWorld"
 * globals:
 *   0x141b93be8 g_141b93be8 stored
 *   0x141b93c58 g_141b93c58 stored
 * constructor candidate of class_141b93be8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b93be8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93be8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x200_32, f0x204_16, f0x206_32, f0x20a_16 */

struct s_140431cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140431cc0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140431cc0 class_141b93be8__ctor (149 bytes)
// likely: the result (heuristic)
struct class_141b93be8 *class_141b93be8__ctor(struct class_141b93be8 *this, struct s_140431cc0_1 *a2)
{
    class_141b85c78__ctor((struct class_141b85c78 *)this, a2);
    this->vt = (void *)&g_141b93be8;
    this->f0x28_64 = (uint64_t)&g_141b93c58;
    this->f0x200_32 = 0;
    this->f0x204_16 = 0;
    this->f0x206_32 = 0;
    this->f0x20a_16 = 0;
    sub_1405674f0((void *)this + 512, a2->f0x18_64, u"ShadowModulateColor");
    sub_1405674f0((void *)this + 518, a2->f0x18_64, u"ScreenToWorld");
    return this;
}
