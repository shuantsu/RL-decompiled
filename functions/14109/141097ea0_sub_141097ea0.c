/* sub_141097ea0 @ 0x141097ea0
 * 403 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_141097ea0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141097ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141097ea0_0) == 292, "");

// 0x141097ea0 sub_141097ea0 (403 bytes)
// likely: the result (heuristic)
__regs_t sub_141097ea0(struct s_141097ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v3, v4, v6, v9, v13;
    bool v2;
    uint128_t v5, v11, v12, v14, v15;
    uint64_t v7, v10, v17, v18;
    void *v8, *v16;

    v1 = a1->f0x120_32 - 1;
    v2 = a2 == 0;
    v3 = a2 != 0 ? a2 : 1;
    v4 = v1 - v3;
    v5 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if (v3 >= v1) {
        v6 = v3;
        v7 = v2;
    } else {
        if (v4 < 8) {
            v6 = v3;
            v7 = v2;
            goto L_b6;
        }
        v8 = (void *)a1->f0x118_64;
        v9 = v3;
        v10 = v3 + 2;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v9 + 8;
            v11 = v_sub32x4(v11, v_eq32x4(((uint128_t)(((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 + 1) << 4)) << 32) | *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v10 << 4))) << 64) | (((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 - 1) << 4)) << 32) | *(uint32_u *)(v8 + ((uint64_t)v9 << 4))), v5));
            v12 = v_sub32x4(v12, v_eq32x4(((uint128_t)(((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 + 5) << 4)) << 32) | *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 + 4) << 4))) << 64) | (((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 + 3) << 4)) << 32) | *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v10 + 2) << 4))), v5));
            v9 = v13;
            v10 = (uint32_t)v10 + 8;
        } while (v9 < v1 - (v4 & 7));
        v14 = v_add32x4(v12, v11);
        v15 = v_add32x4(v14, v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v6 = v13;
        v7 = (uint32_t)v_add32x4(v15, xmm0) + v2;
    }
    if (v6 >= v1) {
        return __regs(/*rax*/ v7, /*xmm0*/ xmm0);
    }
L_b6:
    v16 = (void *)a1->f0x118_64;
    v17 = (uint64_t)v6 << 4;
    v18 = v1 - v6;
    for (;;) {
        v7 = *(uint32_u *)(v16 + v17) != a3 ? (uint32_t)v7 : (uint32_t)(v7 + 1);
        if (v18 == 1) {
            return __regs(/*rax*/ v7, /*xmm0*/ xmm0);
        }
        v17 = v17 + 16;
        v18 = v18 - 1;
    }
}
