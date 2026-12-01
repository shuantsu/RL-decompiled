/* sub_14164ab50 @ 0x14164ab50
 * 661 bytes, 43 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164abae sub_1413c4ca0
 *   0x14164ac24 sub_141655ae0
 *   0x14164ac50 (indirect)
 *   0x14164ac59 sub_141650390
 *   0x14164ac67 sub_1413c5580
 *   0x14164aca7 sub_141633c20
 *   0x14164acbd sub_141625d40
 *   0x14164acf6 sub_141625d40
 *   0x14164ad13 (indirect)
 *   0x14164ad3d (indirect)
 *   0x14164ad59 sub_141650390
 *   0x14164ad84 sub_141543270
 *   0x14164ad93 sub_1413c5580
 *   0x14164adbf (indirect)
 *   0x14164adc8 sub_141650390
 * structure: 22 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027160 "getStackTrace"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164ab50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ab50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_1) == 24, "");

struct s_14164ab50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14164ab50_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[392];
    uint64_t f0x1b0_64; /* struct s_14164ab50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_0) == 440, "");

struct s_14164ab50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14164ab50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_32) == 512, "");

struct s_14164ab50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_33) == 92, "");

struct s_14164ab50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_34) == 28, "");

struct s_14164ab50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_35) == 36, "");

struct s_14164ab50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_36) == 36, "");

struct s_14164ab50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_37) == 36, "");

struct s_14164ab50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab50_38) == 28, "");

// 0x14164ab50 sub_14164ab50 (661 bytes)
// likely: that there is no result (heuristic)
void sub_14164ab50(struct s_14164ab50_0 *a1, struct s_14164ab50_1 *a2)
{
    struct s_14164ab50_32 *v1;
    struct s_14164ab50_33 *v2;
    struct s_14164ab50_34 *v3;
    uint32_t v4, v7, v9, v11, v12, v13, v18, v20, v23, v25, v26, v28;
    uint128_t v5;
    struct s_14164ab50_35 *v6;
    void *v8, *v10, *v15, *v17, *v19, *v21, *v27, *v29;
    struct s_14164ab50_36 *v14, *v16;
    struct s_14164ab50_37 *v22;
    struct s_14164ab50_38 *v24;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (struct s_14164ab50_32 *)a1->f0x10_64;
    local_68 = 0;
    local_60 = 0;
    v2 = (struct s_14164ab50_33 *)v1->f0x1f8_64;
    shadow_1 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = (struct s_14164ab50_34 *)sub_1413c4ca0(*(uint64_u *)(a1->f0x10_64 + 504), "getStackTrace", 13, 0);
    *(ptr_u *)local_78 = v3;
    local_88 = 10;
    local_80 = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = v3->f0x18_32;
    if ((uint64_t)v3 != v3->f0x8_64 + 104) {
        v3->f0x18_32 = v4 + 1;
    } else {
        *(uint64_u *)local_98 = 0;
        v5 = *(uint128_u *)local_98;
        local_88 = 12;
        *(uint128_u *)local_78 = v5;
    }
    v6 = (struct s_14164ab50_35 *)a1->f0x1b0_64;
    local_48 = 0;
    local_40 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_141655ae0(&local_48, &local_88);
    v7 = local_88;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            v8 = (void *)local_80;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
        }
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    v12 = a2->f0x0_32 & 0x1f;
    if (v12 != 0 && (v12 - 12 > 3 || a2->f0x10_64 != 0)) {
        if (*(uint8_t *)sub_141633c20(&shadow_0, a1, &local_48, a2, &local_68, 0, 0) != 0) {
            if (*(uint8_t *)sub_141625d40(&local_68, &shadow_0, &shadow_1) == 0) goto L_b24;
        }
    }
    v13 = a2->f0x0_32 & 0x1f;
    if (v13 != 0 && (v13 - 12 > 3 || a2->f0x10_64 != 0)) {
        v14 = (struct s_14164ab50_36 *)shadow_1;
        if (v14->f0x20_32 != 0) {
            v15 = (void *)a1->f0x20_64;
            VCALL(v15, 1)(v15, 1, v14->f0x0_64) /* likely */;
            goto L_b24;
        }
    }
    if (*(uint8_t *)sub_141625d40(a2, &shadow_0, &shadow_1) != 0) {
        v16 = (struct s_14164ab50_36 *)shadow_1;
        v17 = (void *)a1->f0x20_64;
        VCALL(v17, 1)(v17, 1, v16->f0x0_64) /* likely */;
    }
L_b24:
    v18 = local_38;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            v19 = *(ptr_u *)local_30;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v19) /* likely */;
            }
            local_38 = local_38 & 0xfffffde0;
            *(uint128_u *)local_30 = 0;
            local_20 = 0;
        }
    }
    v22 = (struct s_14164ab50_37 *)local_40;
    if (v22 != NULL) {
        if (((uint8_t)(uint64_t)v22 & 1) == 0) {
            v23 = v22->f0x20_32;
            if ((v23 & 0x3fffff) != 0) {
                v22->f0x20_32 = v23 - 1;
                sub_141543270(v22);
            }
        } else {
            local_40 = (uint64_t)v22 - 1;
        }
    }
    v24 = (struct s_14164ab50_38 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = local_68;
    if ((uint8_t)(v26 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v26 >> 9) & 1) == 0) {
        sub_141650390(&local_68);
    } else {
        v27 = (void *)local_60;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = *(ptr_u *)&g_14251f348;
            VCALL(v29, 12)(v29, v27) /* likely */;
        }
    }
    return;
}
