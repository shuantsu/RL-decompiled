/* class_141c34138::vf97 @ 0x1405e2a30
 * name: class_141c34138::vf97 (vtable); C name class_141c34138__vf97
 * 72 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405e0b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fa150 g_1424fa150 read 16
 * class: class_141c34138 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x141c34138 vtable_141c34138 [code]
 * interface:
 *   signature: void class_141c34138__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e0b90_1; /* likely: accessed elsewhere (types.h) */

struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1405e2a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a30_32) == 648, "");

// 0x1405e2a30 class_141c34138__vf97 (72 bytes)
// likely: that there is no result (heuristic)
void class_141c34138__vf97(struct class_141c34138 *this, void *a2, struct s_1405e0b90_1 *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
    *(uint32_u *)v1 = 0;
    sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200); return;
}
