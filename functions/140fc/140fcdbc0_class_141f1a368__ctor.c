/* class_141f1a368::class_141f1a368 @ 0x140fcdbc0
 * name: class_141f1a368::class_141f1a368 (vtable); C name class_141f1a368__ctor
 * 657 bytes, 1 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcdc47 sub_141037750
 *   0x140fcdc53 sub_140fbff00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a1e8 g_141f1a1e8 stored
 *   0x141f1a218 g_141f1a218 stored
 *   0x141f1a368 g_141f1a368 stored
 * constructor candidate of class_141f1a368 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1a368__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x20_64, f0x28_32, f0x40_64, f0x48_64, f0x50_8, f0x50_32, f0x68_64, f0x70_64, f0x78_64, f0x80_8, f0x80_32, f0x84_64, f0x8c_16, f0x138_8, f0x1a8_64, … (72 in all) */

struct s_140fcdbc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcdbc0_1) == 9, "");

// 0x140fcdbc0 class_141f1a368__ctor (657 bytes)
// likely: the result (heuristic)
struct class_141f1a368 *class_141f1a368__ctor(struct class_141f1a368 *this, struct s_140fcdbc0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a5;
    this->f0x10_16 = 0;
    this->vt = (void *)&g_141f1a368;
    this->f0x50_8 = 0;
    this->f0x50_32 = this->f0x50_32 & 0xff;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x20_64 = a3;
    this->f0x28_32 = 0xffffffff;
    v2 = *(uint128_u *)a2;
    this->f0x68_64 = 0;
    this->f0x84_64 = 0;
    *(uint128_u *)((void *)this + 84) = v2;
    this->f0x80_8 = 0;
    this->f0x80_32 = this->f0x80_32 & 0xff;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x8c_16 = 0;
    sub_141037750((void *)this + 144);
    sub_140fbff00((void *)this + 264);
    this->f0x288_8 = 0;
    this->f0x288_32 = this->f0x288_32 & 0xff;
    this->f0x1b8_64 = (uint64_t)&g_141f1a218;
    this->f0x1d8_64 = (uint64_t)&g_141f1a1e8;
    this->f0x2b8_8 = 0;
    this->f0x2b8_32 = this->f0x2b8_32 & 0xff;
    this->f0x1e0_64 = (uint64_t)&g_141f1a1d8;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c4_32 = 0xffffffff;
    this->f0x1c8_64 = (uint64_t)this;
    this->f0x1d0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_8 = 255;
    this->f0x208_8 = 255;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_32 = 0x3f800000;
    this->f0x27c_32 = 0x3f800000;
    this->f0x280_64 = 0;
    this->f0x28c_64 = 43;
    this->f0x298_64 = 0;
    this->f0x2a0_32 = 0xffffffff;
    this->f0x2a4_32 = 0x3f800000;
    this->f0x2a8_32 = 0xffffffff;
    this->f0x2ac_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x2bc_64 = 43;
    this->f0x2c8_64 = 0;
    this->f0x2d0_32 = 0xffffffff;
    this->f0x2d4_32 = 0x3f800000;
    this->f0x2d8_32 = 0xffffffff;
    this->f0x2dc_64 = 1;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_32 = 2;
    this->f0x304_8 = 0;
    this->f0x307_8 = v1;
    this->f0x305_8 = a4;
    this->f0x306_8 = 0;
    this->f0x308_16 = 0;
    this->f0x30a_8 = 0;
    this->f0x138_8 = a2->f0x8_8;
    return this;
}
