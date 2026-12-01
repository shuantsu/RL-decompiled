/* sub_141460070 @ 0x141460070
 * 677 bytes, 43 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414600b2 sub_14145e2a0
 *   0x1414600ef sub_14145e2a0
 *   0x1414601b4 sub_14135f720
 *   0x1414601e5 sub_14135f720
 *   0x141460210 sub_14135f720
 *   0x141460226 sub_141460470
 *   0x141460288 sub_14145f830
 *   0x141460293 sub_14145f680
 *   0x1414602ab sub_14145ed90
 *   0x1414602b9 sub_14145ee70
 *   0x1414602c6 sub_14135f720
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141460070(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_141460070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_0) == 43, "");

struct s_141460070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_32) == 48, "");

struct s_141460070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_33) == 108, "");

struct s_141460070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_34) == 108, "");

struct s_141460070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_35) == 48, "");

struct s_141460070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_36) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141460070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_37) == 12, "");

struct s_141460070_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_38) == 52, "");

struct s_141460070_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_39) == 12, "");

struct s_141460070_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460070_40) == 52, "");

// 0x141460070 sub_141460070 (677 bytes)
// likely: the result (heuristic)
int8_t sub_141460070(struct s_141460070_0 *a1, struct s_14145ee70_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v4, v8, v21, v22;
    bool v5, v11, v24;
    uint16_t v6;
    void *v7, *v9, *v12, *v14, *v16, *v17;
    struct s_141460070_36 *v10;
    struct s_14135f720_0 *v13;
    struct s_141460070_37 *v15;
    struct s_14135f720_0 *v18;
    uint32_t v19;
    struct s_141460070_38 *v20;
    struct s_141460070_39 *v23;
    struct s_141460070_40 *v25;
    uint8_t v26, v27;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    if (a3 == a4) {
        return 1;
    }
    v1 = sub_14145e2a0(a1, a3);
    if (v1 >= a1->f0x8_64) {
        return 0;
    }
    v2 = v1 << 4;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + v2) + 44) != a3) {
        return 0;
    }
    if (v1 == -1) {
        return 0;
    }
    v3 = sub_14145e2a0(a1, a4);
    v4 = a1->f0x8_64;
    if (v1 < v4 && (uint8_t)(*(uint16_u *)(*(uint64_u *)(a1->f0x0_64 + v2) + 106) >> 15) != 0) {
        return 0;
    }
    v5 = v3 >= v4;
    if (!v5) {
        v6 = *(uint16_u *)(*(uint64_u *)(a1->f0x0_64 + (v3 << 4)) + 106) >> 15;
        if ((uint8_t)v6 != 0) {
            v3 = v6;
            return 0;
        }
    }
    a1->f0x20_64 = 0;
    if (!v5) {
        v7 = (void *)a1->f0x0_64;
        v8 = (v3 << 4) + (uint64_t)v7;
        if (*(uint32_u *)(*(uint64_u *)v8 + 44) == a4) {
            v9 = v7 + v2;
            v10 = *(ptr_u *)v9;
            v11 = v10 == NULL;
            if (!v11) {
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
            v12 = v9 + 8;
            v13 = *(ptr_u *)v9;
            shadow_2 = *(uint32_u *)v12;
            v14 = v9 + 12;
            local_58 = *(uint32_u *)v14;
            v15 = *(ptr_u *)v8;
            local_50 = (uint64_t)v15;
            if (v13 != NULL) {
                sub_14135f720(v13);
                v15 = (struct s_141460070_37 *)local_50;
            }
            *(ptr_u *)v9 = v15;
            if (v15 != NULL) {
                v15->f0x8_32 = v15->f0x8_32 + 1;
            }
            v16 = (void *)(v8 + 8);
            *(uint32_u *)v12 = *(uint32_u *)v16;
            v17 = (void *)(v8 + 12);
            *(uint32_u *)v14 = *(uint32_u *)v17;
            v18 = *(ptr_u *)v8;
            if (v18 != NULL) {
                sub_14135f720(v18);
            }
            *(ptr_u *)v8 = v10;
            if (!v11) {
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
            *(uint32_u *)v16 = shadow_2;
            *(uint32_u *)v17 = local_58;
            if (!v11) {
                sub_14135f720(v10);
            }
            sub_141460470(a1, shadow_1, v1, v3);
            v19 = a5;
            v20 = *(ptr_u *)(a1->f0x0_64 + v2);
            if (v20 == NULL) {
                v21 = v19;
                goto L_b36;
            }
            v20->f0x2c_32 = a3;
            v20->f0x30_32 = v19 + 1;
            v21 = v19;
            goto L_b36;
        }
        a2 = (struct s_14145ee70_1 *)shadow_1;
    }
    v22 = a1->f0x0_64 + v2;
    v23 = *(ptr_u *)v22;
    local_50 = (uint64_t)v23;
    v24 = v23 == NULL;
    if (!v24) {
        v23->f0x8_32 = v23->f0x8_32 + 1;
    }
    local_48 = *(uint32_u *)(v22 + 8);
    local_44 = *(uint32_u *)(v22 + 12);
    sub_14145f830(a1, a2, v1);
    sub_14145f680(a1, v1);
    if (v1 < v3) {
        v3 = v3 - 1;
    }
    sub_14145ed90(a1, v3, &local_50);
    sub_14145ee70(a1, a2, v3);
    if (!v24) {
        sub_14135f720(v23);
    }
    v21 = a5;
L_b36:
    v25 = *(ptr_u *)(a1->f0x0_64 + (v3 << 4));
    if (v25 != NULL) {
        v25->f0x2c_32 = shadow_3;
        v25->f0x30_32 = v21 + 1;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v26 = a1->f0x2a_8;
    if ((v26 & 2) == 0) {
    } else {
        v27 = v26 | 1;
        a1->f0x2a_8 = v27;
    }
    return 1;
}
