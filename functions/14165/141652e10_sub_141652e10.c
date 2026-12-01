/* sub_141652e10 @ 0x141652e10
 * 616 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141652e5e sub_1413c4da0
 *   0x141652e9e sub_141640f40
 *   0x141652eb6 sub_141574e10
 *   0x141652ec5 sub_1413c5580
 *   0x141652ef5 sub_1413c4ca0
 *   0x141652f11 sub_14163b440
 *   0x141652f26 sub_1416394b0
 *   0x141652f4a sub_1415707d0
 *   0x141652fdb sub_141611280
 *   0x141653006 sub_141543270
 *   0x141653015 sub_1413c5580
 *   0x141653024 sub_1413c5580
 *   0x141653046 sub_141543270
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_141652e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ea0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

struct s_141652e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141652e10_33 * */
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct class_4411 * */
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64; /* struct class_4152 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct class_4154 * */
    uint8_t _pad_0x1f0[168];
    uint64_t f0x298_64; /* struct class_4204 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_0) == 672, "");

struct s_141652e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141652e10_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_32) == 32, "");

struct s_141652e10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_16) == 24, "");

struct s_141652e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141652e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_34) == 28, "");

struct s_141652e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_35) == 36, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct class_142027e90; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct s_141652e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141652e10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_36) == 64, "");

struct s_141652e10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_37) == 28, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct class_14202a230; /* likely: a class, its layout is in types.h */

struct s_141652e10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_38) == 28, "");

struct s_141652e10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_39) == 32, "");

struct s_141652e10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_40) == 32, "");

struct s_141652e10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_41) == 36, "");

struct s_141652e10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_42) == 28, "");

struct s_141652e10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652e10_43) == 28, "");

// 0x141652e10 sub_141652e10 (616 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141652e10(struct s_141652e10_0 *a1, void *a2, struct class_142051ea0 *a3)
{
    struct s_141652e10_16 *v1;
    uint64_t v2, v6, v12, v15, v20;
    struct s_141652e10_34 *v3;
    struct s_141652e10_35 *v4;
    struct class_142051d18 *v5;
    struct class_142027df0 *v7;
    uint32_t v8, v22, v24, v26, v27;
    struct s_141652e10_36 *v9, *v19;
    struct s_141652e10_33 *v10;
    void *v11, *v16;
    struct s_141652e10_37 *v13;
    struct s_14163b440_0 *v14;
    struct class_142051ea0 *v17;
    struct s_141652e10_38 *v18;
    struct s_141652e10_41 *v21;
    struct s_141652e10_42 *v23;
    struct s_141652e10_43 *v25;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 24);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = v1->f0x10_64;
    v3 = (struct s_141652e10_34 *)sub_1413c4da0(*(uint64_u *)(a1->f0x10_64 + 504), v2 != 0 ? v2 : (uint64_t)&g_141f45ceb);
    shadow_3 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_141652e10_35 *)shadow_3;
    if (v4->f0x20_32 != 0) {
        v5 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v6 = sub_141640f40();
        sub_141574e10(v5, &local_48, 0, &shadow_3, v6);
        v4 = (struct s_141652e10_35 *)shadow_3;
    } else {
        v7 = (struct class_142027df0 *)a1->f0x1b0_64;
        local_48 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x20_32 = v7->f0x20_32 + 1;
            v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
            v4 = (struct s_141652e10_35 *)shadow_3;
        }
    }
    v8 = v4->f0x18_32;
    v4->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v4);
    }
    v9 = (struct s_141652e10_36 *)local_48;
    v10 = (struct s_141652e10_33 *)a1->f0x10_64;
    v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 24) + 8);
    v12 = 0xffffffffffffffff;
    do {
        v12 = v12 + 1;
    } while (*(uint8_t *)(v11 + v12) != 0);
    v13 = (struct s_141652e10_37 *)sub_1413c4ca0(v10->f0x1f8_64, v11, v12, 0);
    shadow_1 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    v14 = (struct s_14163b440_0 *)a3->f0x28_64;
    if (v14 != NULL) {
        v15 = sub_14163b440(v14, &shadow_1, v9);
        if (v15 != 0) goto L_b13;
    }
    v15 = sub_1416394b0((void *)a3 + 48, &shadow_1, v9);
    if (v15 != 0) {
    L_b13:
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) goto L_b24;
    }
    v16 = (void *)sub_1415707d0(a1->f0x298_64, &shadow_1, v9);
    if (v16 != NULL) {
        v17 = (struct class_142051ea0 *)a1->f0x1a0_64;
        local_40 = (uint64_t)v16;
        v18 = (struct s_141652e10_38 *)shadow_1;
        local_38 = (uint64_t)v18;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        local_30 = (uint64_t)v9;
        if (v9 == NULL) {
            v19 = v9;
        } else {
            v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
            v19 = (struct s_141652e10_36 *)local_30;
        }
        v20 = v19->f0x28_64;
        local_28 = (uint64_t)&local_38;
        local_20 = (uint64_t)&local_40;
        sub_141611280((void *)v17 + 48, v17->f0x38_64, &local_28, (uint32_t)((int64_t)(v20 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v19->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_38 + 28) & 0xffffff));
        v21 = (struct s_141652e10_41 *)local_30;
        if (v21 != NULL) {
            if (((uint8_t)(uint64_t)v21 & 1) == 0) {
                v22 = v21->f0x20_32;
                if ((v22 & 0x3fffff) != 0) {
                    v21->f0x20_32 = v22 - 1;
                    sub_141543270(v21);
                }
            } else {
                local_30 = (uint64_t)v21 - 1;
            }
        }
        v23 = (struct s_141652e10_42 *)local_38;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
    }
L_b24:
    v25 = (struct s_141652e10_43 *)shadow_1;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
        v27 = v9->f0x20_32;
        if ((v27 & 0x3fffff) != 0) {
            v9->f0x20_32 = v27 - 1;
            sub_141543270(v9);
        }
    }
    return v16;
}
