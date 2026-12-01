/* sub_14163cf80 @ 0x14163cf80
 * 654 bytes, 38 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163cfc4 sub_1413c4ca0
 *   0x14163cfed sub_1413c4da0
 *   0x14163d02d sub_141640f40
 *   0x14163d045 sub_141574e10
 *   0x14163d054 sub_1413c5580
 *   0x14163d06d sub_14163b440
 *   0x14163d082 sub_1416394b0
 *   0x14163d0a6 sub_1415707d0
 *   0x14163d137 sub_141611280
 *   0x14163d162 sub_141543270
 *   0x14163d171 sub_1413c5580
 *   0x14163d199 sub_141543270
 *   0x14163d1a8 sub_1413c5580
 *   0x14163d1dc sub_141543270
 *   0x14163d1eb sub_1413c5580
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_14163cf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163cf80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14163cf80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_1) == 16, "");

struct s_14163cf80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_2) == 48, "");

struct s_14163cf80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163cf80_33 * */
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct s_14163cf80_42 * */
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64; /* struct s_14163cf80_37 * */
    uint8_t _pad_0x1b8[40];
    uint64_t f0x1e0_64; /* struct s_14163cf80_49 * */
    uint64_t f0x1e8_64; /* struct s_14163cf80_38 * */
    uint8_t _pad_0x1f0[168];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_0) == 672, "");

struct s_14163cf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_32) == 24, "");

struct s_14163cf80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163cf80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_34) == 28, "");

struct s_14163cf80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_35) == 28, "");

struct s_14163cf80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_36) == 36, "");

struct s_14163cf80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_37) == 36, "");

struct s_14163cf80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_38) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_14163cf80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14163cf80_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_39) == 64, "");

struct s_14163cf80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_40) == 208, "");

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163cf80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_41) == 28, "");

struct s_14163cf80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_42) == 64, "");

struct s_14163cf80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_43) == 32, "");

struct s_14163cf80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_44) == 32, "");

struct s_14163cf80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_45) == 36, "");

struct s_14163cf80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_46) == 28, "");

struct s_14163cf80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_47) == 28, "");

struct s_14163cf80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_48) == 28, "");

struct s_14163cf80_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf80_49) == 208, "");

// 0x14163cf80 sub_14163cf80 (654 bytes)
// likely: the result (heuristic)
uint64_t sub_14163cf80(struct s_14163cf80_0 *a1, struct s_14163cf80_1 *a2, struct s_14163cf80_2 *a3)
{
    struct s_14163cf80_32 *v1;
    void *v2;
    struct s_14163cf80_33 *v3;
    uint64_t v4, v6, v10, v15, v28;
    struct s_14163cf80_34 *v5;
    struct s_14163cf80_35 *v7;
    struct s_14163cf80_36 *v8;
    struct s_141574e10_0 *v9;
    struct s_14163cf80_37 *v11;
    uint32_t v12, v17, v19, v25, v27, v29, v31;
    struct s_14163b440_0 *v13;
    struct s_14163cf80_39 *v14, *v22;
    struct s_14163cf80_40 *v16;
    struct s_14163cf80_48 *v18;
    struct s_14163cf80_41 *v20;
    struct s_14163cf80_42 *v21;
    int64_t v23;
    struct s_14163cf80_45 *v24;
    struct s_14163cf80_46 *v26;
    struct s_14163cf80_47 *v30;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14163cf80_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return *(uint64_u *)(a1->f0x1e0_64 + 200);
    }
    v2 = (void *)v1->f0x8_64;
    v3 = (struct s_14163cf80_33 *)a1->f0x10_64;
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(v2 + v4) != 0);
    v5 = (struct s_14163cf80_34 *)sub_1413c4ca0(v3->f0x1f8_64, v2, v4, 0);
    shadow_1 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = v1->f0x10_64;
    v7 = (struct s_14163cf80_35 *)sub_1413c4da0(*(uint64_u *)(a1->f0x10_64 + 504), v6 != 0 ? v6 : (uint64_t)&g_141f45ceb);
    shadow_3 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_14163cf80_36 *)shadow_3;
    if (v8->f0x20_32 != 0) {
        v9 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v10 = sub_141640f40();
        sub_141574e10(v9, &local_48, 0, &shadow_3, v10);
        v8 = (struct s_14163cf80_36 *)shadow_3;
    } else {
        v11 = (struct s_14163cf80_37 *)a1->f0x1b0_64;
        local_48 = (uint64_t)v11;
        if (v11 != NULL) {
            v11->f0x20_32 = v11->f0x20_32 + 1;
            v11->f0x20_32 = v11->f0x20_32 & 0x8fbfffff;
            v8 = (struct s_14163cf80_36 *)shadow_3;
        }
    }
    v12 = v8->f0x18_32;
    v8->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v8);
    }
    v13 = (struct s_14163b440_0 *)a3->f0x28_64;
    v14 = (struct s_14163cf80_39 *)local_48;
    if (v13 != NULL) {
        v15 = sub_14163b440(v13, &shadow_1, v14);
        if (v15 != 0) goto L_b13;
    }
    v15 = sub_1416394b0((void *)a3 + 48, &shadow_1, v14);
    if (v15 != 0) {
    L_b13:
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) goto L_b24;
    }
    v16 = (struct s_14163cf80_40 *)sub_1415707d0(a1->f0x298_64, &shadow_1, v14);
    if (v16 == NULL) {
        if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
            v17 = v14->f0x20_32;
            if ((v17 & 0x3fffff) != 0) {
                v14->f0x20_32 = v17 - 1;
                sub_141543270(v14);
            }
        }
        v18 = (struct s_14163cf80_48 *)shadow_1;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 != 1) {
            return *(uint64_u *)(a1->f0x1e0_64 + 200);
        }
        sub_1413c5580(v18);
        return *(uint64_u *)(a1->f0x1e0_64 + 200);
    }
    v20 = (struct s_14163cf80_41 *)shadow_1;
    v21 = (struct s_14163cf80_42 *)a1->f0x1a0_64;
    local_40 = (uint64_t)v16;
    local_38 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    local_30 = (uint64_t)v14;
    if (v14 == NULL) {
        v22 = v14;
    } else {
        v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
        v22 = (struct s_14163cf80_39 *)local_30;
    }
    v23 = v22->f0x28_64 << 60;
    local_28 = (uint64_t)&local_38;
    local_20 = (uint64_t)&local_40;
    sub_141611280((void *)v21 + 48, v21->f0x38_64, &local_28, (uint32_t)(v23 >> 60) ^ (uint64_t)((*(uint32_u *)(v22->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_38 + 28) & 0xffffff));
    v24 = (struct s_14163cf80_45 *)local_30;
    if (v24 != NULL) {
        if (((uint8_t)(uint64_t)v24 & 1) == 0) {
            v25 = v24->f0x20_32;
            if ((v25 & 0x3fffff) != 0) {
                v24->f0x20_32 = v25 - 1;
                sub_141543270(v24);
            }
        } else {
            local_30 = (uint64_t)v24 - 1;
        }
    }
    v26 = (struct s_14163cf80_46 *)local_38;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
L_b24:
    v28 = v16->f0xc8_64;
    if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
        v29 = v14->f0x20_32;
        if ((v29 & 0x3fffff) != 0) {
            v14->f0x20_32 = v29 - 1;
            sub_141543270(v14);
        }
    }
    v30 = (struct s_14163cf80_47 *)shadow_1;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    return v28;
}
