/* sub_141900060 @ 0x141900060
 * 1805 bytes, 62 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * structure: 32 ifs, 0 switches, 0 loops, 26 gotos, 6 labels
 * premises: P5 24 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141900060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765770_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141900060_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900060_0) == 24, "");

struct s_141900060_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900060_1) == 24, "");

// 0x141900060 sub_141900060 (1805 bytes)
// likely: the result (heuristic)
uint128_t sub_141900060(struct s_141900060_0 *a1, struct s_141900060_1 *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v25, v26, v30, v31, v32, v33, v34, v35, v38, v39, v41, v42;
    uint128_t v19, v24, v27, v28, v29, v36, v37, v40, v43;

    v1 = a2->f0x14_f32 - a2->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x10_f32 - v2;
    v4 = v2 - a2->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0xc_f32 - v5;
    v7 = a1->f0x8_f32;
    v8 = v5 - a2->f0x0_f32;
    v9 = a1->f0x14_f32 - v7;
    v10 = a2->f0xc_f32 - a2->f0x0_f32;
    v11 = a2->f0x10_f32 - a2->f0x4_f32;
    v12 = v7 - a2->f0x8_f32;
    v13 = v6 * v6 + v3 * v3 + v9 * v9;
    v14 = as_f32(as_u32(v3) ^ 0x80000000) * v11 + as_f32(as_u32(v6) ^ 0x80000000) * v10 + as_f32(as_u32(v9) ^ 0x80000000) * v1;
    v15 = v11 * v11 + v10 * v10 + v1 * v1;
    v16 = v8 * v6 + v4 * v3 + v12 * v9;
    v17 = v4 * v4 + v8 * v8 + v12 * v12;
    v18 = as_f32(as_u32(v15 * v13 - v14 * v14) & 0x7fffffff);
    if (v18 >= 0.01f) {
        v19 = (uint128_t)as_u32(v4) ^ 0x80000000;
        v20 = as_f32((uint32_t)v19) * v11 + as_f32(as_u32(v8) ^ 0x80000000) * v10 + as_f32(as_u32(v12) ^ 0x80000000) * v1;
        v21 = v20 * v14 - v16 * v15;
        v22 = v16 * v14 - v20 * v13;
        if (!(v21 >= 0.0f)) {
            if (!(v22 >= 0.0f)) {
                if (!(v16 >= 0.0f)) goto L_14190053b;
            } else if (v22 > v18) {
                v23 = v16 + v14;
                if (!(v23 >= 0.0f)) {
                    v24 = (uint128_t)as_u32(v23);
                    v25 = 1.0f;
                    v26 = 1.0f;
                    goto L_b35;
                }
            }
            if (v20 >= 0.0f) {
                v25 = 0.0f;
                v26 = 0.0f;
                v27 = (uint128_t)as_u32(v17);
                goto L_b56;
            }
            if (!(as_f32(as_u32(v20) ^ 0x80000000) >= v15)) {
                v28 = insert128(v19, as_u32(v20 / v15), 0, 32) ^ 0x80000000;
                v29 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v20), 0, 32);
                v25 = 0.0f;
                v26 = as_f32((uint32_t)v28);
                goto L_b55;
            }
            v29 = insert128(v19, as_u32(v20 + v20 + v15), 0, 32);
            v25 = 0.0f;
            v26 = 1.0f;
            goto L_b55;
        }
        if (v21 > v18) {
            if (!(v22 >= 0.0f)) {
                if (!(as_f32(as_u32(v16) ^ 0x80000000) >= v13)) {
                    if (!(v16 >= 0.0f)) goto L_14190032e;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    v27 = (uint128_t)as_u32(v17);
                    goto L_b56;
                }
            } else if (v22 > v18) {
                v30 = v16 + v14;
                if (!(as_f32(as_u32(v30) ^ 0x80000000) > v13)) {
                    if (!(v30 >= 0.0f)) {
                        v25 = as_f32(as_u32(v30 / v13) ^ 0x80000000);
                        v29 = (uint128_t)as_u32(v30 * v25 + v15 + (v20 + v20));
                        v26 = 1.0f;
                        goto L_b55;
                    }
                    v29 = insert128(v19, as_u32(v20 + v20 + v15), 0, 32);
                    v25 = 0.0f;
                    v26 = 1.0f;
                    goto L_b55;
                }
            }
            v31 = v20 + v14;
            if (v31 >= 0.0f) {
                v29 = (uint128_t)as_u32(v16 + v16 + v13);
                v25 = 1.0f;
                v26 = 0.0f;
                goto L_b54;
            }
            v32 = v16 + v16;
            if (!(as_f32(as_u32(v31) ^ 0x80000000) >= v15)) {
                v26 = as_f32(as_u32(v31 / v15) ^ 0x80000000);
                v29 = insert128(v19, as_u32(v31 * v26 + v13 + v32), 0, 32);
                v25 = 1.0f;
                goto L_b55;
            }
            v25 = 1.0f;
            v26 = 1.0f;
            v27 = insert128(v19, as_u32(v31 + v31 + v32 + (v15 + v13 + v17)), 0, 32);
            goto L_b56;
        }
        if (!(v22 >= 0.0f)) {
            if (!(v16 >= 0.0f)) goto L_14190053b;
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = (uint128_t)as_u32(v17);
            goto L_b56;
        }
        if (!(v22 > v18)) {
            v33 = 1.0f / v18;
            v26 = v22 * v33;
            v25 = v21 * v33;
            v29 = (uint128_t)as_u32((v26 * v15 + v25 * v14 + (v20 + v20)) * v26 + (v26 * v14 + v25 * v13 + (v16 + v16)) * v25);
            goto L_b54;
        }
        v34 = v16 + v14;
        if (v34 >= 0.0f) {
            v29 = insert128(v19, as_u32(v20 + v20 + v15), 0, 32);
            v25 = 0.0f;
            v26 = 1.0f;
            goto L_b54;
        }
        v24 = (uint128_t)as_u32(v34);
        v25 = 1.0f;
        v26 = 1.0f;
    L_b35:
        v35 = v20 + v20;
        if (!(as_f32((uint32_t)v24 ^ 0x80000000) >= v13)) {
            v25 = as_f32(as_u32(as_f32((uint32_t)v24) / v13) ^ 0x80000000);
            v29 = insert128(v24, as_u32(as_f32((uint32_t)v24) * v25 + v15 + v35), 0, 32);
            goto L_b55;
        }
        v27 = insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v24) + v35 + (v15 + v13 + v17)), 0, 32);
        goto L_b56;
    L_14190053b:
        if (as_f32(as_u32(v16) ^ 0x80000000) >= v13) {
            v29 = (uint128_t)as_u32(v16 + v16 + v13);
            v25 = 1.0f;
            v26 = 0.0f;
            goto L_b55;
        }
    L_14190032e:
        v36 = (uint128_t)as_u32(v16 / v13) ^ 0x80000000;
        v29 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v16), 0, 32);
        v25 = as_f32((uint32_t)v36);
        v26 = 0.0f;
        goto L_b55;
    }
    if (!(v14 > 0.0f)) {
        if (as_f32(as_u32(v16) ^ 0x80000000) >= v13) {
            v29 = (uint128_t)as_u32(v16 + v16 + v13);
            v25 = 1.0f;
            v26 = 0.0f;
            goto L_b54;
        }
        if (v16 > 0.0f) {
            v37 = (uint128_t)as_u32(v4) ^ 0x80000000;
            v38 = as_f32((uint32_t)v37) * v11 + as_f32(as_u32(v8) ^ 0x80000000) * v10 + as_f32(as_u32(v12) ^ 0x80000000) * v1;
            v39 = v38 + v38;
            if (!(v16 >= as_f32(as_u32(v14) ^ 0x80000000))) {
                v26 = as_f32(as_u32(v16 / v14) ^ 0x80000000);
                v29 = insert128(v37, as_u32((v39 + v26 * v15) * v26), 0, 32);
                v25 = 0.0f;
                goto L_b54;
            }
            v29 = insert128(v37, as_u32(v39 + v15), 0, 32);
            v25 = 0.0f;
            v26 = 1.0f;
            goto L_b54;
        }
    } else {
        if (v16 >= 0.0f) {
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = (uint128_t)as_u32(v17);
            goto L_b56;
        }
        if (as_f32(as_u32(v16) ^ 0x80000000) > v13) {
            v40 = (uint128_t)as_u32(v4) ^ 0x80000000;
            v41 = v16 + v13;
            v42 = as_f32((uint32_t)v40) * v11 + as_f32(as_u32(v8) ^ 0x80000000) * v10 + as_f32(as_u32(v12) ^ 0x80000000) * v1;
            if (!(as_f32(as_u32(v41) ^ 0x80000000) >= v14)) {
                v26 = as_f32(as_u32(v41 / v14) ^ 0x80000000);
                v25 = 1.0f;
                v27 = insert128(v40, as_u32((v42 + v42 + (v14 + v14) + v26 * v15) * v26 + (v16 + v16 + v13 + v17)), 0, 32);
                goto L_b56;
            }
            v25 = 1.0f;
            v26 = 1.0f;
            v27 = (uint128_t)as_u32(v16 + v16 + (v14 + v14) + (v42 + v42) + (v15 + v13 + v17));
            goto L_b56;
        }
    }
    v43 = (uint128_t)as_u32(v16 / v13) ^ 0x80000000;
    v29 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v16), 0, 32);
    v25 = as_f32((uint32_t)v43);
    v26 = 0.0f;
L_b54:
L_b55:
    v27 = insert128(v29, as_u32(as_f32((uint32_t)v29) + v17), 0, 32);
L_b56:
    if (a3 != NULL) {
        *(float_u *)a3 = v25;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v26;
    }
    return v27 & 0x7fffffff;
}
