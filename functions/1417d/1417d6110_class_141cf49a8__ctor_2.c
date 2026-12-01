/* class_141cf49a8::class_141cf49a8 (2) @ 0x1417d6110
 * name: class_141cf49a8::class_141cf49a8 (2) (vtable); C name class_141cf49a8__ctor_2
 * 281 bytes, 7 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x141cf49a8 g_141cf49a8 stored
 * constructor candidate of class_141cf49a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cf49a8__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf49a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_64, f0x80_64, f0x88_32 */

struct s_1417d6110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6110_1) == 140, "");

// 0x1417d6110 class_141cf49a8__ctor_2 (281 bytes)
// likely: the result (heuristic)
struct class_141cf49a8 *class_141cf49a8__ctor_2(struct class_141cf49a8 *this, struct s_1417d6110_1 *a2)
{
    uint64_t v1, v4, v5, v8, v12;
    void *v2, *v3, *v6, *v7, *v9, *v10, *v11, *v13;

    this->vt = (void *)&g_141cf49a8;
    this->f0x8_32 = a2->f0x8_32;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)((void *)a2 + 16);
    v1 = (uint64_t)a2 - (uint64_t)this;
    v2 = (void *)a2 + 32;
    v3 = (void *)this + 40;
    v4 = 2;
    do {
        *(uint32_u *)(v3 - 8) = *(uint32_u *)v2;
        v5 = v1 + (uint64_t)v3;
        *(uint32_u *)(v3 - 4) = *(uint32_u *)(v5 - 4);
        *(uint32_u *)v3 = *(uint32_u *)v5;
        v2 = v2 + 12;
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = (void *)a2 + 56;
    v7 = (void *)this + 64;
    v8 = 2;
    do {
        *(uint32_u *)(v7 - 8) = *(uint32_u *)v6;
        v9 = v7 + v1;
        *(uint32_u *)(v7 - 4) = *(uint32_u *)(v9 - 4);
        *(uint32_u *)v7 = *(uint32_u *)v9;
        v6 = v6 + 12;
        v7 = v7 + 12;
        v8 = v8 - 1;
    } while (v8 != 0);
    v10 = (void *)a2 + 80;
    v11 = (void *)this + 88;
    v12 = 2;
    do {
        *(uint32_u *)(v11 - 8) = *(uint32_u *)v10;
        v13 = v11 + v1;
        *(uint32_u *)(v11 - 4) = *(uint32_u *)(v13 - 4);
        *(uint32_u *)v11 = *(uint32_u *)v13;
        v10 = v10 + 12;
        v11 = v11 + 12;
        v12 = v12 - 1;
    } while (v12 != 0);
    this->f0x68_32 = a2->f0x68_32;
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x70_32 = a2->f0x70_32;
    this->f0x74_32 = a2->f0x74_32;
    this->f0x78_64 = a2->f0x78_64;
    this->f0x80_64 = a2->f0x80_64;
    this->f0x88_32 = a2->f0x88_32;
    return this;
}
