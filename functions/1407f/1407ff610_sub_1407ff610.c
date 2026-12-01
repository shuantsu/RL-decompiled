/* sub_1407ff610 @ 0x1407ff610
 * 895 bytes, 15 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407ff610(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b3440_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407ff610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff610_0) == 12, "");

struct s_1407ff610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff610_1) == 104, "");

// 0x1407ff610 sub_1407ff610 (895 bytes)
// likely: the result (heuristic)
int32_t sub_1407ff610(struct s_1407ff610_0 *a1, struct s_1407ff610_1 *a2)
{
    int32_t v1, v8, v12, v27;
    uint64_t v2, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28, v30, v31;
    uint32_t v3;
    int64_t v4, v9, v29;
    void *v5, *v6, *v11;
    float v7, v25;

    v1 = a1->f0x8_32;
    if (v1 <= 2) {
        return 0;
    }
    if (v1 < 4) {
        if (v1 < 1) {
            return (uint32_t)0.0f > 0.0f;
        }
        v2 = 0;
        v3 = v1 - 1;
        v4 = 0;
        v5 = (void *)a1->f0x0_64;
        v6 = (void *)a2->f0x60_64;
        v7 = 0.0f;
    } else {
        v5 = (void *)a1->f0x0_64;
        v8 = v1 - 1;
        v6 = (void *)a2->f0x60_64;
        v9 = 0;
        v10 = 1;
        v11 = v5 + 4;
        v2 = 0;
        v7 = 0.0f;
        do {
            v12 = v10 + 1;
            v13 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)(int32_t)(v9 != 0 ? (uint32_t)(v10 - 2) : (uint32_t)v8) << 1)) * 56);
            v14 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v11 - 4) * 56);
            v15 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)((int32_t)v10 % v1) << 1)) * 56);
            v16 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)(int32_t)(v9 == -1 ? (uint32_t)v8 : (uint32_t)v2) << 1)) * 56);
            v17 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v11 - 2) * 56);
            v18 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)(v12 % v1) << 1)) * 56);
            v19 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)(int32_t)(v9 == -2 ? (uint32_t)v8 : (uint32_t)v10) << 1)) * 56);
            v20 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)v11 * 56);
            v21 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)((int32_t)(v10 + 2) % v1) << 1)) * 56);
            v2 = (uint32_t)v2 + 4;
            v4 = v9 + 4;
            v22 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)(v9 == -3 ? v8 : v12) << 1)) * 56);
            v23 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v11 + 2) * 56);
            v24 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)((int32_t)(v10 + 3) % v1) << 1)) * 56);
            v25 = v7 + ((as_f32((uint32_t)v14) - as_f32((uint32_t)v13)) * (as_f32((uint32_t)(v15 >> 32)) - as_f32((uint32_t)(v13 >> 32))) - (as_f32((uint32_t)v15) - as_f32((uint32_t)v13)) * (as_f32((uint32_t)(v14 >> 32)) - as_f32((uint32_t)(v13 >> 32)))) + ((as_f32((uint32_t)v17) - as_f32((uint32_t)v16)) * (as_f32((uint32_t)(v18 >> 32)) - as_f32((uint32_t)(v16 >> 32))) - (as_f32((uint32_t)v18) - as_f32((uint32_t)v16)) * (as_f32((uint32_t)(v17 >> 32)) - as_f32((uint32_t)(v16 >> 32)))) + ((as_f32((uint32_t)v20) - as_f32((uint32_t)v19)) * (as_f32((uint32_t)(v21 >> 32)) - as_f32((uint32_t)(v19 >> 32))) - (as_f32((uint32_t)v21) - as_f32((uint32_t)v19)) * (as_f32((uint32_t)(v20 >> 32)) - as_f32((uint32_t)(v19 >> 32)))) + ((as_f32((uint32_t)v23) - as_f32((uint32_t)v22)) * (as_f32((uint32_t)(v24 >> 32)) - as_f32((uint32_t)(v22 >> 32))) - (as_f32((uint32_t)v24) - as_f32((uint32_t)v22)) * (as_f32((uint32_t)(v23 >> 32)) - as_f32((uint32_t)(v22 >> 32))));
            v7 = v25;
            v9 = v4;
            v10 = (uint32_t)v10 + 4;
            v11 = v11 + 8;
        } while (v9 < (int64_t)v1 - 3);
        if (v4 >= v1) {
            return v25 > 0.0f;
        }
        v3 = v8;
    }
    v26 = (uint32_t)(v2 + 1);
    for (;;) {
        if (v4 == 0) {
            v27 = v3;
        } else {
            v27 = v26 - 2;
        }
        v28 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)v27 << 1)) * 56);
        v29 = v4 + 1;
        v30 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + (v4 << 1)) * 56);
        v31 = *(uint64_u *)(v6 + (uint64_t)*(uint16_u *)(v5 + ((int64_t)((int32_t)v26 % v1) << 1)) * 56);
        v25 = v7 + ((as_f32((uint32_t)v30) - as_f32((uint32_t)v28)) * (as_f32((uint32_t)(v31 >> 32)) - as_f32((uint32_t)(v28 >> 32))) - (as_f32((uint32_t)v31) - as_f32((uint32_t)v28)) * (as_f32((uint32_t)(v30 >> 32)) - as_f32((uint32_t)(v28 >> 32))));
        if (v29 >= v1) {
            return v25 > 0.0f;
        }
        v4 = v29;
        v26 = (uint32_t)v26 + 1;
        v7 = v25;
    }
}
