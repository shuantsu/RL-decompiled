/* sub_1407b60f0 @ 0x1407b60f0
 * 590 bytes, 25 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * interface:
 *   signature: i32@rax sub_1407b60f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b60f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b60f0_1) == 28, "");

struct s_1407b60f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b60f0_3) == 28, "");

struct s_1407b60f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b60f0_0) == 104, "");

// 0x1407b60f0 sub_1407b60f0 (590 bytes)
// likely: the result (heuristic)
int32_t sub_1407b60f0(struct s_1407b60f0_0 *a1, struct s_1407b60f0_1 *a2, struct s_1407b60f0_1 *a3, struct s_1407b60f0_3 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v7, *v11, *v19, *v24, *v25, *v31;
    uint16_t v4, v17, v21, v23, v28;
    uint64_t v5, v6, v8, v9, v10, v12, v13, v15, v16, v22, v26, v27, v29, v30, v34;
    int32_t v14, v20;
    bool v18, v41;
    float v32, v33, v35, v36, v37, v38, v39, v40;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a5;
    v5 = a2->f0x10_64;
    v6 = v5 + ((int64_t)(int32_t)a2->f0x18_32 << 1);
    v7 = (void *)v5;
    while ((uint64_t)v7 < v6) {
        if (*(uint16_u *)v7 == v4) {
            v8 = (int64_t)((uint64_t)v7 - v5) >> 1;
            goto L_b4;
        }
        v7 = v7 + 2;
    }
    v8 = 0xffffffff;
L_b4:
    v9 = a3->f0x10_64;
    v10 = v9 + ((int64_t)(int32_t)a3->f0x18_32 << 1);
    v11 = (void *)v9;
    while ((uint64_t)v11 < v10) {
        if (*(uint16_u *)v11 == v4) {
            v12 = (int64_t)((uint64_t)v11 - v9) >> 1;
            goto L_b9;
        }
        v11 = v11 + 2;
    }
    v12 = 0xffffffff;
L_b9:
    v13 = a4->f0x10_64;
    v14 = a2->f0x18_32;
    v15 = (int32_t)(v8 + 1) % v14;
    v16 = v13 + ((int64_t)(int32_t)a4->f0x18_32 << 1);
    v17 = *(uint16_u *)(v5 + (v15 << 1));
    v18 = v13 >= v16;
    if (!v18) {
        v19 = (void *)v13;
        while (*(uint16_u *)v19 != v17) {
            v19 = v19 + 2;
            if ((uint64_t)v19 >= v16) goto L_b18;
        }
        if ((uint32_t)(((uint64_t)v19 - v13) >> 1) != -1) {
            v15 = (uint32_t)((int32_t)(v14 - 1 + (uint32_t)v8) % v14);
        }
    }
L_b18:
    v20 = a3->f0x18_32;
    v21 = *(uint16_u *)(v5 + ((int64_t)(int32_t)v15 << 1));
    v22 = (int32_t)(v12 + 1) % v20;
    v23 = *(uint16_u *)(v9 + (v22 << 1));
    if (!v18) {
        v24 = (void *)v13;
        while (*(uint16_u *)v24 != v23) {
            v24 = v24 + 2;
            if ((uint64_t)v24 >= v16) goto L_b24;
        }
        if ((uint32_t)(((uint64_t)v24 - v13) >> 1) != -1) {
            v22 = (uint32_t)((int32_t)(v20 - 1 + (uint32_t)v12) % v20);
        }
    }
L_b24:
    v25 = (void *)a1->f0x60_64;
    v26 = (uint64_t)v21 * 56 + (uint64_t)v25;
    v27 = *(uint64_u *)v26;
    v28 = *(uint16_u *)(v9 + ((int64_t)(int32_t)v22 << 1));
    v29 = (uint64_t)v4 * 56 + (uint64_t)v25;
    v30 = *(uint64_u *)v29;
    v31 = (void *)(v29 + 8);
    v32 = *(float_u *)(v26 + 8) - *(float_u *)v31;
    v33 = as_f32((uint32_t)v27) - as_f32((uint32_t)v30);
    v34 = (uint64_t)v28 * 56 + (uint64_t)v25;
    v35 = *(float_u *)(v34 + 4) - as_f32((uint32_t)(v30 >> 32));
    v36 = as_f32((uint32_t)*(uint64_u *)v34) - as_f32((uint32_t)v30);
    v37 = *(float_u *)(v34 + 8) - *(float_u *)v31;
    v38 = as_f32((uint32_t)(v27 >> 32)) - as_f32((uint32_t)(v30 >> 32));
    v39 = v35 * v35 + v36 * v36 + v37 * v37;
    v40 = v38 * v38 + v33 * v33 + v32 * v32;
    v41 = !(v39 > v40);
    *(uint64_u *)v3 = v41 ? (uint64_t)a3 : (uint64_t)a2;
    *(uint64_u *)v2 = v41 ? (uint64_t)a2 : (uint64_t)a3;
    *(uint16_u *)v1 = v39 > v40 ? v21 : v28;
    return 1;
}
