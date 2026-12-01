/* sub_1414dcd30 @ 0x1414dcd30
 * 709 bytes, 44 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dcd6a sub_1415333a0
 *   0x1414dcd76 sub_1414d8df0
 *   0x1414dcd85 sub_1414e77a0
 *   0x1414dcd97 sub_1415333a0
 *   0x1414dcda3 sub_1414d8df0
 *   0x1414dcdb2 sub_1414e77a0
 *   0x1414dcdda sub_141532de0
 *   0x1414dcde9 sub_141532de0
 *   0x1414dcdfa sub_1414e77a0
 *   0x1414dce41 sub_141533860
 *   0x1414dce7b sub_1414e77a0
 *   0x1414dce95 sub_1413c5580
 *   0x1414dceb9 sub_141533860
 *   0x1414dcf08 sub_141533860
 *   0x1414dcf19 sub_1413c47d0
 *   0x1414dcf30 sub_1413c5580
 *   0x1414dcf39 sub_1414e77a0
 *   0x1414dcf57 sub_1413c5580
 *   0x1414dcf66 sub_1413c5580
 *   0x1414dcf7f sub_141533860
 *   0x1414dcf8c sub_1414e77a0
 *   0x1414dcfa6 sub_1413c5580
 *   0x1414dcfd1 sub_1414e77a0
 *   0x1414dcfe7 sub_1414e77a0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dcd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1415333a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dcd30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414dcd30_33 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_1) == 241, "");

struct s_1414dcd30_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414dcd30_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_0) == 16, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dcd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_32) == 28, "");

struct s_1414dcd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414dcd30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_33) == 48, "");

struct s_1414dcd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414dcd30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_34) == 32, "");

struct s_1414dcd30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414dcd30_32 * */
    uint8_t _pad_0x140[400];
    uint64_t f0x2d0_64; /* struct s_1414dcd30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_35) == 728, "");

struct s_1414dcd30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_36) == 28, "");

struct s_1414dcd30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_37) == 28, "");

struct s_1414dcd30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_38) == 28, "");

struct s_1414dcd30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_39) == 28, "");

struct s_1414dcd30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcd30_40) == 28, "");

// 0x1414dcd30 sub_1414dcd30 (709 bytes)
// likely: that there is no result (heuristic)
void sub_1414dcd30(struct s_1414dcd30_0 *a1, struct s_1414dcd30_1 *a2, struct s_1415333a0_0 *a3)
{
    uint8_t v1, v2, v9, v19;
    uint64_t v3;
    struct s_1414dcd30_35 *v4, *v7;
    struct s_1414dcd30_32 *v5, *v8;
    uint32_t v6, v11, v14, v16, v18;
    struct s_1414dcd30_36 *v10;
    struct s_1414dcd30_37 *v12;
    struct s_1414dcd30_38 *v13;
    struct s_1414dcd30_39 *v15;
    struct s_1414dcd30_40 *v17;
    uint128_t v20, v21;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint64_t local_80;
    uint8_t local_68;
    uint8_t local_48;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_88 = 0;
    local_68 = 0;
    sub_1414d8df0(&local_88, sub_1415333a0(a1, &local_48, a2, 0) /* likely */);
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    sub_1414d8df0(&local_68, sub_1415333a0(a3, &local_48, a2, 0) /* likely */);
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v1 = local_88;
    v2 = local_68;
    if (v1 == 5 || v2 == 5) {
        v3 = a2->f0xf0_8;
        if (v1 == 0 || v1 == 10) {
            v4 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
            if ((uint32_t)(v3 - 1) > 5) {
                v5 = (struct s_1414dcd30_32 *)v4->f0x2d0_64;
            } else {
                v5 = (struct s_1414dcd30_32 *)v4->f0x138_64;
            }
            v5->f0x18_32 = v5->f0x18_32 + 1;
        } else {
            sub_141533860(&local_88, &shadow_3, a2, 0xffffffff, 0);
            v5 = (struct s_1414dcd30_32 *)shadow_3;
        }
        sub_1414e77a0(&local_88);
        v6 = v5->f0x18_32;
        local_88 = 5;
        local_80 = (uint64_t)v5;
        v5->f0x18_32 = v6;
        if (v6 == 0) {
            sub_1413c5580(v5);
        }
        if (v2 == 0 || v2 == 10) {
            v7 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
            if ((uint32_t)(v3 - 1) > 5) {
                v8 = (struct s_1414dcd30_32 *)v7->f0x2d0_64;
            } else {
                v8 = (struct s_1414dcd30_32 *)v7->f0x138_64;
            }
            shadow_3 = (uint64_t)v8;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            v9 = v2;
        } else {
            sub_141533860(&local_68, &shadow_3, a2, 0xffffffff, 0);
            v9 = local_68;
        }
        sub_141533860(&local_88, &local_98, a2, 0xffffffff, 0);
        sub_1413c47d0(&local_98, &local_90, &shadow_3);
        v10 = (struct s_1414dcd30_36 *)local_98;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        sub_1414e77a0(&local_88);
        v12 = (struct s_1414dcd30_37 *)local_90;
        local_88 = 5;
        local_80 = (uint64_t)v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        v13 = (struct s_1414dcd30_38 *)local_90;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
        v15 = (struct s_1414dcd30_39 *)shadow_3;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        sub_141533860(&local_88, &shadow_3, a2, 0xffffffff, 0);
        if (a1->f0x0_8 >= 5) {
            sub_1414e77a0(a1);
        }
        v17 = (struct s_1414dcd30_40 *)shadow_3;
        a1->f0x0_8 = 5;
        a1->f0x8_64 = (uint64_t)v17;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18;
        if (v18 == 0) {
            sub_1413c5580(v17);
        }
        v19 = local_88;
    } else {
        sub_141532de0(&local_68, a2, /*out xmm0*/ &v20);
        sub_141532de0(&local_88, a2, /*out xmm0*/ &v21);
        if (a1->f0x0_8 >= 5) {
            sub_1414e77a0(a1);
        }
        a1->f0x8_64 = as_u64(as_f64((uint64_t)v20) + as_f64((uint64_t)v21));
        a1->f0x0_8 = 3;
        v9 = v2;
        v19 = v1;
    }
    if (v9 >= 5) {
        sub_1414e77a0(&local_68);
    }
    if (v19 >= 5) {
        sub_1414e77a0(&local_88);
    }
    return;
}
