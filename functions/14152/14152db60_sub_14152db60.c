/* sub_14152db60 @ 0x14152db60
 * 587 bytes, 39 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152db8c sub_1414d64f0
 *   0x14152dbd0 sub_141533860
 *   0x14152dc12 sub_1414e77a0
 *   0x14152dc2c sub_1413c5580
 *   0x14152dc45 sub_141533860
 *   0x14152dc57 sub_1413c5580
 *   0x14152dc96 sub_1413cda30
 *   0x14152dcd3 sub_141533860
 *   0x14152dcf8 sub_1414ff7c0
 *   0x14152dd07 sub_1413c5580
 *   0x14152dd16 sub_1414e77a0
 *   0x14152dd50 sub_1413cc670
 *   0x14152dd67 sub_1414e77a0
 *   0x14152dd7f sub_1415147e0
 *   0x14152dd8e sub_1414e77a0
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152db60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152db60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14152db60_32 * */
    uint64_t f0x8_64; /* struct s_14152db60_39 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_0) == 97, "");

struct s_14152db60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14152db60_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[200];
    uint64_t f0xe0_64; /* struct s_14152db60_39 * */
    uint64_t f0xe8_64; /* struct s_14152db60_35 * */
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[141];
    uint8_t f0x17e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_32) == 383, "");

struct s_14152db60_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_33) == 16, "");

struct s_14152db60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_34) == 28, "");

struct s_14152db60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152db60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_35) == 48, "");

struct s_14152db60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152db60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_36) == 32, "");

struct s_14152db60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_14152db60_34 * */
    uint8_t _pad_0x140[400];
    uint64_t f0x2d0_64; /* struct s_14152db60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_37) == 728, "");

struct s_14152db60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_38) == 36, "");

struct s_14152db60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152db60_40 * */
    uint8_t _pad_0x28[66];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_39) == 107, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14152db60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_40) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_14152db60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152db60_41) == 28, "");

// 0x14152db60 sub_14152db60 (587 bytes)
// likely: that there is no result (heuristic)
void sub_14152db60(struct s_14152db60_0 *a1)
{
    struct s_14152db60_32 *v1, *v3, *v10, *v18, *v22, *v23;
    uint8_t v2, v8, v9, v13;
    struct s_14152db60_33 *v4, *v24;
    struct s_14152db60_39 *v5, *v7;
    struct s_1413cda30_0 *v6;
    struct s_14152db60_37 *v11;
    struct s_14152db60_34 *v12;
    uint32_t v14, v16, v17, v21;
    struct s_14152db60_38 *v15;
    uint64_t v19;
    struct s_14152db60_41 *v20;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14152db60_32 *)a1->f0x0_64;
    shadow_0 = 0;
    sub_1414d64f0(&local_58, v1->f0x8_64);
    v2 = local_58;
    if (v2 != 5) {
        if (v2 == 7) {
            v3 = (struct s_14152db60_32 *)a1->f0x0_64;
            v4 = (struct s_14152db60_33 *)v3->f0x8_64;
            if (v4->f0x0_8 != 7 || v3 == NULL) {
                v5 = NULL;
            } else {
                v6 = (struct s_1413cda30_0 *)v4->f0x8_64;
                if (v6 == NULL) {
                    v5 = NULL;
                } else {
                    v7 = (struct s_14152db60_39 *)sub_1413cda30(v6, *(uint64_u *)(*(uint64_u *)(v3->f0xe0_64 + 32) + 16));
                    if (v7 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = v7->f0x6a_8 >> 7 != 0 ? v7 : NULL;
                    }
                }
            }
            shadow_0 = (uint64_t)v5;
            v8 = v2;
            goto L_b29;
        }
        v9 = a1->f0x60_8;
        v10 = (struct s_14152db60_32 *)a1->f0x0_64;
        if (v2 == 0 || v2 == 10) {
            v11 = *(ptr_u *)(*(uint64_u *)(v10->f0xe8_64 + 40) + 24);
            if ((uint32_t)v9 - 1 > 5) {
                v12 = (struct s_14152db60_34 *)v11->f0x2d0_64;
            } else {
                v12 = (struct s_14152db60_34 *)v11->f0x138_64;
            }
            v12->f0x18_32 = v12->f0x18_32 + 1;
            v13 = v2;
        } else {
            sub_141533860(&local_58, &shadow_1, v10, 0xffffffff, 0);
            v13 = local_58;
            v12 = (struct s_14152db60_34 *)shadow_1;
        }
        if (v13 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v14 = v12->f0x18_32;
        local_58 = 5;
        local_50 = (uint64_t)v12;
        v12->f0x18_32 = v14;
        if (v14 == 0) {
            sub_1413c5580(v12);
        }
    }
    sub_141533860(&local_58, &shadow_1, a1->f0x0_64, 0xffffffff, 0);
    v15 = (struct s_14152db60_38 *)shadow_1;
    v16 = v15->f0x20_32;
    v17 = v15->f0x18_32;
    v15->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v15);
    }
    if (v16 != 0) {
        v18 = (struct s_14152db60_32 *)a1->f0x0_64;
        v19 = a1->f0x38_64;
        local_38 = 0;
        sub_141533860(v18->f0x8_64, &shadow_1, v18, 0xffffffff, 0);
        sub_1414ff7c0(a1->f0x0_64, &shadow_1, &local_38, v19, &shadow_0, 0, 0);
        v20 = (struct s_14152db60_41 *)shadow_1;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        if (local_38 >= 5) {
            sub_1414e77a0(&local_38);
        }
        v5 = (struct s_14152db60_39 *)shadow_0;
    } else {
        v5 = (struct s_14152db60_39 *)a1->f0x8_64;
        shadow_0 = (uint64_t)v5;
    }
    v8 = local_58;
L_b29:
    v22 = (struct s_14152db60_32 *)a1->f0x0_64;
    if (v5 != NULL) {
        v22->f0x17e_8 = v22->f0x17e_8 & 0xfd;
        v22->f0xe0_64 = (uint64_t)v5;
    } else {
        v5 = (struct s_14152db60_39 *)a1->f0x8_64;
        v22->f0x17e_8 = v22->f0x17e_8 | 2;
        v22->f0xe0_64 = (uint64_t)v5;
    }
    v22->f0xf0_8 = (uint8_t)sub_1413cc670(v5);
    v23 = (struct s_14152db60_32 *)a1->f0x0_64;
    v24 = (struct s_14152db60_33 *)v23->f0x8_64;
    if (v24->f0x0_8 >= 5) {
        sub_1414e77a0(v24);
    }
    v23->f0x8_64 = v23->f0x8_64 - 32;
    if (v23->f0x8_64 < v23->f0x10_64) {
        sub_1415147e0((void *)v23 + 8);
    }
    if (v8 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return;
}
