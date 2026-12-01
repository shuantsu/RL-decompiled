/* class_142070668::class_142070668 @ 0x14173be00
 * name: class_142070668::class_142070668 (vtable); C name class_142070668__ctor
 * 426 bytes, 3 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173be44 class_141f1f8d8::class_141f1f8d8
 *   0x14173be50 class_141f22230::class_141f22230
 *   0x14173be7c class_141f172f8::class_141f172f8
 *   0x14173bed6 sub_140fed660
 *   0x14173bee2 class_142070798::class_142070798
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070668 g_142070668 stored
 *   0x1420706a0 g_1420706a0 stored
 *   0x1420706f8 g_1420706f8 stored
 * constructor candidate of class_142070668 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142070668__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32, f0xb0_32, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_32, f0x180_64, f0x188_64, f0x190_32, f0x194_32, f0x198_32, f0x19c_32 */

struct s_14105a7b0_3; /* likely: accessed elsewhere (types.h) */

struct s_14173be00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173be00_32) == 40, "");

// 0x14173be00 class_142070668__ctor (426 bytes)
// likely: the result (heuristic)
struct class_142070668 *class_142070668__ctor(struct class_142070668 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_14173be00_32 *v4;
    uint128_t v5, v6, v7;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    class_141f1f8d8__ctor((struct class_141f1f8d8 *)this, a6, a7, a8, 0);
    v1 = (void *)this + 88;
    class_141f22230__ctor((struct class_141f22230 *)v1, a2);
    *(uint64_u *)local_48 = 0;
    v2 = (void *)this + 112;
    *(uint32_u *)&local_48[8] = 0;
    *(uint32_u *)local_38 = 0;
    *(uint8_t *)&local_38[8] = 255;
    *(uint8_t *)local_28 = 255;
    *(uint64_u *)&local_28[8] = 0;
    class_141f172f8__ctor((struct class_141f172f8 *)v2, local_48);
    this->f0xd8_64 = a3;
    this->f0xe0_64 = a4;
    this->vt = (void *)&g_142070668;
    this->f0xf0_64 = 0;
    *(ptr_u *)v1 = (void *)&g_1420706a0;
    *(ptr_u *)v2 = (void *)&g_1420706f8;
    this->f0xe8_64 = a5;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    sub_140fed660((void *)this + 240, 0, __noarg) /* likely */;
    class_142070798__ctor((struct class_142070798 *)((uint64_t)this + 272));
    this->f0x190_32 = a10;
    this->f0x194_32 = a11;
    v3 = this->f0x19c_32 & 0xffffffe4;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x19c_32 = v3 | 4;
    v4 = (struct s_14173be00_32 *)this->f0xe0_64;
    this->f0x198_32 = 0xffffffff;
    v4->f0x24_32 = v4->f0x24_32 + 1;
    if (this->f0xb0_32 == 0) {
        *(uint64_u *)local_48 = this->f0x10_64;
        *(uint32_u *)&local_48[8] = this->f0x2c_32;
        v5 = *(uint128_u *)local_48;
        *(uint32_u *)local_38 = 0;
        *(uint8_t *)&local_38[8] = 255;
        v6 = *(uint128_u *)local_38;
        *(uint8_t *)local_28 = 255;
        *(uint128_u *)((void *)this + 120) = v5;
        *(uint64_u *)&local_28[8] = 0;
        v7 = *(uint128_u *)local_28;
        *(uint128_u *)((void *)this + 136) = v6;
        *(uint128_u *)((void *)this + 152) = v7;
    }
    return this;
}
