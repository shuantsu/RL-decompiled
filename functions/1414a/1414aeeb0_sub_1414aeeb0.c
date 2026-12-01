/* sub_1414aeeb0 @ 0x1414aeeb0
 * 1045 bytes, 37 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aeecc NaN
 *   0x1414aeee0 sub_1414e77a0
 *   0x1414aef4b sub_141533150
 *   0x1414aef97 sub_141533150
 *   0x1414aefbc (indirect)
 *   0x1414aefcc (indirect)
 *   0x1414aefdb sub_1414e77a0
 *   0x1414af058 (indirect)
 *   0x1414af083 (indirect)
 *   0x1414af0b4 (indirect)
 *   0x1414af0e1 (indirect)
 *   0x1414af0ee sub_1414d64f0
 *   0x1414af0ff sub_141532de0
 *   0x1414af10e sub_141532de0
 *   0x1414af122 sub_1414e77a0
 *   0x1414af142 sub_141532de0
 *   0x1414af152 sub_141532de0
 *   0x1414af16f sub_1414d64f0
 *   0x1414af180 sub_141532de0
 *   0x1414af18f sub_141532de0
 *   0x1414af1a3 sub_1414e77a0
 *   0x1414af1c3 sub_141532de0
 *   0x1414af1d3 sub_141532de0
 *   0x1414af1f5 sub_1414dcd30
 *   0x1414af208 sub_141532de0
 *   0x1414af20d sqrt (import)
 *   0x1414af221 sub_141532de0
 *   0x1414af22d sub_14152b730
 *   0x1414af246 sub_1414e77a0
 *   0x1414af257 sub_1414e77a0
 *   0x1414af272 sub_1414e77a0
 *   0x1414af28f sub_1414e77a0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_1414aeeb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, xmm7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aeeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aeeb0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414aeeb0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_0) == 64, "");

struct s_1414aeeb0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_32) == 16, "");

struct s_1414aeeb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414aeeb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_33) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aeeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_34) == 40, "");

struct s_1414aeeb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_35) == 40, "");

struct s_1414aeeb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414aeeb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_36) == 48, "");

struct s_1414aeeb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aeeb0_37) == 32, "");

// 0x1414aeeb0 sub_1414aeeb0 (1045 bytes)
// likely: that there is no result (heuristic)
void sub_1414aeeb0(struct s_1414aeeb0_0 *a1)
{
    uint128_t xmm7; // = xmm7 at entry
    uint128_t v1, v19, v20, v22, v23, v25, v26, v28, v29, v32, v34;
    struct s_1414aeeb0_32 *v2, *v11;
    struct s_1414aeeb0_33 *v3, *v7, *v18, *v21, *v24, *v27, *v30, *v31, *v33;
    uint32_t v4, v8;
    struct s_141533150_0 *v5;
    struct s_1414aeeb0_34 *v6;
    struct s_141533150_0 *v9;
    struct s_1414aeeb0_35 *v10;
    uint64_t v12, v13, v14, v15, v35, v36, v37, v38;
    void *v16, *v17;
    uint8_t local_118;
    uint64_t local_110;
    uint8_t local_f8;
    uint64_t local_f0;
    uint8_t local_d8;
    uint64_t local_d0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint128_t local_38;

    NaN(/*out xmm0*/ &v1);
    v2 = (struct s_1414aeeb0_32 *)a1->f0x8_64;
    if (v2->f0x0_8 >= 5) {
        sub_1414e77a0(v2);
    }
    v2->f0x8_64 = v1;
    v2->f0x0_8 = 3;
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v3 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v6 = (struct s_1414aeeb0_34 *)sub_141533150(v5, v3);
    v7 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    v8 = a1->f0x3c_32 - 1;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = NULL;
    } else {
        v9 = (struct s_141533150_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    v10 = (struct s_1414aeeb0_35 *)sub_141533150(v9, v7);
    if (v6 == NULL || v10 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(&v6->f0x20_64, 2)((void *)v6 + 32) /* likely */ != 16) {
        if ((uint32_t)VCALL(&v10->f0x20_64, 2)((void *)v10 + 32) /* likely */ != 16) {
            v11 = (struct s_1414aeeb0_32 *)a1->f0x8_64;
            sub_1414e77a0(v11);
            v11->f0x0_8 = 0;
            return;
        }
    }
    local_38 = xmm7;
    v12 = (uint64_t)local_78;
    v13 = 2;
    do {
        *(uint8_t *)v12 = 0;
        v12 = v12 + 32;
        v13 = v13 - 1;
    } while (v13 != 0);
    v14 = (uint64_t)local_b8;
    v15 = 2;
    do {
        *(uint8_t *)v14 = 0;
        v14 = v14 + 32;
        v15 = v15 - 1;
    } while (v15 != 0);
    v16 = (void *)(a1->f0x30_64 + 232);
    VCALL(&v6->f0x20_64, 11)((void *)v6 + 32, v16, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 40) + 24) + 1344, local_78) /* likely */;
    VCALL(&v6->f0x20_64, 11)((void *)v6 + 32, v16, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 40) + 24) + 1352, local_58) /* likely */;
    v17 = (void *)(a1->f0x30_64 + 232);
    VCALL(&v10->f0x20_64, 11)((void *)v10 + 32, v17, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v17 + 40) + 24) + 1344, local_b8) /* likely */;
    VCALL(&v10->f0x20_64, 11)((void *)v10 + 32, v17, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v17 + 40) + 24) + 1352, local_98) /* likely */;
    sub_1414d64f0(&local_118, local_b8);
    v18 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    sub_141532de0(&local_118, v18, /*out xmm0*/ &v19);
    sub_141532de0(local_78, v18, /*out xmm0*/ &v20);
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    v21 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    local_118 = 3;
    local_110 = as_u64(as_f64((uint64_t)v19) - as_f64((uint64_t)v20));
    sub_141532de0(&local_118, v21, /*out xmm0*/ &v22);
    sub_141532de0(&local_118, v21, /*out xmm0*/ &v23);
    local_118 = 3;
    local_110 = as_u64(as_f64((uint64_t)v23) * as_f64((uint64_t)v22));
    sub_1414d64f0(&local_f8, local_98);
    v24 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    sub_141532de0(&local_f8, v24, /*out xmm0*/ &v25);
    sub_141532de0(local_58, v24, /*out xmm0*/ &v26);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    v27 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    local_f8 = 3;
    local_f0 = as_u64(as_f64((uint64_t)v25) - as_f64((uint64_t)v26));
    sub_141532de0(&local_f8, v27, /*out xmm0*/ &v28);
    sub_141532de0(&local_f8, v27, /*out xmm0*/ &v29);
    v30 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    local_f8 = 3;
    local_f0 = as_u64(as_f64((uint64_t)v29) * as_f64((uint64_t)v28));
    sub_1414dcd30(&local_118, v30, &local_f8);
    v31 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    local_d8 = 3;
    sub_141532de0(&local_118, v31);
    v32 = sqrt() /* likely */;
    v33 = (struct s_1414aeeb0_33 *)a1->f0x30_64;
    local_d0 = v32;
    sub_141532de0(&local_d8, v33, /*out xmm0*/ &v34);
    sub_14152b730(a1->f0x8_64, v34);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    v35 = (uint64_t)local_78;
    v36 = 2;
    do {
        v35 = v35 - 32;
        if (*(uint8_t *)v35 >= 5) {
            sub_1414e77a0(v35);
        }
        v36 = v36 - 1;
    } while (v36 != 0);
    v37 = (uint64_t)&local_38;
    v38 = 2;
    do {
        v37 = v37 - 32;
        if (*(uint8_t *)v37 >= 5) {
            sub_1414e77a0(v37);
        }
        v38 = v38 - 1;
    } while (v38 != 0);
    return;
}
