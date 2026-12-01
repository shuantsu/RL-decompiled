/* sub_14072fcb0 @ 0x14072fcb0
 * 493 bytes, 25 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072fd22 sub_140738050
 *   0x14072fd5a sub_1403933c0
 *   0x14072fddf sub_1403933c0
 *   0x14072fe24 sub_1405bda80
 *   0x14072fe66 sub_1403933c0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i32@rax sub_14072fcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14072fcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14072fcb0_1 * */
    uint64_t f0x8_64; /* struct s_1405bda80_1 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_1) == 104, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_140738050_2; /* likely: accessed elsewhere (types.h) */

struct s_140738050_3; /* likely: accessed elsewhere (types.h) */

struct s_14072fcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_32) == 104, "");

struct s_14072fcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_33) == 68, "");

struct s_14072fcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_34) == 48, "");

struct s_14072fcb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_35) == 56, "");

struct s_14072fcb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_36) == 48, "");

struct s_14072fcb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_37) == 56, "");

struct s_1405bda80_0; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_14072fcb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_38) == 48, "");

struct s_14072fcb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fcb0_39) == 56, "");

// 0x14072fcb0 sub_14072fcb0 (493 bytes)
// likely: the result (heuristic)
int32_t sub_14072fcb0(struct s_140738050_0 *a1, struct s_14072fcb0_1 *a2, struct s_140738050_2 *a3, struct s_140738050_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14072fcb0_32 *v1;
    struct s_14072fcb0_33 *v2;
    uint64_t v3, v8, v10;
    struct s_14072fcb0_36 *v4;
    struct s_1405bda80_0 *v5;
    struct s_1405bda80_1 *v6;
    uint32_t v7;
    struct s_14072fcb0_34 *v9;
    struct s_14072fcb0_38 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_38 = (uint64_t)&g_1423b0d20;
    local_30 = *(uint64_u *)&g_1423b0d30;
    local_28 = *(uint64_u *)&g_1423b0d48;
    local_20 = 0;
    local_18 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_38;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v1 = (struct s_14072fcb0_32 *)sub_140738050(a1, &g_1423b0d20, a3, a4, a5 != 0 ? (uint32_t)0x222c6 : 8902);
    if (v1 != NULL) {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)v1 + 32);
        *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)v1 + 48);
        *(uint128_u *)&a2->f0x40_64 = *(uint128_u *)((void *)v1 + 64);
        *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)v1 + 80);
        a2->f0x60_64 = v1->f0x60_64;
        v2 = (struct s_14072fcb0_33 *)local_38;
        if (v2 != NULL && local_20 == 0) {
            local_20 = 1;
            v2->f0x40_32 = v2->f0x40_32 - 1;
            v3 = local_28;
            v4 = (struct s_14072fcb0_36 *)local_38;
            if (v3 != v4->f0x28_64) {
                sub_1403933c0(v4, v3);
                v4 = (struct s_14072fcb0_36 *)local_38;
            }
            v4->f0x10_64 = local_30;
            *(uint64_u *)(local_38 + 48) = local_18;
            local_30 = 0;
            v2 = (struct s_14072fcb0_33 *)local_38;
        }
        v5 = (struct s_1405bda80_0 *)a6;
        if (v5 != NULL) {
            do {
                v6 = (struct s_1405bda80_1 *)a2->f0x8_64;
                if ((void *)v6 == v5) goto continue_b15;
                if ((uint32_t)sub_1405bda80(v5, v6, a2->f0x40_64) == 0) goto continue_b15;
                v7 = 1;
                v2 = (struct s_14072fcb0_33 *)local_38;
                goto L_b19;
            continue_b15:
                a2 = (struct s_14072fcb0_1 *)a2->f0x0_64;
            } while (a2 != NULL);
            v7 = 0;
            v2 = (struct s_14072fcb0_33 *)local_38;
        } else {
            v7 = 1;
        }
    } else {
        v2 = (struct s_14072fcb0_33 *)local_38;
        if (v2 == NULL || local_20 != 0) {
            v7 = 0;
        } else {
            local_20 = 1;
            v2->f0x40_32 = v2->f0x40_32 - 1;
            v8 = local_28;
            v9 = (struct s_14072fcb0_34 *)local_38;
            if (v8 != v9->f0x28_64) {
                sub_1403933c0(v9, v8);
                v9 = (struct s_14072fcb0_34 *)local_38;
            }
            v9->f0x10_64 = local_30;
            *(uint64_u *)(local_38 + 48) = local_18;
            local_30 = 0;
            v7 = 0;
            v2 = (struct s_14072fcb0_33 *)local_38;
        }
    }
L_b19:
    if (v2 != NULL && local_20 == 0) {
        local_20 = 1;
        v2->f0x40_32 = v2->f0x40_32 - 1;
        v10 = local_28;
        v11 = (struct s_14072fcb0_38 *)local_38;
        if (v10 != v11->f0x28_64) {
            sub_1403933c0(v11, v10);
            v11 = (struct s_14072fcb0_38 *)local_38;
        }
        v11->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
    }
    return v7;
}
