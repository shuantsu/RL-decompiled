/* sub_1402ffc40 @ 0x1402ffc40
 * 487 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ffcf7 sub_1402ec8f0
 *   0x1402ffd22 sub_1402ffc40
 *   0x1402ffd59 sub_1402d86e0
 *   0x1402ffdb5 sub_1403c4d50
 *   0x1402ffddb sub_140398300
 *   0x1402ffde8 sub_1402d5010
 *   0x1402ffdfb sub_140324820
 *   0x1402ffe11 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a69058 u"%s=%s\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402ffc40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402ffc40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ffc40_1) == 8, "");

struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ffc40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ffc40_2) == 76, "");

struct s_1402ffc40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ffc40_32) == 44, "");

struct s_1402ffc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ffc40_33) == 28, "");

struct s_1402ffc40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ffc40_34) == 12, "");

// 0x1402ffc40 sub_1402ffc40 (487 bytes)
// likely: that there is no result (heuristic)
void sub_1402ffc40(struct s_1402d5010_0 *a1, struct s_1402ffc40_1 *a2, struct s_1402ffc40_2 *a3)
{
    int32_t v1, v5, v9, v12;
    uint64_t v2, v6, v10, v13, v14, v16, v17, v19, v20, v21;
    uint32_t v3, v7;
    void *v4, *v8, *v15;
    struct s_1402ffc40_32 *v11;
    struct s_1402ffc40_34 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint64_u *)shadow_2 = 678;
    v1 = a3->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x40_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a3 + 56 : 0) | v2) + (((uint64_t)((int64_t)v1 - 1) & 0x2a6) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = (void *)a3->f0x0_64;
    v5 = v3;
    for (;;) {
        v6 = ((int64_t)v5 << 5) + (uint64_t)v4;
        if (*(uint64_u *)v6 == 678) break;
        v7 = *(uint32_u *)(v6 + 24);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    v8 = (void *)(v6 == 0 ? 0 : v6 + 8);
    if (v8 == NULL) {
        return;
    }
    sub_1402ec8f0(a2, shadow_2, v8);
    v9 = *(uint32_u *)shadow_2;
    if (v9 == -1) {
        return;
    }
    v10 = (int64_t)v9 * 104 + a2->f0x0_64;
    v11 = (struct s_1402ffc40_32 *)(v10 == 0 ? 0 : v10 + 16);
    if (v11 == NULL) {
        return;
    }
    sub_1402ffc40(a1, a2, v11) /* likely */;
    local_48 = (uint64_t)v11;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)v11 + 16;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (v11->f0x28_32 == 0) {
        v12 = 0;
    L_b11:
        if (v12 < 0) {
            return;
        }
        if (v12 >= *(int32_u *)(local_38 + 24)) {
            return;
        }
        v13 = (int64_t)v12 << 5;
        v14 = *(uint64_u *)(v13 + v11->f0x0_64);
        *(uint64_u *)shadow_2 = v14;
        v15 = (void *)v11->f0x0_64;
        if (v14 != 678) {
            v16 = v13 + (uint64_t)v15;
            if (*(uint32_u *)(v16 + 16) == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)(v16 + 8);
            }
            v18 = (struct s_1402ffc40_34 *)sub_1403c4d50(shadow_2, &local_58);
            if (v18->f0x8_32 == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = v18->f0x0_64;
            }
            sub_140398300(&local_68, u"%s=%s\r\n", v19, v17) /* likely */;
            sub_1402d5010(a1, &local_68);
            local_60 = 0;
            v20 = local_68;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_68 = 0;
            }
            local_50 = 0;
            v21 = local_58;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_58 = 0;
            }
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v12 = local_2c;
    v11 = (struct s_1402ffc40_32 *)local_48;
    goto L_b11;
}
