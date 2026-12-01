/* class_141d23230::class_141d23230 @ 0x1409f98a0
 * name: class_141d23230::class_141d23230 (vtable); C name class_141d23230__ctor
 * 177 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f98ba class_141ba3ad8::class_141ba3ad8
 *   0x1409f98dc sub_140437af0
 *   0x1409f98ed sub_1409ae980
 *   0x1409f9938 sub_140a137e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90d30 g_141b90d30 stored
 *   0x141b90d98 g_141b90d98 stored
 *   0x141d23230 g_141d23230 stored
 *   0x141d23298 g_141d23298 stored
 * constructor candidate of class_141d23230 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23230__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_16 */

struct s_1409f98a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f98a0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1409f98a0 class_141d23230__ctor (177 bytes)
// likely: the result (heuristic)
struct class_141d23230 *class_141d23230__ctor(struct class_141d23230 *this, struct s_1409f98a0_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b90d30;
    this->f0x28_64 = (uint64_t)&g_141b90d98;
    v1 = (void *)this + 280;
    sub_140437af0(v1);
    sub_1409ae980(v1, a2->f0x18_64);
    this->vt = (void *)&g_141d23230;
    this->f0x28_64 = (uint64_t)&g_141d23298;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_16 = 0;
    sub_140a137e0((void *)this + 704, a2->f0x18_64);
    return this;
}
