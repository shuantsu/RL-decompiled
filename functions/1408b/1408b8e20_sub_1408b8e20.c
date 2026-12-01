/* sub_1408b8e20 @ 0x1408b8e20
 * 858 bytes, 48 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b8e81 sub_1402d86e0
 *   0x1408b8ec7 sub_140324820
 *   0x1408b8edc sub_140324820
 *   0x1408b8eec sub_1417096b8
 *   0x1408b8efd sub_1402d86e0
 *   0x1408b8f23 sub_1402d6370
 *   0x1408b8f2e sub_140334830
 *   0x1408b8fc5 sub_1402d86e0
 *   0x1408b903a sub_140324820
 *   0x1408b9050 sub_140324820
 *   0x1408b9061 sub_1417096b8
 *   0x1408b9080 sub_140324820
 *   0x1408b9096 sub_140324820
 *   0x1408b90ab sub_140324820
 *   0x1408b90bb sub_1417096b8
 *   0x1408b90cc sub_1402d86e0
 *   0x1408b90f5 sub_1402d6370
 *   0x1408b9100 sub_140334830
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dd428 g_1422dd428 write 4
 *   0x1424ff760 g_1424ff760 arg|stored
 *   0x1424ff770 g_1424ff770 stored
 *   0x1424ff788 g_1424ff788 read 4
 *   0x1424ff798 g_1424ff798 addr
 *   0x1424ff7a0 g_1424ff7a0 read 8
 *   0x1424ff7a8 g_1424ff7a8 read 8
 *   0x1424ff7b0 g_1424ff7b0 arg|stored
 *   0x1424ff7c0 g_1424ff7c0 stored
 *   0x1424ff7d8 g_1424ff7d8 read 4
 *   0x1424ff7e8 g_1424ff7e8 addr
 *   0x1424ff7f0 g_1424ff7f0 read 8
 *   0x1424ff7f8 g_1424ff7f8 read 8
 * interface:
 *   signature: void sub_1408b8e20()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b8e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_32) == 28, "");

struct s_1408b8e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_33) == 32, "");

struct s_1408b8e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_34) == 56, "");

struct s_1408b8e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_35) == 28, "");

struct s_1408b8e20_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_36) == 72, "");

struct s_1408b8e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_37) == 56, "");

struct s_1408b8e20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8e20_38) == 56, "");

// 0x1408b8e20 sub_1408b8e20 (858 bytes)
// likely: that there is no result (heuristic)
void sub_1408b8e20(void)
{
    int32_t v1, v8, v10, v11, v14, v18, v25, v27;
    struct s_1408b8e20_33 *v2;
    uint64_t v3, v4, v9, v13, v16, v17, v19, v20, v21, v26;
    struct s_1408b8e20_34 *v5;
    uint32_t v6, v23;
    bool v7, v24;
    struct s_1408b8e20_36 *v12;
    struct s_1408b8e20_37 *v15;
    struct s_1408b8e20_38 *v22;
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

    local_68 = (uint64_t)&g_1424ff760;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)&g_1424ff770;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (*(uint32_u *)&g_1424ff788 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v1 = local_4c;
    }
    local_40 = (uint64_t)&g_1424ff760;
    local_38 = (uint64_t)&g_1424ff760;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= *(int32_u *)(local_58 + 24)) break;
        v2 = *(ptr_u *)(((int64_t)v1 << 5) + *(uint64_u *)local_68 + 16);
        if (v2 == NULL) goto continue_b11;
        v2->f0x18_64 = 0;
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            v2->f0x10_64 = 0;
        }
        v2->f0x8_64 = 0;
        v4 = v2->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            v2->f0x0_64 = 0;
        }
        sub_14038f780();
    continue_b11:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v1 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v5 = (struct s_1408b8e20_34 *)local_38;
        sub_1402d6370(v5, v5->f0x8_32 - v5->f0x34_32, 1);
    }
    sub_140334830(&g_1424ff760, 0);
    v6 = *(uint64_u *)&g_1424ff7a8;
    v7 = v6 == 0;
    if (!v7) {
        if (!(v7 | ((v6 >> 31) & 1))) {
            v8 = 0;
            do {
                v9 = *(uint64_u *)&g_1424ff7a0;
                *(uint32_u *)(((v9 == 0 ? (uint64_t)&g_1424ff798 : 0) | v9) + ((((int64_t)(int32_t)v6 - 1) & v8) << 2)) = 0xffffffff;
                v10 = v8 + 1;
                v6 = *(uint64_u *)&g_1424ff7a8;
                v8 = v10;
            } while (v8 < (int32_t)v6);
        }
    }
    local_68 = (uint64_t)&g_1424ff7b0;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)&g_1424ff7c0;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (*(uint32_u *)&g_1424ff7d8 == 0) {
        v11 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v11 = local_4c;
    }
    local_40 = (uint64_t)&g_1424ff7b0;
    local_38 = (uint64_t)&g_1424ff7b0;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v11 < 0 || v11 >= *(int32_u *)(local_58 + 24)) break;
        v12 = *(ptr_u *)(((int64_t)v11 << 5) + *(uint64_u *)local_68 + 16);
        if ((int32_t)v12->f0x30_32 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + v12->f0x28_64);
                if (v15 == NULL) goto continue_b32;
                v15->f0x30_64 = 0;
                v16 = v15->f0x28_64;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    v15->f0x28_64 = 0;
                }
                v15->f0x10_64 = 0;
                v17 = v15->f0x8_64;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    v15->f0x8_64 = 0;
                }
                sub_14038f780();
            continue_b32:
                v18 = v14 + 1;
                v13 = v13 + 8;
                v14 = v18;
            } while (v14 < (int32_t)v12->f0x30_32);
        }
        v12->f0x40_64 = 0;
        v19 = v12->f0x38_64;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            v12->f0x38_64 = 0;
        }
        v12->f0x30_64 = 0;
        v20 = v12->f0x28_64;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            v12->f0x28_64 = 0;
        }
        v12->f0x8_64 = 0;
        v21 = v12->f0x0_64;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            v12->f0x0_64 = 0;
        }
        sub_14038f780();
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v11 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v22 = (struct s_1408b8e20_38 *)local_38;
        sub_1402d6370(v22, v22->f0x8_32 - v22->f0x34_32, 1);
    }
    sub_140334830(&g_1424ff7b0, 0);
    v23 = *(uint64_u *)&g_1424ff7f8;
    v24 = v23 == 0;
    if (!v24 && !(v24 | ((v23 >> 31) & 1))) {
        v25 = 0;
        do {
            v26 = *(uint64_u *)&g_1424ff7f0;
            *(uint32_u *)(((v26 == 0 ? (uint64_t)&g_1424ff7e8 : 0) | v26) + (((int32_t)(v23 - 1) & (int64_t)v25) << 2)) = 0xffffffff;
            v27 = v25 + 1;
            v23 = *(uint64_u *)&g_1424ff7f8;
            v25 = v27;
        } while (v25 < (int32_t)v23);
    }
    *(uint32_u *)&g_1422dd428 = 0;
    return;
}
