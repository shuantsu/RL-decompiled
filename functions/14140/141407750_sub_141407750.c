/* sub_141407750 @ 0x141407750
 * 655 bytes, 21 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141407784 sub_141395570
 *   0x1414077c5 sub_1414070b0
 *   0x14140783a sub_141475da0
 *   0x141407854 sub_141407490
 *   0x14140785f sub_1414760a0
 *   0x1414078c4 sub_1414074f0
 *   0x14140793a sub_141475da0
 *   0x14140794c sub_141407490
 *   0x141407957 sub_1414760a0
 *   0x141407969 sub_1414074f0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141407750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141407750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407750_1) == 32, "");

struct s_141407750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141407750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407750_32) == 56, "");

// 0x141407750 sub_141407750 (655 bytes)
// likely: the result (heuristic)
uint64_t sub_141407750(void *a1, struct s_141407750_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v14, *v17, *v19, *v24, *v27, *v29;
    struct s_141407750_32 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v20, v21, v22, v23, v25, v26,
        v28;

    v1 = (void *)a5;
    v2 = (struct s_141407750_32 *)a6;
    sub_141395570(a2->f0x18_64, v2);
    v3 = v2->f0x28_64;
    v4 = v2->f0x18_64;
    v5 = v2->f0x20_64;
    v2->f0x30_64 = (uint64_t)a2;
    if ((uint64_t)a3 < v3) {
        if (v2->f0x10_64 >= v3) {
            v5 = v3 - 16;
        } else {
            v5 = v3 - 80;
        }
    }
    v6 = (void *)v2->f0x10_64;
    v7 = (int64_t)((uint64_t)a3 - v4) >> 4;
    v8 = sub_1414070b0(v6, v7);
    v9 = v8 << 4;
    *(uint64_u *)v1 = v9;
    if (a4 > v9) {
        v10 = v9 + (uint64_t)a3;
        if (v10 >= v5) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v11 = v8 + v7;
        if (((uint8_t)(*(uint32_u *)(v6 + (v11 >> 4 << 2)) >> (((uint8_t)v11 << 1) & 0x1e)) & 3) != 0) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        v12 = (((uint64_t)(*(uint32_u *)(v10 + 8) & 0xf) << 4) | (*(uint32_u *)v10 & 0xf)) << 4;
        if (a4 <= v12 + v9) {
            sub_141475da0(a1, v10);
            v13 = v12 - a4 + v9;
            if (v13 != 0) {
                v14 = a3 + a4;
                sub_141407490(v14, v13, a2);
                sub_1414760a0(a1, v14);
                v15 = (uint64_t)v14 - v4;
                v16 = (int64_t)v15 >> 4;
                v17 = v6 + (v16 >> 4 << 2);
                v18 = v16 - 1 + (v13 >> 4);
                *(uint32_u *)v17 = *(uint32_u *)v17 & ~((uint32_t)3 << (((uint8_t)(v15 >> 4) << 1) & 0x1e));
                v19 = v6 + (v18 >> 4 << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & ~((uint32_t)3 << ((uint8_t)(v18 << 1) & 0x1e));
            }
            sub_1414074f0(v6, v7, a4 >> 4);
            return (uint64_t)a3;
        }
        a3 = NULL;
        return (uint64_t)a3;
    }
    if (a4 >= v9) {
        return (uint64_t)a3;
    }
    v20 = v9 + (uint64_t)a3;
    if (v20 >= v5 || (v21 = v8 + v7, ((uint8_t)(*(uint32_u *)(v6 + (v21 >> 4 << 2)) >> (((uint8_t)v21 << 1) & 0x1e)) & 3) != 0)) {
        v22 = 0;
    } else {
        v22 = (((uint64_t)(*(uint32_u *)(v20 + 8) & 0xf) << 4) | (*(uint32_u *)v20 & 0xf)) << 4;
    }
    v23 = v22 + (v9 - a4);
    if (v23 != 0) {
        if (v22 != 0) {
            sub_141475da0(a1, v20);
        }
        v24 = a3 + a4;
        sub_141407490(v24, v23, a2);
        sub_1414760a0(a1, v24);
        sub_1414074f0(v6, v7, a4 >> 4);
        v25 = (uint64_t)v24 - v4;
        v26 = (int64_t)v25 >> 4;
        v27 = v6 + (v26 >> 4 << 2);
        v28 = v26 - 1 + (v23 >> 4);
        *(uint32_u *)v27 = *(uint32_u *)v27 & ~((uint32_t)3 << (((uint8_t)(v25 >> 4) << 1) & 0x1e));
        v29 = v6 + (v28 >> 4 << 2);
        *(uint32_u *)v29 = *(uint32_u *)v29 & ~((uint32_t)3 << (((uint8_t)v28 << 1) & 0x1e));
    }
    return (uint64_t)a3;
}
