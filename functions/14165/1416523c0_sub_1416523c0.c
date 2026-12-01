/* sub_1416523c0 @ 0x1416523c0
 * 563 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141652404 sub_1413c4ca0
 *   0x14165242a sub_1413c4ca0
 *   0x14165246a sub_141640f40
 *   0x141652482 sub_141574e10
 *   0x14165249b sub_14163b440
 *   0x1416524b0 sub_1416394b0
 *   0x1416524d4 sub_1415707d0
 *   0x141652565 sub_141611280
 *   0x141652590 sub_141543270
 *   0x14165259f sub_1413c5580
 *   0x1416525c0 sub_141543270
 *   0x1416525cf sub_1413c5580
 *   0x1416525de sub_1413c5580
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416523c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416523c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416523c0_32 * */
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct s_1416523c0_38 * */
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64; /* struct s_1416523c0_36 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_1416523c0_37 * */
    uint8_t _pad_0x1f0[168];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_0) == 672, "");

struct s_1416523c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_2) == 48, "");

struct s_1416523c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_1) == 24, "");

struct s_1416523c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416523c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_33) == 28, "");

struct s_1416523c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_34) == 28, "");

struct s_1416523c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_35) == 36, "");

struct s_1416523c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1416523c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_36) == 64, "");

struct s_1416523c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_37) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416523c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_38) == 64, "");

struct s_1416523c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_39) == 28, "");

struct s_1416523c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_40) == 32, "");

struct s_1416523c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_41) == 32, "");

struct s_1416523c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_42) == 36, "");

struct s_1416523c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_43) == 28, "");

struct s_1416523c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_44) == 28, "");

struct s_1416523c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416523c0_45) == 28, "");

// 0x1416523c0 sub_1416523c0 (563 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416523c0(struct s_1416523c0_0 *a1, struct s_1416523c0_1 *a2, struct s_1416523c0_2 *a3)
{
    struct s_1416523c0_32 *v1;
    void *v2, *v5, *v13;
    uint64_t v3, v6, v9, v12, v17;
    struct s_1416523c0_33 *v4;
    struct s_1416523c0_34 *v7;
    struct s_141574e10_0 *v8;
    struct s_1416523c0_36 *v10, *v16;
    struct s_14163b440_0 *v11;
    struct s_1416523c0_38 *v14;
    struct s_1416523c0_39 *v15;
    struct s_1416523c0_42 *v18;
    uint32_t v19, v21, v22, v24, v26;
    struct s_1416523c0_43 *v20;
    struct s_1416523c0_44 *v23;
    struct s_1416523c0_45 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1416523c0_32 *)a1->f0x10_64;
    v2 = (void *)a2->f0x8_64;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    v4 = (struct s_1416523c0_33 *)sub_1413c4ca0(v1->f0x1f8_64, v2, v3, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (void *)a2->f0x10_64;
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v5 + v6) != 0);
    v7 = (struct s_1416523c0_34 *)sub_1413c4ca0(v1->f0x1f8_64, v5, v6, 0);
    shadow_2 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    if (*(uint32_u *)(shadow_2 + 32) != 0) {
        v8 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v9 = sub_141640f40();
        sub_141574e10(v8, &shadow_1, 0, &shadow_2, v9);
        v10 = (struct s_1416523c0_36 *)shadow_1;
    } else {
        v10 = (struct s_1416523c0_36 *)a1->f0x1b0_64;
        shadow_1 = (uint64_t)v10;
        if (v10 != NULL) {
            v10->f0x20_32 = v10->f0x20_32 + 1;
            v10->f0x20_32 = v10->f0x20_32 & 0x8fbfffff;
            v10 = (struct s_1416523c0_36 *)shadow_1;
        }
    }
    v11 = (struct s_14163b440_0 *)a3->f0x28_64;
    if (v11 != NULL) {
        v12 = sub_14163b440(v11, &shadow_0, v10);
        if (v12 != 0) goto L_b12;
    }
    v12 = sub_1416394b0((void *)a3 + 48, &shadow_0, v10);
    if (v12 != 0) {
    L_b12:
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) goto L_b23;
    }
    v13 = (void *)sub_1415707d0(a1->f0x298_64, &shadow_0, v10);
    if (v13 != NULL) {
        v14 = (struct s_1416523c0_38 *)a1->f0x1a0_64;
        shadow_3 = (uint64_t)v13;
        v15 = (struct s_1416523c0_39 *)shadow_0;
        local_58 = (uint64_t)v15;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        local_50 = (uint64_t)v10;
        if (v10 == NULL) {
            v16 = v10;
        } else {
            v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
            v16 = (struct s_1416523c0_36 *)local_50;
        }
        v17 = v16->f0x28_64;
        local_48 = (uint64_t)&local_58;
        local_40 = (uint64_t)&shadow_3;
        sub_141611280((void *)v14 + 48, v14->f0x38_64, &local_48, (uint32_t)((int64_t)(v17 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v16->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_58 + 28) & 0xffffff));
        v18 = (struct s_1416523c0_42 *)local_50;
        if (v18 != NULL) {
            if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                v19 = v18->f0x20_32;
                if ((v19 & 0x3fffff) != 0) {
                    v18->f0x20_32 = v19 - 1;
                    sub_141543270(v18);
                }
            } else {
                local_50 = (uint64_t)v18 - 1;
            }
        }
        v20 = (struct s_1416523c0_43 *)local_58;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    }
L_b23:
    if (v10 != NULL && ((uint8_t)(uint64_t)v10 & 1) == 0) {
        v22 = v10->f0x20_32;
        if ((v22 & 0x3fffff) != 0) {
            v10->f0x20_32 = v22 - 1;
            sub_141543270(v10);
        }
    }
    v23 = (struct s_1416523c0_44 *)shadow_2;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    v25 = (struct s_1416523c0_45 *)shadow_0;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    return v13;
}
