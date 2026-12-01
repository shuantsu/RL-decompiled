/* sub_141409220 @ 0x141409220
 * 247 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141409220(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409220_0) == 16, "");

// 0x141409220 sub_141409220 (247 bytes)
// likely: the result (heuristic)
__regs_t sub_141409220(struct s_141409220_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v2, v3, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18;
    void *v4, *v14;
    uint128_t v6, v7, v10;

    v1 = a1->f0x8_64;
    if (v1 < 4) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        v2 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v5 + (uint64_t)v4;
            v2 = v2 + 4;
            v5 = v5 + 64;
            v6 = v_add64x2(((uint128_t)*(uint64_u *)(v8 + 24) << 64) | *(uint64_u *)(v8 + 8), v6);
            v9 = v5 + (uint64_t)v4;
            v7 = v_add64x2(((uint128_t)*(uint64_u *)(v9 - 8) << 64) | *(uint64_u *)(v9 - 24), v7);
        } while (v2 < (v1 & 0xfffffffffffffffc));
        v10 = v_add64x2(v7, v6);
        xmm0 = v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v3 = v_add64x2(v10, xmm0);
    }
    if (v2 >= v1) {
        return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
    }
    v11 = v1 - v2;
    if (v11 < 2) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (void *)a1->f0x0_64;
        v15 = ((v11 - 2) >> 1) + 1;
        v13 = 0;
        v16 = v2 << 4;
        v12 = 0;
        v17 = v15;
        do {
            v18 = v16 + (uint64_t)v14;
            v13 = v13 + *(uint64_u *)(v18 + 8);
            v12 = v12 + *(uint64_u *)(v18 + 24);
            v16 = v16 + 32;
            v17 = v17 - 1;
        } while (v17 != 0);
        v2 = v2 + (v15 << 1);
    }
    if (v2 < v1) {
        v3 = v3 + *(uint64_u *)(a1->f0x0_64 + (v2 << 4) + 8);
    }
    return __regs(/*rax*/ v12 + v13 + v3, /*xmm0*/ xmm0);
}
