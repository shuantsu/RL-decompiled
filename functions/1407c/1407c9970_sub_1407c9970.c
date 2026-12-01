/* sub_1407c9970 @ 0x1407c9970
 * 1094 bytes, 15 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c9aa2 sub_1406f4a00
 *   0x1407c9b59 sub_1407f8050
 *   0x1407c9b8c sub_1407f8050
 *   0x1407c9bbe sub_1407f8050
 *   0x1407c9bf1 sub_1407f8050
 *   0x1407c9c24 sub_1407f8050
 *   0x1407c9c57 sub_1407f8050
 *   0x1407c9c88 sub_1407f8050
 *   0x1407c9cb9 sub_1407f8050
 *   0x1407c9ce8 sub_1407f8050
 *   0x1407c9d0d sub_1407f8050
 *   0x1407c9d32 sub_1407f8050
 *   0x1407c9d57 sub_1407f8050
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407c9970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1150_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407c9970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407c9970_34 * */
    uint64_t f0x20_64; /* struct s_1407c9970_33 * */
    uint64_t f0x28_64; /* struct s_1407c9970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_0) == 48, "");

struct s_1407c9970_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_1) == 12, "");

struct s_1407c9970_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_2) == 12, "");

struct s_1407c9970_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_32) == 12, "");

struct s_1407c9970_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_33) == 12, "");

struct s_1407c9970_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c9970_34) == 12, "");

// 0x1407c9970 sub_1407c9970 (1094 bytes)
// likely: the result (heuristic)
int32_t sub_1407c9970(struct s_1407c9970_0 *a1, struct s_1407c9970_1 *a2, struct s_1407c9970_2 *a3)
{
    struct s_1407c9970_32 *v1, *v28;
    struct s_1407c9970_33 *v2, *v21;
    float v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1407c9970_34 *v8, *v20;
    uint64_t v19;
    uint32_t v41;
    uint8_t local_b8[12];

    v1 = (struct s_1407c9970_32 *)a1->f0x28_64;
    v2 = (struct s_1407c9970_33 *)a1->f0x20_64;
    v3 = v2->f0x4_f32;
    v4 = v2->f0x8_f32;
    v5 = v1->f0x4_f32 - v3;
    v6 = v2->f0x0_f32;
    v7 = v1->f0x8_f32 - v4;
    v8 = (struct s_1407c9970_34 *)a1->f0x18_64;
    v9 = v1->f0x0_f32 - v6;
    v10 = v3 - v8->f0x4_f32;
    v11 = v4 - v8->f0x8_f32;
    v12 = v6 - v8->f0x0_f32;
    v13 = v11 * v5 - v10 * v7;
    v14 = v10 * v9 - v12 * v5;
    *(float_u *)local_b8 = v13;
    v15 = v13 * a2->f0x0_f32;
    v16 = v12 * v7 - v11 * v9;
    *(float_u *)&local_b8[8] = v14;
    v17 = as_f32(as_u32(v13) & 0x7fffffff) * a3->f0x0_f32;
    v18 = v14 * a2->f0x8_f32;
    *(float_u *)&local_b8[4] = v16;
    sub_1406f4a00(a1, local_b8, v16 * a2->f0x4_f32 + v15 + v18, as_f32((uint32_t)((uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * a3->f0x4_f32 + v17 + as_f32(as_u32(v14) & 0x7fffffff) * a3->f0x8_f32, /*out rax*/ &v19);
    if ((uint32_t)v19 == 0) {
        return 0;
    }
    v20 = (struct s_1407c9970_34 *)a1->f0x18_64;
    v21 = (struct s_1407c9970_33 *)a1->f0x20_64;
    *(uint32_u *)&local_b8[8] = 0;
    v22 = v20->f0x0_f32;
    v23 = v21->f0x0_f32;
    v24 = v21->f0x4_f32;
    v25 = v20->f0x4_f32;
    v26 = v23 - v22;
    v27 = v20->f0x8_f32;
    v28 = (struct s_1407c9970_32 *)a1->f0x28_64;
    v29 = v24 - v25;
    v30 = v21->f0x8_f32;
    v31 = v30 - v27;
    v32 = v28->f0x0_f32;
    *(float_u *)local_b8 = v29;
    v33 = v32 - v23;
    v34 = v28->f0x4_f32;
    v35 = v22 - v32;
    v36 = v34 - v24;
    v37 = v28->f0x8_f32;
    v38 = v27 - v37;
    v39 = v37 - v30;
    v40 = v25 - v34;
    *(uint32_u *)&local_b8[4] = as_u32(v26) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)local_b8 = v36;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[4] = as_u32(v33) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)local_b8 = v40;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint32_u *)&local_b8[4] = as_u32(v35) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)&local_b8[8] = v26;
    *(uint32_u *)&local_b8[4] = 0;
    *(uint32_u *)local_b8 = as_u32(v31) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)&local_b8[8] = v33;
    *(uint32_u *)&local_b8[4] = 0;
    *(uint32_u *)local_b8 = as_u32(v39) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)&local_b8[8] = v35;
    *(uint32_u *)&local_b8[4] = 0;
    *(uint32_u *)local_b8 = as_u32(v38) ^ 0x80000000;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) == 0) {
        return 0;
    }
    *(float_u *)&local_b8[4] = v31;
    *(uint32_u *)&local_b8[8] = as_u32(v29) ^ 0x80000000;
    *(uint32_u *)local_b8 = 0;
    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0) {
        *(float_u *)&local_b8[4] = v39;
        *(uint32_u *)&local_b8[8] = as_u32(v36) ^ 0x80000000;
        *(uint32_u *)local_b8 = 0;
        if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0) {
            *(float_u *)&local_b8[4] = v38;
            *(uint32_u *)&local_b8[8] = as_u32(v40) ^ 0x80000000;
            *(uint32_u *)local_b8 = 0;
            if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0) {
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[8] = 0x3f800000;
                if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0) {
                    *(uint64_u *)local_b8 = 0x3f800000;
                    *(uint32_u *)&local_b8[8] = 0;
                    if ((uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0) {
                        *(uint32_u *)local_b8 = 0;
                        *(uint64_u *)&local_b8[4] = 0x3f800000;
                        v41 = (uint32_t)sub_1407f8050(a1, local_b8, a2, a3) != 0;
                        return v41;
                    }
                }
            }
        }
    }
    return 0;
}
