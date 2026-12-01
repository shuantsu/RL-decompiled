/* class_141f1dba0::class_141f1dba0 @ 0x14104eab0
 * name: class_141f1dba0::class_141f1dba0 (vtable); C name class_141f1dba0__ctor
 * 129 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104eac3 class_141f1f458::class_141f1f458
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1dba0 g_141f1dba0 stored
 *   0x141f1dc18 g_141f1dc18 stored
 *   0x141f1dca8 g_141f1dca8 stored
 * constructor candidate of class_141f1dba0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1dba0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dba0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x280_64, f0x3e0_8, f0x3e4_32, f0x3e8_32, f0x3f0_64 */

struct s_141058b60_1; /* likely: accessed elsewhere (types.h) */

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_14104eab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104eab0_32) == 168, "");

// 0x14104eab0 class_141f1dba0__ctor (129 bytes)
// likely: the result (heuristic)
struct class_141f1dba0 *class_141f1dba0__ctor(struct class_141f1dba0 *this, struct s_141058b60_1 *a2, struct s_14100cc20_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14104eab0_32 *v2;

    v1 = a6;
    class_141f1f458__ctor((struct class_141f1f458 *)this, a2, a3, a4, a5);
    v2 = (struct s_14104eab0_32 *)this->f0x280_64;
    this->vt = (void *)&g_141f1dba0;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->class_141f1bd18_base.vt = (void *)&g_141f1dc18;
    this->class_141f1bd18_base.class_141a60828_base.vt = (void *)&g_141f1dca8;
    this->f0x3e4_32 = v1;
    this->f0x3e0_8 = 1;
    this->f0x3e8_32 = v2->f0x98_32;
    this->f0x3f0_64 = v2->f0xa0_64;
    return this;
}
