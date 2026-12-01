/* class_141f21c18::class_141f21c18 @ 0x14108dca0
 * name: class_141f21c18::class_141f21c18 (vtable); C name class_141f21c18__ctor
 * 240 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108dcd2 class_141f1c4b0::class_141f1c4b0
 *   0x14108dce1 class_141f22230::class_141f22230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f21c18 g_141f21c18 stored
 *   0x141f21c88 g_141f21c88 stored
 *   0x141f21d18 g_141f21d18 stored
 *   0x141f21d48 g_141f21d48 stored
 * constructor candidate of class_141f21c18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f21c18__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x80_64, f0x2a4_32, f0x2fd_8, f0x300_32, f0x3a8_64, f0x3b0_32, f0x3b4_64, f0x3bc_32 */

struct s_141026660_1; /* likely: accessed elsewhere (types.h) */

struct s_14108dca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108dca0_32) == 28, "");

// 0x14108dca0 class_141f21c18__ctor (240 bytes)
// likely: the result (heuristic)
struct class_141f21c18 *class_141f21c18__ctor(struct class_141f21c18 *this, struct s_141026660_1 *a2, uint64_t a3, struct s_14100cc20_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v4;
    struct s_14108dca0_32 *v2;
    void *v3;

    v1 = a9;
    v2 = (struct s_14108dca0_32 *)a6;
    class_141f1c4b0__ctor((struct class_141f1c4b0 *)this, a2, a4, a5, a7, a8);
    v3 = (void *)this + 896;
    class_141f22230__ctor((struct class_141f22230 *)v3, a3);
    this->vt = (void *)&g_141f21c18;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->f0x18_64 = (uint64_t)&g_141f21c88;
    this->f0x80_64 = (uint64_t)&g_141f21d18;
    *(ptr_u *)v3 = (void *)&g_141f21d48;
    *(uint128_u *)((void *)this + 920) = *(uint128_u *)v2;
    this->f0x3a8_64 = v2->f0x10_64;
    v4 = v2->f0x18_32;
    this->f0x3bc_32 = this->f0x3bc_32 & 0xfffffffe;
    this->f0x2fd_8 = this->f0x2fd_8 & 0xdf;
    this->f0x300_32 = this->f0x300_32 & 0xfffffff9;
    this->f0x3b0_32 = v4;
    this->f0x300_32 = this->f0x300_32 | 1;
    this->f0x3b4_64 = 0;
    this->f0x2a4_32 = v1;
    return this;
}
