/* sub_141956510 @ 0x141956510
 * 527 bytes, 11 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_141956510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141956510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956510_0) == 12, "");

// 0x141956510 sub_141956510 (527 bytes)
// likely: the result (heuristic)
__regs_t sub_141956510(struct s_141956510_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2, v9, v20, v21, v22;
    uint64_t v3, v5, v18, v19;
    void *v4, *v17;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (v1 < 8 || *(int32_u *)&g_1423a8898 < 2) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint128_u *)(v4 + ((uint64_t)(uint32_t)v5 << 2));
            v9 = (uint32_t)v5 + 8;
            v10 = v_sub32x4(v8, v_lshr32x4(v8, 1) & u128(0x5555555555555555, 0x5555555555555555));
            v11 = v_add32x4(v_lshr32x4(v10, 2) & u128(0x3333333333333333, 0x3333333333333333), v10 & u128(0x3333333333333333, 0x3333333333333333));
            v6 = v_add32x4(v_lshr32x4(v_mul32x4(v_add32x4(v_lshr32x4(v11, 4), v11) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), u128(0x101010101010101, 0x101010101010101)), 24), v6);
            v12 = *(uint128_u *)(v4 + ((uint64_t)(uint32_t)(v5 + 4) << 2));
            v13 = v_sub32x4(v12, v_lshr32x4(v12, 1) & u128(0x5555555555555555, 0x5555555555555555));
            v14 = v_add32x4(v_lshr32x4(v13, 2) & u128(0x3333333333333333, 0x3333333333333333), v13 & u128(0x3333333333333333, 0x3333333333333333));
            v7 = v_add32x4(v_lshr32x4(v_mul32x4(v_add32x4(v_lshr32x4(v14, 4), v14) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f), u128(0x101010101010101, 0x101010101010101)), 24), v7);
            v5 = v9;
        } while (v9 < (v1 & 0xfffffff8));
        v15 = v_add32x4(v7, v6);
        v16 = v_add32x4(v15, v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v16, v16, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v2 = v9;
        v3 = (uint32_t)v_add32x4(v16, xmm0);
    }
    if (v2 < v1) {
        v17 = (void *)a1->f0x0_64;
        v18 = (uint64_t)v2 << 2;
        v19 = v1 - v2;
        do {
            v20 = *(uint32_u *)(v17 + v18);
            v21 = v20 - ((v20 >> 1) & 0x55555555);
            v22 = ((v21 >> 2) & 0x33333333) + (v21 & 0x33333333);
            v3 = (uint32_t)v3 + (((((v22 >> 4) + v22) & 0xf0f0f0f) * 0x1010101) >> 24);
            v18 = v18 + 4;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
}
