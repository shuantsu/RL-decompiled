/* sub_1417f6340 @ 0x1417f6340
 * 935 bytes, 21 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f6391 sub_141771df0
 *   0x1417f63a1 sub_141779e20
 *   0x1417f64bf sub_141771df0
 *   0x1417f6558 sub_14177ace0
 *   0x1417f6567 sub_141771df0
 *   0x1417f6619 sub_141788780
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f6340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f6340_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_1) == 12, "");

struct s_141779e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f6340_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_0) == 12, "");

struct s_1417f6340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_3) == 12, "");

struct s_1417f6340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_32) == 12, "");

struct s_1417f6340_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_33) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f6340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_34) == 12, "");

struct s_1417f6340_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417f6340_35) == 12, "");

struct s_1417f6340_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6340_36) == 12, "");

// 0x1417f6340 sub_1417f6340 (935 bytes)
// likely: the result (heuristic)
float sub_1417f6340(struct s_1417f6340_0 *a1, struct s_1417f6340_1 *a2, struct s_141779e20_2 *a3, struct s_1417f6340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1417f6340_32 *v1;
    uint32_t v2, v9, v25, v31;
    float v3, v4, v5, v6, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v36, v38, v39, v40, v42, v43, v44, v45, v46, v47;
    uint128_t v7;
    struct s_1417f6340_33 *v13;
    struct s_1417f6340_34 *v29;
    struct s_1417f6340_35 *v30;
    bool v32;
    uint64_t v33, v34, v35, v37;
    struct s_1417f6340_36 *v41;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_47[15];

    sub_141771df0(a2, local_a8, a1);
    v1 = (struct s_1417f6340_32 *)sub_141779e20(local_a8, &local_b8, a3);
    v2 = v1->f0x8_32;
    *(uint64_u *)local_88 = v1->f0x0_64;
    v3 = *(float_u *)&local_88[4];
    v4 = *(float_u *)local_88;
    local_80 = v2;
    v5 = as_f32(local_80);
    v6 = v3 * v3 + v4 * v4 + v5 * v5;
    if (!f32_lessgreater(v6, 0.0f)) {
        v7 = (uint128_t)as_u32(v3);
        v8 = v4;
        v9 = v2;
    } else {
        v10 = 1.0f / f32_sqrt(v6);
        v5 = v5 * v10;
        v11 = v4 * v10;
        v12 = v3 * v10;
        local_80 = as_u32(v5);
        v9 = local_80;
        *(float_u *)local_88 = v11;
        *(float_u *)&local_88[4] = v12;
        v7 = (uint128_t)as_u32(v12);
        v8 = v11;
    }
    v13 = (struct s_1417f6340_33 *)a5;
    v14 = as_f32((uint32_t)v7) * v13->f0x4_f32;
    v15 = v5 * a4->f0x8_f32;
    v16 = as_f32((uint32_t)v7) * a4->f0x4_f32 + v8 * a4->f0x0_f32;
    v17 = v8 * v13->f0x0_f32;
    v18 = as_f32(as_u32(v8 * a1->f0x0_f32 + as_f32((uint32_t)v7) * a1->f0x4_f32 + v5 * a1->f0x8_f32) ^ 0x80000000);
    local_7c = as_u32(v18);
    v19 = v16 + v15 + v18;
    if (!((v14 + v17 + v5 * v13->f0x8_f32 + v18) * v19 > 0.0f)) {
        sub_141771df0(v13, &local_b8, a4);
        v20 = as_f32(local_b4);
        v21 = as_f32(local_b8);
        v22 = as_f32(local_b0);
        v23 = v21 * v21;
        v24 = v20 * v20 + v23 + v22 * v22;
        if (!f32_lessgreater(v24, 0.0f)) {
            v25 = as_u32(v23);
        } else {
            v26 = f32_sqrt(v24);
            v27 = 1.0f / v26;
            v21 = v21 * v27;
            v20 = v20 * v27;
            v22 = v22 * v27;
            local_b8 = as_u32(v21);
            local_b4 = as_u32(v20);
            local_b0 = as_u32(v22);
            v25 = as_u32(v26);
        }
        v28 = v20 * as_f32((uint32_t)v7) + v21 * v8 + v22 * v5;
        if (!f32_lessgreater(v28, 0.0f)) {
            return as_f32(v25);
        }
        v29 = (struct s_1417f6340_34 *)sub_141771df0(a4, &local_b8, sub_14177ace0(&local_b8, local_98, insert128(v7, as_u32(v19 / v28), 0, 32)));
        v30 = (struct s_1417f6340_35 *)a7;
        v31 = *(uint32_u *)&local_88[4] & 0x7fffffff;
        v30->f0x0_64 = v29->f0x0_64;
        v30->f0x8_32 = v29->f0x8_32;
        v32 = v31 > (*(uint32_u *)local_88 & 0x7fffffff);
        if ((v9 & 0x7fffffff) > (*(uint32_u *)(local_47 + ((uint64_t)v32 << 2) - 65) & 0x7fffffff)) {
            v33 = 1;
            v34 = 0;
        } else if (v32) {
            if (v32) {
                v33 = 2;
            } else {
                v33 = 1;
            }
            v34 = 0;
        } else {
            v33 = 2;
            v34 = 1;
        }
        v35 = v33 << 2;
        v36 = *(float_u *)(local_47 + v35 - 97);
        v37 = v34 << 2;
        v38 = *(float_u *)(local_47 + v37 - 97);
        v39 = (*(float_u *)((void *)v30 + v37) - *(float_u *)((void *)a1 + v37)) * v36;
        v40 = ((*(float_u *)((void *)v30 + v35) - *(float_u *)((void *)a1 + v35)) * v38 - v39) / (v38 * *(float_u *)((void *)a3 + v35) - v36 * *(float_u *)((void *)a3 + v37));
        *(float_u *)a6 = v40;
        if (v40 >= 0.0f) {
            v41 = (struct s_1417f6340_36 *)sub_141788780(local_98, v40, a3);
            v42 = v30->f0x4_f32;
            v43 = v30->f0x8_f32;
            v44 = v30->f0x0_f32 - v41->f0x0_f32;
            v30->f0x0_f32 = v44;
            v45 = v42 - v41->f0x4_f32;
            v30->f0x4_f32 = v45;
            v46 = v43 - v41->f0x8_f32;
            v30->f0x8_f32 = v46;
            v47 = a1->f0x8_f32 - v46;
            if (!((a2->f0x4_f32 - v45) * (a1->f0x4_f32 - v45) + (a2->f0x0_f32 - v44) * (a1->f0x0_f32 - v44) + (a2->f0x8_f32 - v46) * v47 >= 0.0f)) {
                return v47;
            }
            return v47;
        }
        return v39;
    }
    return v17;
}
