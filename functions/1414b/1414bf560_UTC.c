/* UTC @ 0x1414bf560
 * name: UTC (registration table, likely)
 * registered (likely) as "UTC" in the table at 0x142018420 (10 entries)
 * 909 bytes, 36 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bf5c8 sub_141532de0
 *   0x1414bf683 sub_141532de0
 *   0x1414bf694 sub_14150bc50
 *   0x1414bf710 sub_141532de0
 *   0x1414bf772 sub_141532de0
 *   0x1414bf7d1 sub_141532de0
 *   0x1414bf82d sub_141532de0
 *   0x1414bf885 sub_141532de0
 *   0x1414bf89a sub_1414e77a0
 *   0x1414bf8d4 sub_1414e77a0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: void UTC(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bf560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bf560_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414bf560_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf560_0) == 64, "");

struct s_1414bf560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf560_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bf560_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf560_33) == 16, "");

// 0x1414bf560 UTC (909 bytes)
// likely: that there is no result (heuristic)
void UTC(struct s_1414bf560_0 *a1)
{
    struct s_1414bf560_33 *v1, *v37;
    struct s_1414bf560_32 *v2, *v9, *v16, *v21, *v25, *v29, *v33;
    uint32_t v3, v6, v8, v10, v17, v22, v26, v30, v34;
    struct s_141532de0_0 *v4;
    uint128_t v5, v11, v13, v19, v24, v28, v32, v36;
    uint64_t v7;
    struct s_141532de0_0 *v12;
    int32_t v14;
    double v15, v20;
    struct s_141532de0_0 *v18;
    struct s_141532de0_0 *v23;
    struct s_141532de0_0 *v27;
    struct s_141532de0_0 *v31;
    struct s_141532de0_0 *v35;

    if ((int32_t)a1->f0x38_32 < 2) {
        v1 = (struct s_1414bf560_33 *)a1->f0x8_64;
        if (v1->f0x0_8 >= 5) {
            sub_1414e77a0(v1);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_8 = 3;
        return;
    }
    v2 = (struct s_1414bf560_32 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141532de0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141532de0(v4, v2, /*out xmm0*/ &v5);
    v6 = f64_to_i32_trunc(as_f64((uint64_t)v5));
    if (v6 > 99) {
        v7 = v6;
    } else {
        v7 = v6 + 1900;
    }
    v8 = v7 - 1970;
    v9 = (struct s_1414bf560_32 *)a1->f0x30_64;
    v10 = a1->f0x3c_32 - 1;
    v11 = v_sitof32to64x2((uint64_t)((int32_t)(v8 + 369) / 400 - (int32_t)(v8 + 69) / 100 + (int32_t)(v8 + 1) / 4 + v8 * 365));
    if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
        v12 = NULL;
    } else {
        v12 = (struct s_141532de0_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
    }
    sub_141532de0(v12, v9, /*out xmm0*/ &v13);
    v14 = f64_to_i32_trunc(as_f64((uint64_t)v13));
    if (v14 == 0) {
        v15 = as_f64((uint64_t)v11);
    } else {
        v15 = as_f64((uint64_t)v11) + as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)(g_142018560 + ((v14 - 1 + (uint64_t)(uint8_t)sub_14150bc50((uint32_t)v7) * 12) << 2))));
    }
    if ((int32_t)a1->f0x38_32 >= 3) {
        v16 = (struct s_1414bf560_32 *)a1->f0x30_64;
        v17 = a1->f0x3c_32 - 2;
        if (v17 > (v16->f0x30_32 << 5) - 32 + (uint32_t)((v16->f0x8_64 - v16->f0x10_64) >> 5)) {
            v18 = NULL;
        } else {
            v18 = (struct s_141532de0_0 *)(((uint64_t)(v17 & 0x1f) << 5) + *(uint64_u *)(v16->f0x28_64 + ((uint64_t)v17 >> 5 << 3)));
        }
        sub_141532de0(v18, v16, /*out xmm0*/ &v19);
        v15 = v15 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)(f64_to_i32_trunc(as_f64((uint64_t)v19)) - 1)));
    }
    if ((int32_t)a1->f0x38_32 < 4) {
        v20 = 0.0;
    } else {
        v21 = (struct s_1414bf560_32 *)a1->f0x30_64;
        v22 = a1->f0x3c_32 - 3;
        if (v22 > (v21->f0x30_32 << 5) - 32 + (uint32_t)((v21->f0x8_64 - v21->f0x10_64) >> 5)) {
            v23 = NULL;
        } else {
            v23 = (struct s_141532de0_0 *)(((uint64_t)(v22 & 0x1f) << 5) + *(uint64_u *)(v21->f0x28_64 + ((uint64_t)v22 >> 5 << 3)));
        }
        sub_141532de0(v23, v21, /*out xmm0*/ &v24);
        v20 = as_f64((uint64_t)v24) * 3600000.0 + 0.0;
    }
    if ((int32_t)a1->f0x38_32 >= 5) {
        v25 = (struct s_1414bf560_32 *)a1->f0x30_64;
        v26 = a1->f0x3c_32 - 4;
        if (v26 > (v25->f0x30_32 << 5) - 32 + (uint32_t)((v25->f0x8_64 - v25->f0x10_64) >> 5)) {
            v27 = NULL;
        } else {
            v27 = (struct s_141532de0_0 *)(((uint64_t)(v26 & 0x1f) << 5) + *(uint64_u *)(v25->f0x28_64 + ((uint64_t)v26 >> 5 << 3)));
        }
        sub_141532de0(v27, v25, /*out xmm0*/ &v28);
        v20 = v20 + as_f64((uint64_t)v28) * 60000.0;
    }
    if ((int32_t)a1->f0x38_32 >= 6) {
        v29 = (struct s_1414bf560_32 *)a1->f0x30_64;
        v30 = a1->f0x3c_32 - 5;
        if (v30 > (v29->f0x30_32 << 5) - 32 + (uint32_t)((v29->f0x8_64 - v29->f0x10_64) >> 5)) {
            v31 = NULL;
        } else {
            v31 = (struct s_141532de0_0 *)(((uint64_t)(v30 & 0x1f) << 5) + *(uint64_u *)(v29->f0x28_64 + ((uint64_t)v30 >> 5 << 3)));
        }
        sub_141532de0(v31, v29, /*out xmm0*/ &v32);
        v20 = v20 + as_f64((uint64_t)v32) * 1000.0;
    }
    if ((int32_t)a1->f0x38_32 >= 7) {
        v33 = (struct s_1414bf560_32 *)a1->f0x30_64;
        v34 = a1->f0x3c_32 - 6;
        if (v34 > (v33->f0x30_32 << 5) - 32 + (uint32_t)((v33->f0x8_64 - v33->f0x10_64) >> 5)) {
            v35 = NULL;
        } else {
            v35 = (struct s_141532de0_0 *)(((uint64_t)(v34 & 0x1f) << 5) + *(uint64_u *)(v33->f0x28_64 + ((uint64_t)v34 >> 5 << 3)));
        }
        sub_141532de0(v35, v33, /*out xmm0*/ &v36);
        v20 = v20 + as_f64((uint64_t)v36);
    }
    v37 = (struct s_1414bf560_33 *)a1->f0x8_64;
    if (v37->f0x0_8 >= 5) {
        sub_1414e77a0(v37);
    }
    v37->f0x8_f64 = v15 * 86400000.0 + v20;
    v37->f0x0_8 = 3;
    return;
}
