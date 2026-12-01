/* class_141d23b08::class_141d23b08 @ 0x140a09280
 * name: class_141d23b08::class_141d23b08 (vtable); C name class_141d23b08__ctor
 * 97 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09295 class_141d23a28::class_141d23a28
 *   0x140a092cd sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d23b70 u"Gamma"
 * globals:
 *   0x141be37a8 g_141be37a8 stored
 *   0x141d23b08 g_141d23b08 stored
 * constructor candidate of class_141d23b08 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23b08__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23b08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x130_32, f0x134_16 */

struct s_140a09280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a09280_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a09280 class_141d23b08__ctor (97 bytes)
// likely: the result (heuristic)
struct class_141d23b08 *class_141d23b08__ctor(struct class_141d23b08 *this, struct s_140a09280_1 *a2)
{
    class_141d23a28__ctor((struct class_141d23a28 *)this, a2);
    this->vt = (void *)&g_141d23b08;
    this->f0x28_64 = (uint64_t)&g_141be37a8;
    this->f0x130_32 = 0;
    this->f0x134_16 = 0;
    sub_1405674f0((void *)this + 304, a2->f0x18_64, u"Gamma");
    return this;
}
