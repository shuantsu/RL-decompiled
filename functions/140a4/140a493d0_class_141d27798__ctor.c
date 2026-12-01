/* class_141d27798::class_141d27798 @ 0x140a493d0
 * name: class_141d27798::class_141d27798 (vtable); C name class_141d27798__ctor
 * 172 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a493ea class_141ba3ad8::class_141ba3ad8
 *   0x140a49446 sub_140a543e0
 *   0x140a49463 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27800 u"BlurPassIndex"
 * globals:
 *   0x141b85ba8 g_141b85ba8 stored
 *   0x141d27798 g_141d27798 stored
 * constructor candidate of class_141d27798 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27798__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27798; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_16, f0x15c_16, f0x160_64, f0x168_32 */

struct s_140a493d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a493d0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a493d0 class_141d27798__ctor (172 bytes)
// likely: the result (heuristic)
struct class_141d27798 *class_141d27798__ctor(struct class_141d27798 *this, struct s_140a493d0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d27798;
    this->f0x28_64 = (uint64_t)&g_141b85ba8;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    sub_140a543e0((void *)this + 280, a2->f0x18_64);
    sub_1405674f0((void *)this + 352, a2->f0x18_64, u"BlurPassIndex");
    return this;
}
