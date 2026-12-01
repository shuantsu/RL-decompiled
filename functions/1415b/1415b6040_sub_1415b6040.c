/* sub_1415b6040 @ 0x1415b6040
 * 597 bytes, 38 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b6080 sub_1413c4da0
 *   0x1415b6094 sub_141616f10
 *   0x1415b60b3 sub_141613d70
 *   0x1415b60d0 sub_141650600
 *   0x1415b60d7 sub_141650390
 *   0x1415b60e6 sub_1413c5580
 *   0x1415b60f9 sub_1413c4da0
 *   0x1415b610d sub_141616f10
 *   0x1415b612c sub_141613d70
 *   0x1415b6149 sub_141650600
 *   0x1415b6150 sub_141650390
 *   0x1415b615f sub_1413c5580
 *   0x1415b617f (indirect)
 *   0x1415b6193 sub_141625d40
 *   0x1415b61aa (indirect)
 *   0x1415b61be sub_141625d40
 *   0x1415b61db sub_141650600
 *   0x1415b61e2 sub_141650390
 *   0x1415b61ff sub_141650600
 *   0x1415b6206 sub_141650390
 *   0x1415b6231 sub_141543270
 *   0x1415b624e sub_141650600
 *   0x1415b6255 sub_141650390
 *   0x1415b6277 sub_141543270
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142036af0 "code"
 *   0x142036af8 "level"
 * interface:
 *   signature: void sub_1415b6040(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b6040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_0) == 48, "");

struct s_1415b6040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_2) == 24, "");

struct s_1415b6040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b6040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_32) == 136, "");

struct s_1415b6040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b6040_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_33) == 440, "");

struct s_1415b6040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b6040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_35) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b6040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_36) == 28, "");

struct s_1415b6040_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_37) == 28, "");

struct s_1415b6040_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_38) == 28, "");

struct s_1415b6040_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_39) == 36, "");

struct s_1415b6040_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6040_40) == 36, "");

// 0x1415b6040 sub_1415b6040 (597 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6040(struct s_1415b6040_0 *a1, uint64_t a2, struct s_1415b6040_2 *a3)
{
    void *v1;
    uint64_t v2;
    struct s_1415b6040_35 *v3;
    uint32_t v4, v6, v8, v10, v11, v12, v14, v15, v17;
    struct s_1415b6040_36 *v5;
    struct s_1415b6040_37 *v7;
    struct s_1415b6040_38 *v9;
    struct s_1415b6040_39 *v13;
    struct s_1415b6040_40 *v16;
    uint32_t local_a8;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a3->f0x10_64;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504;
    v3 = (struct s_1415b6040_35 *)sub_1413c4da0(*(uint64_u *)v2, "code");
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_141616f10(&local_a8, &shadow_0);
    sub_141613d70(local_38, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), &local_a8);
    v4 = local_a8;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
    }
    v5 = (struct s_1415b6040_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_1415b6040_37 *)sub_1413c4da0(*(uint64_u *)v2, "level");
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_141616f10(&local_a8, &shadow_0);
    sub_141613d70(local_68, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), &local_a8);
    v8 = local_a8;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
    }
    v9 = (struct s_1415b6040_38 *)shadow_0;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    local_88 = 0;
    local_80 = 0;
    if (*(uint8_t *)VCALL(v1, 4)(v1, &shadow_0, local_38, &local_88) /* likely */ != 0) {
        sub_141625d40(&local_88, &shadow_0, (void *)a1 + 96);
    }
    if (*(uint8_t *)VCALL(v1, 4)(v1, &shadow_0, local_68, &local_88) /* likely */ != 0) {
        sub_141625d40(&local_88, &shadow_0, (void *)a1 + 104);
    }
    v11 = local_88;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v12 = local_58;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v13 = (struct s_1415b6040_39 *)local_60;
    if (v13 != NULL) {
        if (((uint8_t)(uint64_t)v13 & 1) == 0) {
            v14 = v13->f0x20_32;
            if ((v14 & 0x3fffff) != 0) {
                v13->f0x20_32 = v14 - 1;
                sub_141543270(v13);
            }
        } else {
            local_60 = (uint64_t)v13 - 1;
        }
    }
    v15 = local_28;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v16 = (struct s_1415b6040_40 *)local_30;
    if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
        v17 = v16->f0x20_32;
        if ((v17 & 0x3fffff) != 0) {
            v16->f0x20_32 = v17 - 1;
            sub_141543270(v16);
        }
    }
    return;
}
