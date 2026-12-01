/* sub_1417b76b0 @ 0x1417b76b0
 * 957 bytes, 33 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b780a sub_14177ace0
 *   0x1417b7837 sub_14177ace0
 *   0x1417b78a8 sub_14177ace0
 *   0x1417b79e0 sub_1417b0f80
 *   0x1417b7a0f sub_14177ace0
 *   0x1417b7a1e sub_141771df0
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1417b76b0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b76b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_0) == 12, "");

struct s_1417b76b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_2) == 12, "");

struct s_1417b76b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_3) == 12, "");

struct s_1417b76b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_32) == 36, "");

struct s_1417b76b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_33) == 12, "");

struct s_1417b76b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_34) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b76b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_35) == 12, "");

struct s_1417b76b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b76b0_36) == 12, "");

// 0x1417b76b0 sub_1417b76b0 (957 bytes)
// likely: the result (heuristic)
double sub_1417b76b0(struct s_1417b76b0_0 *a1, uint128_t a2, struct s_1417b76b0_2 *a3, struct s_1417b76b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v2, v3, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30;
    struct s_1417b76b0_32 *v4;
    uint128_t v8, v9, v10;
    struct s_1417b76b0_33 *v22;
    struct s_1417b76b0_34 *v23;
    struct s_1417b76b0_35 *v31;
    struct s_1417b76b0_36 *v32;
    uint64_t v33;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[20];

    v1 = a1->f0x0_f32 - a3->f0x0_f32;
    v2 = a1->f0x8_f32 - a3->f0x8_f32;
    v3 = a1->f0x4_f32 - a3->f0x4_f32;
    v4 = (struct s_1417b76b0_32 *)a5;
    v5 = v3 * v4->f0x4_f32 + v1 * v4->f0x0_f32 + v2 * v4->f0x8_f32;
    v6 = v3 * v4->f0x10_f32 + v1 * v4->f0xc_f32 + v2 * v4->f0x14_f32;
    v7 = v3 * v4->f0x1c_f32 + v1 * v4->f0x18_f32 + v2 * v4->f0x20_f32;
    if (v5 >= 0.0f) {
        v8 = 0x3f800000;
    } else {
        v5 = as_f32(as_u32(v5) ^ 0x80000000);
        v8 = 0xbf800000;
    }
    if (v6 >= 0.0f) {
        v9 = 0x3f800000;
    } else {
        v6 = as_f32(as_u32(v6) ^ 0x80000000);
        v9 = 0xbf800000;
    }
    if (v7 >= 0.0f) {
        v10 = 0x3f800000;
    } else {
        v7 = as_f32(as_u32(v7) ^ 0x80000000);
        v10 = 0xbf800000;
    }
    v11 = v5 - a4->f0x0_f32;
    if (v11 > as_f32((uint32_t)a2)) {
        return 0.0;
    }
    v12 = v6 - a4->f0x4_f32;
    if (v12 > as_f32((uint32_t)a2)) {
        return 0.0;
    }
    v13 = v7 - a4->f0x8_f32;
    if (v13 > as_f32((uint32_t)a2)) {
        return 0.0;
    }
    if (v11 >= 0.0f) {
        if (v12 >= 0.0f) {
            v14 = v11 * v11;
            if (v13 >= 0.0f) {
                v15 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
                v16 = v12 * v12 + v14 + v13 * v13;
                if (v16 > v15) {
                    return as_f64((uint64_t)insert128(a2, as_u32(v15), 0, 32));
                }
                v17 = f32_sqrt(v16);
                v18 = 1.0f / v17;
                local_88 = as_u32(v11 * as_f32((uint32_t)v8) * v18);
                local_84 = as_u32(v12 * as_f32((uint32_t)v9) * v18);
                local_80 = as_u32(v13 * as_f32((uint32_t)v10) * v18);
            } else {
                v19 = v12 * v12 + v14;
                v20 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
                if (v19 > v20) {
                    return as_f64((uint64_t)insert128(a2, as_u32(v20), 0, 32));
                }
                local_80 = 0;
                v17 = f32_sqrt(v19);
                v21 = 1.0f / v17;
                local_88 = as_u32(v11 * as_f32((uint32_t)v8) * v21);
                local_84 = as_u32(v12 * as_f32((uint32_t)v9) * v21);
            }
        } else {
            if (!(v13 >= 0.0f)) {
                v22 = (struct s_1417b76b0_33 *)sub_14177ace0(v4, local_7c, v8);
                v23 = (struct s_1417b76b0_34 *)a7;
                v23->f0x0_64 = v22->f0x0_64;
                v24 = as_f32((uint32_t)a2) - v11;
                goto L_b29;
            }
            v25 = v13 * v13 + v11 * v11;
            v26 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
            if (v25 > v26) {
                return as_f64((uint64_t)insert128(a2, as_u32(v26), 0, 32));
            }
            local_84 = 0;
            v17 = f32_sqrt(v25);
            v27 = 1.0f / v17;
            local_88 = as_u32(v11 * as_f32((uint32_t)v8) * v27);
            local_80 = as_u32(v13 * as_f32((uint32_t)v10) * v27);
        }
    } else {
        if (!(v12 >= 0.0f)) {
            v22 = (struct s_1417b76b0_33 *)sub_14177ace0((void *)v4 + 24, &local_88, v10);
            v23 = (struct s_1417b76b0_34 *)a7;
            v23->f0x0_64 = v22->f0x0_64;
            v24 = as_f32((uint32_t)a2) - v13;
            goto L_b29;
        }
        if (!(v13 >= 0.0f)) {
            v22 = (struct s_1417b76b0_33 *)sub_14177ace0((void *)v4 + 12, &local_88, v9);
            v23 = (struct s_1417b76b0_34 *)a7;
            v23->f0x0_64 = v22->f0x0_64;
            v24 = as_f32((uint32_t)a2) - v12;
            goto L_b29;
        }
        v28 = v13 * v13 + v12 * v12;
        v29 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
        if (v28 > v29) {
            return as_f64((uint64_t)insert128(a2, as_u32(v29), 0, 32));
        }
        local_88 = 0;
        v17 = f32_sqrt(v28);
        v30 = 1.0f / v17;
        local_84 = as_u32(v12 * as_f32((uint32_t)v9) * v30);
        local_80 = as_u32(v13 * as_f32((uint32_t)v10) * v30);
    }
    v22 = (struct s_1417b76b0_33 *)sub_1417b0f80(&local_88, local_7c, v4);
    v23 = (struct s_1417b76b0_34 *)a7;
    v23->f0x0_64 = v22->f0x0_64;
    v24 = as_f32((uint32_t)a2) - v17;
L_b29:
    v23->f0x8_32 = v22->f0x8_32;
    *(float_u *)a8 = v24;
    v31 = (struct s_1417b76b0_35 *)sub_141771df0(a1, &local_88, sub_14177ace0(v23, local_7c, a2));
    v32 = (struct s_1417b76b0_36 *)a6;
    v33 = v31->f0x0_64;
    v32->f0x0_64 = v33;
    v32->f0x8_32 = v31->f0x8_32;
    return as_f64(v33);
}
