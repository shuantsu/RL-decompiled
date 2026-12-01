/* sub_141502740 @ 0x141502740
 * 839 bytes, 29 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141502759 (indirect)
 *   0x141502799 sub_141522040
 *   0x1415027e9 sub_141532de0
 *   0x14150283e sub_141532de0
 *   0x141502894 sub_141532de0
 *   0x1415028ea sub_141532de0
 *   0x141502940 sub_141532de0
 *   0x141502999 sub_141532de0
 *   0x1415029f2 sub_141532de0
 *   0x141502a47 sub_141532de0
 *   0x141502a77 sub_14151f780
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141502740(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141502740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141502740_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502740_0) == 64, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141502740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502740_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141502740 sub_141502740 (839 bytes)
// likely: that there is no result (heuristic)
void sub_141502740(struct s_141502740_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v38;
    bool v4;
    struct s_141502740_32 *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34;
    uint32_t v7, v11, v15, v19, v23, v27, v31, v35, v39;
    struct s_141532de0_0 *v8;
    uint128_t v9, v13, v17, v21, v25, v29, v33, v37;
    struct s_141532de0_0 *v12;
    struct s_141532de0_0 *v16;
    struct s_141532de0_0 *v20;
    struct s_141532de0_0 *v24;
    struct s_141532de0_0 *v28;
    struct s_141532de0_0 *v32;
    struct s_141532de0_0 *v36;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 18) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = v3 + 24;
        *(uint32_u *)v5 = (*(uint32_u *)v5 + 1) & 0x8fffffff;
    }
    sub_141522040(a1->f0x8_64, v3);
    if ((int32_t)a1->f0x38_32 >= 8) {
        v6 = (struct s_141502740_32 *)a1->f0x30_64;
        v7 = a1->f0x3c_32;
        if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141532de0_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
        }
        sub_141532de0(v8, v6, /*out xmm0*/ &v9);
        *(float_u *)(v3 + 112) = (float)as_f64((uint64_t)v9);
        v10 = (struct s_141502740_32 *)a1->f0x30_64;
        v11 = a1->f0x3c_32 - 1;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141532de0_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        sub_141532de0(v12, v10, /*out xmm0*/ &v13);
        *(float_u *)(v3 + 116) = (float)as_f64((uint64_t)v13);
        v14 = (struct s_141502740_32 *)a1->f0x30_64;
        v15 = a1->f0x3c_32 - 2;
        if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
            v16 = NULL;
        } else {
            v16 = (struct s_141532de0_0 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
        }
        sub_141532de0(v16, v14, /*out xmm0*/ &v17);
        *(float_u *)(v3 + 120) = (float)as_f64((uint64_t)v17);
        v18 = (struct s_141502740_32 *)a1->f0x30_64;
        v19 = a1->f0x3c_32 - 3;
        if (v19 > (v18->f0x30_32 << 5) - 32 + (uint32_t)((v18->f0x8_64 - v18->f0x10_64) >> 5)) {
            v20 = NULL;
        } else {
            v20 = (struct s_141532de0_0 *)(((uint64_t)(v19 & 0x1f) << 5) + *(uint64_u *)(v18->f0x28_64 + ((uint64_t)v19 >> 5 << 3)));
        }
        sub_141532de0(v20, v18, /*out xmm0*/ &v21);
        *(float_u *)(v3 + 124) = (float)as_f64((uint64_t)v21);
        v22 = (struct s_141502740_32 *)a1->f0x30_64;
        v23 = a1->f0x3c_32 - 4;
        if (v23 > (v22->f0x30_32 << 5) - 32 + (uint32_t)((v22->f0x8_64 - v22->f0x10_64) >> 5)) {
            v24 = NULL;
        } else {
            v24 = (struct s_141532de0_0 *)(((uint64_t)(v23 & 0x1f) << 5) + *(uint64_u *)(v22->f0x28_64 + ((uint64_t)v23 >> 5 << 3)));
        }
        sub_141532de0(v24, v22, /*out xmm0*/ &v25);
        *(float_u *)(v3 + 128) = (float)as_f64((uint64_t)v25);
        v26 = (struct s_141502740_32 *)a1->f0x30_64;
        v27 = a1->f0x3c_32 - 5;
        if (v27 > (v26->f0x30_32 << 5) - 32 + (uint32_t)((v26->f0x8_64 - v26->f0x10_64) >> 5)) {
            v28 = NULL;
        } else {
            v28 = (struct s_141532de0_0 *)(((uint64_t)(v27 & 0x1f) << 5) + *(uint64_u *)(v26->f0x28_64 + ((uint64_t)v27 >> 5 << 3)));
        }
        sub_141532de0(v28, v26, /*out xmm0*/ &v29);
        *(float_u *)(v3 + 132) = (float)as_f64((uint64_t)v29);
        v30 = (struct s_141502740_32 *)a1->f0x30_64;
        v31 = a1->f0x3c_32 - 6;
        if (v31 > (v30->f0x30_32 << 5) - 32 + (uint32_t)((v30->f0x8_64 - v30->f0x10_64) >> 5)) {
            v32 = NULL;
        } else {
            v32 = (struct s_141532de0_0 *)(((uint64_t)(v31 & 0x1f) << 5) + *(uint64_u *)(v30->f0x28_64 + ((uint64_t)v31 >> 5 << 3)));
        }
        sub_141532de0(v32, v30, /*out xmm0*/ &v33);
        *(float_u *)(v3 + 136) = (float)as_f64((uint64_t)v33);
        v34 = (struct s_141502740_32 *)a1->f0x30_64;
        v35 = a1->f0x3c_32 - 7;
        if (v35 > (v34->f0x30_32 << 5) - 32 + (uint32_t)((v34->f0x8_64 - v34->f0x10_64) >> 5)) {
            v36 = NULL;
        } else {
            v36 = (struct s_141532de0_0 *)(((uint64_t)(v35 & 0x1f) << 5) + *(uint64_u *)(v34->f0x28_64 + ((uint64_t)v35 >> 5 << 3)));
        }
        sub_141532de0(v36, v34, /*out xmm0*/ &v37);
        *(float_u *)(v3 + 140) = (float)as_f64((uint64_t)v37);
    }
    if (!v4) {
        v38 = v3 + 24;
        v39 = *(uint32_u *)v38;
        if ((v39 & 0x3ffffff) != 0) {
            *(uint32_u *)v38 = v39 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
