/* sub_1407b4730 @ 0x1407b4730
 * 1143 bytes, 18 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b4730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b4730_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4730_0) == 12, "");

struct s_1407b4730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4730_1) == 12, "");

struct s_1407b4730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4730_32) == 24, "");

struct s_1407b4730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4730_33) == 12, "");

// 0x1407b4730 sub_1407b4730 (1143 bytes)
// likely: the result (heuristic)
struct s_1407b4730_0 *sub_1407b4730(struct s_1407b4730_0 *a1, struct s_1407b4730_1 *a2)
{
    int32_t v1, v35;
    uint128_t v2, v3;
    float v4, v8, v12, v13, v15, v18, v21, v23, v27, v28, v32, v33, v38, v41, v42, v43;
    uint32_t v5;
    int64_t v6;
    void *v7, *v16, *v19, *v25, *v30, *v39;
    uint64_t v9, v11, v14, v17, v20, v22, v24, v26, v29, v31, v36, v37, v40;
    struct s_1407b4730_32 *v10;
    struct s_1407b4730_33 *v34;

    v1 = a2->f0x8_32;
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0.0f;
            goto L_b9;
        }
        v5 = 0;
        v6 = 0;
        v7 = (void *)a2->f0x0_64;
        v3 = 0;
        v2 = 0;
        v8 = 0.0f;
    } else {
        v7 = (void *)a2->f0x0_64;
        v9 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v6 = v9 << 2;
        v10 = v7 + 24;
        v11 = 2;
        v12 = 0.0f;
        v13 = 0.0f;
        v4 = 0.0f;
        do {
            v14 = *(uint64_u *)((void *)v10 - 24);
            v15 = *(float_u *)((void *)v10 - 16);
            v16 = v7 + (int64_t)((int32_t)(v11 - 1) % v1) * 12;
            v17 = *(uint64_u *)v16;
            v18 = *(float_u *)(v16 + 8);
            v19 = v7 + (int64_t)((int32_t)v11 % v1) * 12;
            v20 = *(uint64_u *)v19;
            v21 = *(float_u *)(v19 + 8);
            v22 = *(uint64_u *)((void *)v10 - 12);
            v23 = *(float_u *)((void *)v10 - 4);
            v24 = v10->f0x0_64;
            v25 = v7 + (int64_t)((int32_t)(v11 + 1) % v1) * 12;
            v26 = *(uint64_u *)v25;
            v27 = *(float_u *)(v25 + 8);
            v28 = v10->f0x8_f32;
            v29 = v10->f0xc_64;
            v30 = v7 + (int64_t)((int32_t)(v11 + 2) % v1) * 12;
            v31 = *(uint64_u *)v30;
            v32 = *(float_u *)(v30 + 8);
            v33 = v10->f0x14_f32;
            v12 = (v32 + v33) * (as_f32((uint32_t)(v29 >> 32)) - as_f32((uint32_t)(v31 >> 32))) + ((v27 + v28) * (as_f32((uint32_t)(v24 >> 32)) - as_f32((uint32_t)(v26 >> 32))) + ((v21 + v23) * (as_f32((uint32_t)(v22 >> 32)) - as_f32((uint32_t)(v20 >> 32))) + ((v18 + v15) * (as_f32((uint32_t)(v14 >> 32)) - as_f32((uint32_t)(v17 >> 32))) + v12)));
            v13 = (as_f32((uint32_t)v31) + as_f32((uint32_t)v29)) * (v33 - v32) + ((as_f32((uint32_t)v26) + as_f32((uint32_t)v24)) * (v28 - v27) + ((as_f32((uint32_t)v20) + as_f32((uint32_t)v22)) * (v23 - v21) + ((as_f32((uint32_t)v17) + as_f32((uint32_t)v14)) * (v15 - v18) + v13)));
            v4 = (as_f32((uint32_t)v29) - as_f32((uint32_t)v31)) * (as_f32((uint32_t)(v31 >> 32)) + as_f32((uint32_t)(v29 >> 32))) + ((as_f32((uint32_t)v24) - as_f32((uint32_t)v26)) * (as_f32((uint32_t)(v26 >> 32)) + as_f32((uint32_t)(v24 >> 32))) + ((as_f32((uint32_t)v22) - as_f32((uint32_t)v20)) * (as_f32((uint32_t)(v20 >> 32)) + as_f32((uint32_t)(v22 >> 32))) + ((as_f32((uint32_t)v14) - as_f32((uint32_t)v17)) * (as_f32((uint32_t)(v17 >> 32)) + as_f32((uint32_t)(v14 >> 32))) + v4)));
            v10 = (void *)v10 + 48;
            v11 = (uint32_t)v11 + 4;
            v9 = v9 - 1;
        } while (v9 != 0);
        if (v6 >= v1) {
            v2 = (uint128_t)as_u32(v13);
            v3 = (uint128_t)as_u32(v12);
            goto L_b9;
        }
        v5 = v6;
        v3 = (uint128_t)as_u32(v12);
        v2 = (uint128_t)as_u32(v13);
        v8 = v4;
    }
    v34 = v7 + v6 * 12;
    v35 = v5 + 1;
    v36 = v1 - v6;
    do {
        v37 = v34->f0x0_64;
        v38 = v34->f0x8_f32;
        v39 = v7 + (int64_t)(v35 % v1) * 12;
        v40 = *(uint64_u *)v39;
        v41 = *(float_u *)(v39 + 8);
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + (v41 + v38) * (as_f32((uint32_t)(v37 >> 32)) - as_f32((uint32_t)(v40 >> 32)))), 0, 32);
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + (as_f32((uint32_t)v40) + as_f32((uint32_t)v37)) * (v38 - v41)), 0, 32);
        v4 = v8 + (as_f32((uint32_t)v37) - as_f32((uint32_t)v40)) * (as_f32((uint32_t)(v40 >> 32)) + as_f32((uint32_t)(v37 >> 32)));
        v34 = (void *)v34 + 12;
        v35 = v35 + 1;
        v8 = v4;
        v36 = v36 - 1;
    } while (v36 != 0);
L_b9:
    v42 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + v4 * v4;
    if (f32_unordered(v42, 1.0f) || f32_lessgreater(v42, 1.0f)) {
        if (!(1e-8f > v42)) {
            v43 = 1.0f / f32_sqrt(v42);
            a1->f0x0_f32 = v43 * as_f32((uint32_t)v3);
            a1->f0x4_f32 = v43 * as_f32((uint32_t)v2);
            a1->f0x8_f32 = v43 * v4;
        } else {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
        }
    } else {
        a1->f0x0_64 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
        a1->f0x8_f32 = v4;
    }
    return a1;
}
