/* sub_141531d00 @ 0x141531d00
 * 713 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141531d55 sub_141532a70
 *   0x141531d64 sub_1414f0980
 *   0x141531db2 sub_141532a70
 *   0x141531e0f sub_141532de0
 *   0x141531e6f sub_141532de0
 *   0x141531ec7 sub_141532de0
 *   0x141531f1a sub_141532de0
 *   0x141531f49 sub_1414e77a0
 *   0x141531f61 sub_1415147e0
 *   0x141531f89 sub_141389720
 *   0x141531faa sub_14138edc0
 *   0x141531fb6 sub_141514440
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141531d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141531d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141531d00_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141532a70_0 * */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_141531d00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531d00_32) == 232, "");

struct s_141531d00_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531d00_33) == 1, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141531d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141531d00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531d00_34) == 40, "");

struct s_141531d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531d00_35) == 24, "");

// 0x141531d00 sub_141531d00 (713 bytes)
// likely: that there is no result (heuristic)
void sub_141531d00(void *a1)
{
    struct s_141531d00_32 *v1, *v5, *v7, *v12, *v17, *v22, *v27, *v32;
    struct s_141531d00_33 *v2, *v34;
    struct s_141532a70_0 *v3;
    uint64_t v4, v6;
    uint32_t v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33;
    struct s_141532a70_0 *v9;
    uint8_t v11;
    struct s_141532de0_0 *v14;
    uint128_t v16, v21, v26, v31;
    struct s_141532de0_0 *v19;
    struct s_141532de0_0 *v24;
    struct s_141532de0_0 *v29;
    void *v35;
    uint8_t local_48[16];
    uint8_t local_38[2];
    uint8_t local_34[8];
    uint8_t local_2c[8];
    uint64_t local_24;
    uint32_t local_1c;

    v1 = *(ptr_u *)a1;
    *(uint128_u *)local_48 = 0;
    *(uint16_u *)local_38 = 0;
    *(uint64_u *)local_34 = 0;
    *(uint64_u *)local_2c = 0;
    local_24 = 0;
    local_1c = 0xffffffff;
    v2 = (struct s_141531d00_33 *)v1->f0x8_64;
    if ((uint64_t)v2 > v1->f0x10_64) {
        v3 = (void *)v2 - 32;
    } else {
        v3 = (struct s_141532a70_0 *)v1->f0x20_64;
    }
    v4 = sub_141532a70(v3, v1);
    v5 = *(ptr_u *)a1;
    v6 = sub_1414f0980(v5, v5->f0x8_64);
    v7 = *(ptr_u *)a1;
    *(uint64_u *)local_48 = v6;
    v8 = (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5);
    if (v8 < 2) {
        v9 = NULL;
    } else {
        v10 = v8 - 2;
        v9 = (struct s_141532a70_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
    }
    v11 = (uint8_t)sub_141532a70(v9, v7);
    *(uint8_t *)&local_38[1] = v11;
    if (v11 != 0) {
        v12 = *(ptr_u *)a1;
        v13 = (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5);
        if (v13 < 6) {
            v14 = NULL;
        } else {
            v15 = v13 - 6;
            v14 = (struct s_141532de0_0 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
        }
        sub_141532de0(v14, v12, /*out xmm0*/ &v16);
        v17 = *(ptr_u *)a1;
        *(float_u *)local_34 = (float)as_f64((uint64_t)v16) * 20.0f;
        v18 = (v17->f0x30_32 << 5) - 32 + (uint32_t)((v17->f0x8_64 - v17->f0x10_64) >> 5);
        if (v18 < 5) {
            v19 = NULL;
        } else {
            v20 = v18 - 5;
            v19 = (struct s_141532de0_0 *)(((uint64_t)(v20 & 0x1f) << 5) + *(uint64_u *)(v17->f0x28_64 + ((uint64_t)v20 >> 5 << 3)));
        }
        sub_141532de0(v19, v17, /*out xmm0*/ &v21);
        v22 = *(ptr_u *)a1;
        *(float_u *)&local_34[4] = (float)as_f64((uint64_t)v21) * 20.0f;
        v23 = (v22->f0x30_32 << 5) - 32 + (uint32_t)((v22->f0x8_64 - v22->f0x10_64) >> 5);
        if (v23 < 4) {
            v24 = NULL;
        } else {
            v25 = v23 - 4;
            v24 = (struct s_141532de0_0 *)(((uint64_t)(v25 & 0x1f) << 5) + *(uint64_u *)(v22->f0x28_64 + ((uint64_t)v25 >> 5 << 3)));
        }
        sub_141532de0(v24, v22, /*out xmm0*/ &v26);
        v27 = *(ptr_u *)a1;
        *(float_u *)local_2c = (float)as_f64((uint64_t)v26) * 20.0f;
        v28 = (v27->f0x30_32 << 5) - 32 + (uint32_t)((v27->f0x8_64 - v27->f0x10_64) >> 5);
        if (v28 < 3) {
            v29 = NULL;
        } else {
            v30 = v28 - 3;
            v29 = (struct s_141532de0_0 *)(((uint64_t)(v30 & 0x1f) << 5) + *(uint64_u *)(v27->f0x28_64 + ((uint64_t)v30 >> 5 << 3)));
        }
        sub_141532de0(v29, v27, /*out xmm0*/ &v31);
        v32 = *(ptr_u *)a1;
        *(float_u *)&local_2c[4] = (float)as_f64((uint64_t)v31) * 20.0f;
        v33 = 4;
        do {
            v34 = (struct s_141531d00_33 *)v32->f0x8_64;
            if (v34->f0x0_8 >= 5) {
                sub_1414e77a0(v34);
            }
            v32->f0x8_64 = v32->f0x8_64 - 32;
            if (v32->f0x8_64 < v32->f0x10_64) {
                sub_1415147e0((void *)v32 + 8);
            }
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    if (*(uint64_u *)local_48 != 0) {
        sub_141389720(local_48, (uint8_t)v4, 0);
        v35 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 224) + 32) + 16);
        if (v35 != NULL) {
            sub_14138edc0(v35, local_48);
        }
    }
    sub_141514440(*(uint64_u *)a1 + 8);
    return;
}
