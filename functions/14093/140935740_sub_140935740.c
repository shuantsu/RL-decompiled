/* sub_140935740 @ 0x140935740
 * 84 bytes, 9 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140935740(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140935740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935740_0) == 24, "");

struct s_140935740_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935740_3) == 16, "");

// 0x140935740 sub_140935740 (84 bytes)
// likely: the result (heuristic)
int32_t sub_140935740(struct s_140935740_0 *a1, int32_t a2, uint64_t a3, struct s_140935740_3 *a4)
{
    void *v1;
    uint64_t v2, v4;
    float v3, v5, v6, v7, v8, v9;

    v1 = *(ptr_u *)a1->f0x10_64;
    v2 = ((int64_t)(int32_t)a4->f0x4_32 << 6) + (uint64_t)v1;
    v3 = *(float_u *)v2;
    v4 = ((int64_t)a2 << 6) + (uint64_t)v1;
    v5 = *(float_u *)v4;
    if (f32_unordered(v3, v5) || f32_lessgreater(v3, v5)) {
        return 0;
    }
    v6 = *(float_u *)(v2 + 4);
    v7 = *(float_u *)(v4 + 4);
    if (f32_unordered(v6, v7) || f32_lessgreater(v6, v7)) {
        return 0;
    }
    v8 = *(float_u *)(v2 + 8);
    v9 = *(float_u *)(v4 + 8);
    if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9) && a4->f0xc_32 == -1) {
        return 1;
    }
    return 0;
}
