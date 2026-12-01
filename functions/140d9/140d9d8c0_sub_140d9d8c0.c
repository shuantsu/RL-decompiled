/* sub_140d9d8c0 @ 0x140d9d8c0
 * 759 bytes, 35 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9d92c sub_1402d86e0
 *   0x140d9d977 sub_1402d7bd0
 *   0x140d9d998 sub_140324c10
 *   0x140d9d9cb sub_1402d7bd0
 *   0x140d9d9ec sub_140324c10
 *   0x140d9da0c sub_1402d86e0
 *   0x140d9da39 sub_1402e9ce0
 *   0x140d9da82 sub_1402d86e0
 *   0x140d9dad3 sub_1402d7bd0
 *   0x140d9daf4 sub_140324c10
 *   0x140d9db25 sub_1402d7bd0
 *   0x140d9db46 sub_140324c10
 *   0x140d9db66 sub_1402d86e0
 *   0x140d9db93 sub_1402e9ed0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d9d8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d9d8c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d9d8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_0) == 212, "");

struct s_140d9d8c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_3) == 16, "");

struct s_140d9d8c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_2) == 16, "");

struct s_140d9d8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_1) == 16, "");

struct s_140d9d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_32) == 28, "");

struct s_140d9d8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_33) == 56, "");

struct s_140d9d8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_34) == 292, "");

struct s_140d9d8c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_35) == 16, "");

struct s_140d9d8c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_36) == 28, "");

struct s_140d9d8c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d8c0_37) == 56, "");

// 0x140d9d8c0 sub_140d9d8c0 (759 bytes)
// likely: that there is no result (heuristic)
void sub_140d9d8c0(struct s_140d9d8c0_0 *a1, struct s_140d9d8c0_1 *a2, struct s_140d9d8c0_2 *a3, struct s_140d9d8c0_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v11, *v19, *v21, *v23, *v30;
    int32_t v2, v5, v6, v7, v12, v13, v14, v20, v24, v25, v26, v31, v32, v33;
    uint64_t v8, v9, v10, v15, v16, v27, v28, v29, v34, v35;
    struct s_140d9d8c0_33 *v17;
    struct s_140d9d8c0_34 *v18;
    struct s_140d9d8c0_35 *v22;
    struct s_140d9d8c0_37 *v36;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 168;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)a1 + 184;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (a1->f0xd0_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (void *)local_68;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        v4 = *(ptr_u *)v3;
        v5 = a2->f0x8_32;
        v6 = v5 + 1;
        a2->f0x8_32 = v6;
        v7 = a2->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = (int64_t)v2 * 20;
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = *(uint64_u *)(v4 + v10);
        v11 = *(ptr_u *)v3;
        v12 = a3->f0x8_32;
        v13 = v12 + 1;
        a3->f0x8_32 = v13;
        v14 = a3->f0xc_32;
        if (v13 <= v14) goto continue_b13;
        v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 4);
        a3->f0xc_32 = v15;
        v16 = a3->f0x0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    continue_b13:
        *(uint32_u *)(a3->f0x0_64 + ((int64_t)v12 << 2)) = *(uint32_u *)(v11 + v10 + 8);
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (void *)local_68;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v17 = (struct s_140d9d8c0_33 *)local_38;
        sub_1402e9ce0(v17, v17->f0x8_32 - v17->f0x34_32, 1);
    }
    v18 = (struct s_140d9d8c0_34 *)shadow_0;
    v19 = (void *)v18 + 248;
    local_68 = (uint64_t)v19;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)v18 + 264;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (v18->f0x120_32 == 0) {
        v20 = 0;
        v21 = v19;
    } else {
        sub_1402d86e0(&local_60);
        v20 = local_4c;
        v21 = (void *)local_68;
    }
    local_40 = (uint64_t)v19;
    local_38 = (uint64_t)v19;
    *(uint64_u *)local_30 = 0;
    v22 = (struct s_140d9d8c0_35 *)a5;
    for (;;) {
        if (v20 < 0) break;
        if (v20 >= *(int32_u *)(local_58 + 24)) break;
        v23 = *(ptr_u *)v21;
        v24 = a4->f0x8_32;
        v25 = v24 + 1;
        a4->f0x8_32 = v25;
        v26 = a4->f0xc_32;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
            a4->f0xc_32 = v27;
            v28 = a4->f0x0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a4->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        v29 = (int64_t)v20 * 24;
        *(uint64_u *)(a4->f0x0_64 + ((int64_t)v24 << 3)) = *(uint64_u *)(v23 + v29);
        v30 = *(ptr_u *)v21;
        v31 = v22->f0x8_32;
        v32 = v31 + 1;
        v22->f0x8_32 = v32;
        v33 = v22->f0xc_32;
        if (v32 <= v33) goto continue_b30;
        v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
        v22->f0xc_32 = v34;
        v35 = v22->f0x0_64;
        if (v35 != 0 || (int32_t)v34 >= 1) {
            v22->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
        }
    continue_b30:
        *(uint64_u *)(v22->f0x0_64 + ((int64_t)v31 << 3)) = *(uint64_u *)(v30 + v29 + 8);
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v20 = local_4c;
        v21 = (void *)local_68;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v36 = (struct s_140d9d8c0_37 *)local_38;
        sub_1402e9ed0(v36, v36->f0x8_32 - v36->f0x34_32, 1);
    }
    return;
}
