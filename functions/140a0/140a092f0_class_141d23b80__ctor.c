/* class_141d23b80::class_141d23b80 @ 0x140a092f0
 * name: class_141d23b80::class_141d23b80 (vtable); C name class_141d23b80__ctor
 * 161 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0930a class_141d23a28::class_141d23a28
 *   0x140a09342 sub_1405674f0
 *   0x140a09378 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d23b70 u"Gamma"
 *   0x141d23bf8 u"ClipRef"
 * globals:
 *   0x141be37a8 g_141be37a8 stored
 *   0x141d23b08 g_141d23b08 stored
 *   0x141d23b80 g_141d23b80 stored
 *   0x141d23be8 g_141d23be8 stored
 * constructor candidate of class_141d23b80 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23b80__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23b80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x130_32, f0x134_16, f0x138_32, f0x13c_16 */

struct s_140a092f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a092f0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a092f0 class_141d23b80__ctor (161 bytes)
// likely: the result (heuristic)
struct class_141d23b80 *class_141d23b80__ctor(struct class_141d23b80 *this, struct s_140a092f0_1 *a2)
{
    class_141d23a28__ctor((struct class_141d23a28 *)this, a2);
    this->vt = (void *)&g_141d23b08;
    this->f0x28_64 = (uint64_t)&g_141be37a8;
    this->f0x130_32 = 0;
    this->f0x134_16 = 0;
    sub_1405674f0((void *)this + 304, a2->f0x18_64, u"Gamma");
    this->vt = (void *)&g_141d23b80;
    this->f0x28_64 = (uint64_t)&g_141d23be8;
    this->f0x138_32 = 0;
    this->f0x13c_16 = 0;
    sub_1405674f0((void *)this + 312, a2->f0x18_64, u"ClipRef");
    return this;
}
