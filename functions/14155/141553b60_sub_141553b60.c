/* sub_141553b60 @ 0x141553b60
 * 720 bytes, 38 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553b85 sub_1416470b0
 *   0x141553bb8 sub_141543270
 *   0x141553be6 sub_1413c4ca0
 *   0x141553c01 sub_14161efc0
 *   0x141553c10 sub_1413c5580
 *   0x141553c2d sub_141650600
 *   0x141553c34 sub_141650390
 *   0x141553c5d sub_1413c4ca0
 *   0x141553c78 sub_14161efc0
 *   0x141553c87 sub_1413c5580
 *   0x141553ca4 sub_141650600
 *   0x141553cab sub_141650390
 *   0x141553cd4 sub_1413c4ca0
 *   0x141553cef sub_14161efc0
 *   0x141553cfe sub_1413c5580
 *   0x141553d1b sub_141650600
 *   0x141553d22 sub_141650390
 *   0x141553d4b sub_1413c4ca0
 *   0x141553d66 sub_14161efc0
 *   0x141553d75 sub_1413c5580
 *   0x141553d92 sub_141650600
 *   0x141553d99 sub_141650390
 *   0x141553dc5 sub_1413c4ca0
 *   0x141553de0 sub_14161efc0
 *   0x141553def sub_1413c5580
 *   0x141553e0c sub_141650600
 *   0x141553e1e sub_141650390
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420254b8 "ignoreComments"
 *   0x1420254c8 "ignoreProcessingInstructions"
 *   0x1420254e8 "ignoreWhitespace"
 *   0x142025500 "prettyPrinting"
 *   0x142025510 "prettyIndent"
 * interface:
 *   signature: void sub_141553b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141553b60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141553b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141553b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_0) == 48, "");

struct s_141553b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141553b60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_32) == 136, "");

struct s_141553b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141553b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_33) == 24, "");

struct s_141553b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_34) == 512, "");

struct s_141553b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_35) == 36, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141553b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_36) == 28, "");

struct s_141553b60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_37) == 28, "");

struct s_141553b60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_38) == 28, "");

struct s_141553b60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_39) == 28, "");

struct s_141553b60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_40) == 28, "");

struct s_141553b60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_41) == 28, "");

struct s_141553b60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_42) == 28, "");

struct s_141553b60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_43) == 28, "");

struct s_141553b60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_44) == 28, "");

struct s_141553b60_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553b60_45) == 28, "");

// 0x141553b60 sub_141553b60 (720 bytes)
// likely: that there is no result (heuristic)
void sub_141553b60(struct s_141553b60_0 *a1, void *a2)
{
    struct s_141553b60_33 *v1;
    struct s_141553b60_34 *v2;
    struct s_141553b60_35 *v3, *v4;
    uint32_t v5, v9, v10, v14, v15, v19, v20, v24, v25, v29, v30;
    struct s_1413c4ca0_0 *v6, *v11, *v16, *v21, *v26;
    struct s_141553b60_36 *v7;
    struct s_141553b60_37 *v8;
    struct s_141553b60_38 *v12;
    struct s_141553b60_39 *v13;
    struct s_141553b60_40 *v17;
    struct s_141553b60_41 *v18;
    struct s_141553b60_42 *v22;
    struct s_141553b60_43 *v23;
    struct s_141553b60_44 *v27;
    struct s_141553b60_45 *v28;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[4];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_141553b60_34 *)v1->f0x10_64;
    sub_1416470b0(v1, &shadow_0);
    v3 = *(ptr_u *)a2;
    v4 = (struct s_141553b60_35 *)shadow_0;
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
    v6 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = 1;
    v7 = (struct s_141553b60_36 *)sub_1413c4ca0(v6, "ignoreComments", 14, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v8 = (struct s_141553b60_37 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = local_38;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v11 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = 1;
    v12 = (struct s_141553b60_38 *)sub_1413c4ca0(v11, "ignoreProcessingInstructions", 28, 0);
    shadow_1 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v13 = (struct s_141553b60_39 *)shadow_1;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    v15 = local_38;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v16 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = 1;
    v17 = (struct s_141553b60_40 *)sub_1413c4ca0(v16, "ignoreWhitespace", 16, 0);
    shadow_1 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v18 = (struct s_141553b60_41 *)shadow_1;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = local_38;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v21 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 1;
    local_30 = 0;
    *(uint8_t *)local_28 = 1;
    v22 = (struct s_141553b60_42 *)sub_1413c4ca0(v21, "prettyPrinting", 14, 0);
    shadow_1 = (uint64_t)v22;
    v22->f0x18_32 = v22->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v23 = (struct s_141553b60_43 *)shadow_1;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    v25 = local_38;
    if ((uint8_t)(v25 & 0x1f) >= 10) {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v26 = (struct s_1413c4ca0_0 *)v2->f0x1f8_64;
    local_38 = 2;
    local_30 = 0;
    *(uint32_u *)local_28 = 2;
    v27 = (struct s_141553b60_44 *)sub_1413c4ca0(v26, "prettyIndent", 12, 0);
    shadow_1 = (uint64_t)v27;
    v27->f0x18_32 = v27->f0x18_32 + 1;
    sub_14161efc0(shadow_0, &shadow_1, &local_38, 0);
    v28 = (struct s_141553b60_45 *)shadow_1;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    v30 = local_38;
    if ((uint8_t)(v30 & 0x1f) >= 10) {
        if (((uint8_t)(v30 >> 9) & 1) != 0) {
            sub_141650600(&local_38);
            return;
        }
        sub_141650390(&local_38);
    }
    return;
}
