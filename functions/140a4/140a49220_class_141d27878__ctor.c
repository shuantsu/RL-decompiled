/* class_141d27878::class_141d27878 @ 0x140a49220
 * name: class_141d27878::class_141d27878 (vtable); C name class_141d27878__ctor
 * 233 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a49240 class_141ba3ad8::class_141ba3ad8
 *   0x140a492c1 sub_140a543e0
 *   0x140a492cd sub_140a8bda0
 *   0x140a492ea sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b94758 u"SmallSceneColorTexture"
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141d27878 g_141d27878 stored
 * constructor candidate of class_141d27878 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27878__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27878; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_16, f0x15c_16, f0x162_16, f0x168_16, f0x16e_16, f0x172_64, f0x17a_64, … (21 in all) */

struct s_140a49220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49220_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a49220 class_141d27878__ctor (233 bytes)
// likely: the result (heuristic)
struct class_141d27878 *class_141d27878__ctor(struct class_141d27878 *this, struct s_140a49220_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d27878;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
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
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x172_64 = 0;
    this->f0x17a_64 = 0;
    this->f0x182_16 = 0;
    this->f0x186_16 = 0;
    this->f0x18a_32 = 0;
    this->f0x18e_16 = 0;
    this->f0x192_16 = 0;
    sub_140a543e0((void *)this + 280, a2->f0x18_64);
    sub_140a8bda0((void *)this + 352, a2->f0x18_64);
    sub_140567530((void *)this + 400, a2->f0x18_64, u"SmallSceneColorTexture");
    return this;
}
