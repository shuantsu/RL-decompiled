/* sub_14155ac90 @ 0x14155ac90
 * 735 bytes, 38 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155acbe sub_1416470b0
 *   0x14155acf1 sub_141543270
 *   0x14155ad22 sub_1413c4ca0
 *   0x14155ad3d sub_14161efc0
 *   0x14155ad4c sub_1413c5580
 *   0x14155ad69 sub_141650600
 *   0x14155ad70 sub_141650390
 *   0x14155ad9c sub_1413c4ca0
 *   0x14155adb7 sub_14161efc0
 *   0x14155adc6 sub_1413c5580
 *   0x14155ade3 sub_141650600
 *   0x14155adea sub_141650390
 *   0x14155ae16 sub_1413c4ca0
 *   0x14155ae31 sub_14161efc0
 *   0x14155ae40 sub_1413c5580
 *   0x14155ae5d sub_141650600
 *   0x14155ae64 sub_141650390
 *   0x14155ae90 sub_1413c4ca0
 *   0x14155aeab sub_14161efc0
 *   0x14155aeba sub_1413c5580
 *   0x14155aed7 sub_141650600
 *   0x14155aede sub_141650390
 *   0x14155af09 sub_1413c4ca0
 *   0x14155af24 sub_14161efc0
 *   0x14155af33 sub_1413c5580
 *   0x14155af50 sub_141650600
 *   0x14155af57 sub_141650390
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420254b8 "ignoreComments"
 *   0x1420254c8 "ignoreProcessingInstructions"
 *   0x1420254e8 "ignoreWhitespace"
 *   0x142025500 "prettyPrinting"
 *   0x142025510 "prettyIndent"
 * interface:
 *   signature: void sub_14155ac90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155ac90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155ac90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155ac90_32 * */
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_0) == 88, "");

struct s_14155ac90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155ac90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_32) == 136, "");

struct s_14155ac90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155ac90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_33) == 24, "");

struct s_14155ac90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_34) == 512, "");

struct s_14155ac90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_35) == 36, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ac90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_36) == 28, "");

struct s_14155ac90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_37) == 28, "");

struct s_14155ac90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_38) == 28, "");

struct s_14155ac90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_39) == 28, "");

struct s_14155ac90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_40) == 28, "");

struct s_14155ac90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_41) == 28, "");

struct s_14155ac90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_42) == 28, "");

struct s_14155ac90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_43) == 28, "");

struct s_14155ac90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_44) == 28, "");

struct s_14155ac90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ac90_45) == 28, "");

// 0x14155ac90 sub_14155ac90 (735 bytes)
// likely: that there is no result (heuristic)
void sub_14155ac90(struct s_14155ac90_0 *a1, void *a2)
{
    struct s_14155ac90_33 *v1;
    struct s_14155ac90_34 *v2;
    struct s_14155ac90_35 *v3, *v4;
    uint32_t v5, v10, v11, v16, v17, v22, v23, v28, v29, v30, v34, v35;
    uint8_t v6, v12, v18, v24;
    struct s_1413c4ca0_0 *v7, *v13, *v19, *v25, *v31;
    struct s_14155ac90_36 *v8;
    struct s_14155ac90_37 *v9;
    struct s_14155ac90_38 *v14;
    struct s_14155ac90_39 *v15;
    struct s_14155ac90_40 *v20;
    struct s_14155ac90_41 *v21;
    struct s_14155ac90_42 *v26;
    struct s_14155ac90_43 *v27;
    struct s_14155ac90_44 *v32;
    struct s_14155ac90_45 *v33;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[4];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_14155ac90_34 *)v1->f0x10_64;
    sub_1416470b0(v1, &shadow_0);
    v3 = *(ptr_u *)a2;
    v4 = (struct s_14155ac90_35 *)shadow_0;
    if (v4 != v3) {
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v5 = v3->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v5 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(ptr_u *)a2 = v4;
    }
    v6 = a1->f0x50_8;
    v7 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = v6;
    v8 = (struct s_14155ac90_36 *)sub_1413c4ca0(v7, "ignoreComments", 14, 0);
    shadow_1 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v9 = (struct s_14155ac90_37 *)shadow_1;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = local_38;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v12 = a1->f0x51_8;
    v13 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = v12;
    v14 = (struct s_14155ac90_38 *)sub_1413c4ca0(v13, "ignoreProcessingInstructions", 28, 0);
    shadow_1 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v15 = (struct s_14155ac90_39 *)shadow_1;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = local_38;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v18 = a1->f0x52_8;
    v19 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = v18;
    v20 = (struct s_14155ac90_40 *)sub_1413c4ca0(v19, "ignoreWhitespace", 16, 0);
    shadow_1 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v21 = (struct s_14155ac90_41 *)shadow_1;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = local_38;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v24 = a1->f0x53_8;
    v25 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = v24;
    v26 = (struct s_14155ac90_42 *)sub_1413c4ca0(v25, "prettyPrinting", 14, 0);
    shadow_1 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v27 = (struct s_14155ac90_43 *)shadow_1;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = local_38;
    if ((uint8_t)(v29 & 0x1f) >= 10) {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v30 = a1->f0x54_32;
    v31 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 2;
    local_30 = 0;
    *(uint32_u *)local_28 = v30;
    v32 = (struct s_14155ac90_44 *)sub_1413c4ca0(v31, "prettyIndent", 12, 0);
    shadow_1 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v33 = (struct s_14155ac90_45 *)shadow_1;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    v35 = local_38;
    if ((uint8_t)(v35 & 0x1f) >= 10) {
        if (((uint8_t)(v35 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return;
}
