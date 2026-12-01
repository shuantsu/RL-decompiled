/* class_14200cb80::class_14200cb80 (3) @ 0x1413c6240
 * name: class_14200cb80::class_14200cb80 (3) (vtable); C name class_14200cb80__ctor_3
 * 225 bytes, 1 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200c4c0 g_14200c4c0 stored
 *   0x14200cb80 g_14200cb80 stored
 * constructor candidate of class_14200cb80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cb80__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x40_64, f0x48_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32 */

struct s_1413c6240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[100];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6240_32) == 144, "");

// 0x1413c6240 class_14200cb80__ctor_3 (225 bytes)
// likely: the result (heuristic)
struct class_14200cb80 *class_14200cb80__ctor_3(struct class_14200cb80 *this, void *a2)
{
    struct s_1413c6240_32 *v1, *v2, *v3, *v4;
    uint32_t v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)a2;
    this->vt = (void *)&g_14200c4c0;
    this->f0x8_16 = v1->f0x8_16;
    this->f0xa_16 = v1->f0xa_16 & 0xffcf;
    this->vt = (void *)&g_14200cb80;
    v2 = *(ptr_u *)a2;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)((void *)v2 + 16);
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)((void *)v2 + 32);
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)((void *)v2 + 48);
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    v3 = *(ptr_u *)a2;
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)((void *)v3 + 80);
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)((void *)v3 + 96);
    v4 = *(ptr_u *)a2;
    v5 = v4->f0x7c_32;
    v6 = v4->f0x78_32;
    v7 = v4->f0x74_32;
    this->f0x70_32 = v4->f0x70_32;
    this->f0x74_32 = v7;
    this->f0x78_32 = v6;
    this->f0x7c_32 = v5;
    v8 = v4->f0x8c_32;
    v9 = v4->f0x88_32;
    v10 = v4->f0x84_32;
    this->f0x80_32 = v4->f0x80_32;
    this->f0x84_32 = v10;
    this->f0x88_32 = v9;
    this->f0x8c_32 = v8;
    return this;
}
