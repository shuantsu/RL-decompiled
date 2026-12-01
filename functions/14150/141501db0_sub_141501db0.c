/* sub_141501db0 @ 0x141501db0
 * 955 bytes, 35 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141501dd6 (indirect)
 *   0x141501e1c (indirect)
 *   0x141501e33 class_14201ff60::class_14201ff60 (2)
 *   0x141501e59 sub_141522040
 *   0x141501e61 sub_141537e40
 *   0x141501e6d sub_141537e40
 *   0x141501e7c sub_141537e40
 *   0x141501e8b sub_141537e40
 *   0x141501ee7 sub_141532de0
 *   0x141501efe sub_141537e40
 *   0x141501f56 sub_141532de0
 *   0x141501f6d sub_141537e40
 *   0x141501fbe sub_141532de0
 *   0x141501fd5 sub_141537e40
 *   0x141502015 sub_1413c4ca0
 *   0x14150203d (indirect)
 *   0x14150204a sub_1413c5580
 *   0x141502059 sub_1414e77a0
 *   0x141502086 sub_1413c4ca0
 *   0x1415020ae (indirect)
 *   0x1415020bb sub_1413c5580
 *   0x1415020ca sub_1414e77a0
 *   0x1415020f7 sub_1413c4ca0
 *   0x14150211f (indirect)
 *   0x141502139 sub_1413c5580
 *   0x141502148 sub_1414e77a0
 *   0x14150215f sub_14151f780
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021bb0 "quality"
 * globals:
 *   0x14201ff60 g_14201ff60 stored
 *   0x142020598 g_142020598 stored
 * interface:
 *   signature: void sub_141501db0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141501db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141501db0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_0) == 64, "");

struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_141501db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141501db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_32) == 240, "");

struct s_141501db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141501db0_41 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141501db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_34) == 32, "");

struct s_141501db0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_35) == 12, "");

struct s_141501db0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_36) == 16, "");

struct s_141501db0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_37) == 28, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141501db0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_38) == 12, "");

struct s_141501db0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_39) == 16, "");

struct s_141501db0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_40) == 8, "");

struct s_141501db0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141501db0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_41) == 32, "");

struct s_141501db0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_42) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141501db0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_43) == 28, "");

struct s_141501db0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_44) == 28, "");

struct s_141501db0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_45) == 28, "");

struct s_141501db0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_46) == 28, "");

struct s_141501db0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_47) == 28, "");

struct s_141501db0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501db0_48) == 28, "");

// 0x141501db0 sub_141501db0 (955 bytes)
// likely: that there is no result (heuristic)
void sub_141501db0(struct s_141501db0_0 *a1)
{
    void *v1, *v2, *v4, *v20;
    struct class_14201ff60 *v3;
    struct s_141501db0_32 *v5, *v9, *v13, *v18;
    uint32_t v6, v10, v14, v17, v22, v26, v30, v31;
    struct s_141532de0_0 *v7;
    uint128_t v8, v12, v16;
    struct s_141532de0_0 *v11;
    struct s_141532de0_0 *v15;
    struct s_141501db0_43 *v19;
    struct s_141501db0_44 *v21;
    struct s_141501db0_33 *v23, *v27;
    struct s_141501db0_45 *v24;
    struct s_141501db0_46 *v25;
    struct s_141501db0_47 *v28;
    struct s_141501db0_48 *v29;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 40) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct class_14201ff60 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) goto L_b7;
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            goto L_b7;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v3 = (struct class_14201ff60 *)VCALL(v4, 10)(v4, 112, 0) /* likely */;
    if (v3 != NULL) {
        class_14201ff60__ctor_2(v3, a1->f0x30_64, 0);
        v3->vt = (void *)&g_14201ff60;
        v3->class_14201a6b0_base.vt = (void *)&g_142020598;
    }
L_b7:
    sub_141522040(a1->f0x8_64, v3);
    *(uint8_t *)(sub_141537e40(v3) + 31) = 255;
    *(uint32_u *)(sub_141537e40(v3) + 8) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 12) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 24) = 0x3f800000;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v5 = (struct s_141501db0_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141532de0(v7, v5, /*out xmm0*/ &v8);
        *(float_u *)(sub_141537e40(v3) + 8) = (float)as_f64((uint64_t)v8) * 20.0f;
        if ((int32_t)a1->f0x38_32 >= 2) {
            v9 = (struct s_141501db0_32 *)a1->f0x30_64;
            v10 = a1->f0x3c_32 - 1;
            if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
                v11 = NULL;
            } else {
                v11 = (struct s_141532de0_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
            }
            sub_141532de0(v11, v9, /*out xmm0*/ &v12);
            *(float_u *)(sub_141537e40(v3) + 12) = (float)as_f64((uint64_t)v12) * 20.0f;
            if ((int32_t)a1->f0x38_32 >= 3) {
                v13 = (struct s_141501db0_32 *)a1->f0x30_64;
                v14 = a1->f0x3c_32 - 2;
                if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_141532de0_0 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
                }
                sub_141532de0(v15, v13, /*out xmm0*/ &v16);
                v17 = f64_to_i64_trunc(as_f64((uint64_t)v16));
                *(uint32_u *)(sub_141537e40(v3) + 4) = v17 < 15 ? v17 : 15;
            }
        }
    }
    v18 = (struct s_141501db0_32 *)a1->f0x30_64;
    local_48 = 10;
    shadow_0 = 0;
    v19 = (struct s_141501db0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0xe8_64 + 40) + 24) + 1560), "blurX", 5, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    v20 = (void *)v3 + 32;
    VCALL(v20, 10)(v20, (void *)v18 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v21 = (struct s_141501db0_44 *)shadow_1;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v23 = (struct s_141501db0_33 *)v18->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v24 = (struct s_141501db0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v23->f0x28_64 + 24) + 1560), "blurY", 5, 0);
    shadow_1 = (uint64_t)v24;
    v24->f0x18_32 = v24->f0x18_32 + 1;
    VCALL(v20, 10)(v20, (void *)v18 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v25 = (struct s_141501db0_46 *)shadow_1;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v27 = (struct s_141501db0_33 *)v18->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v28 = (struct s_141501db0_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v27->f0x28_64 + 24) + 1560), "quality", 7, 0);
    shadow_1 = (uint64_t)v28;
    v28->f0x18_32 = v28->f0x18_32 + 1;
    VCALL(v20, 10)(v20, (void *)v18 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v29 = (struct s_141501db0_48 *)shadow_1;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_1413c5580(v29);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v31 = v3->f0x18_32;
    if ((v31 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v31 - 1;
        sub_14151f780(v3);
    }
    return;
}
