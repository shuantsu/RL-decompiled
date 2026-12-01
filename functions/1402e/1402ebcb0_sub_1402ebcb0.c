/* sub_1402ebcb0 @ 0x1402ebcb0
 * 723 bytes, 48 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ebcda sub_1402ec580
 *   0x1402ebcfb wcslen (import)
 *   0x1402ebd2d sub_140324c10
 *   0x1402ebd4b memcpy (import)
 *   0x1402ebd63 sub_1402d9420
 *   0x1402ebdbc _wcsicmp (import)
 *   0x1402ebdec sub_140324820
 *   0x1402ebe31 sub_1402d86e0
 *   0x1402ebe5f sub_1402eba80
 *   0x1402ebebe wcslen (import)
 *   0x1402ebee6 sub_140324c10
 *   0x1402ebf03 memcpy (import)
 *   0x1402ebf11 sub_1402f5c30
 *   0x1402ebf1f sub_140324820
 *   0x1402ebf48 sub_1402eccd0
 *   0x1402ebf67 (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_1402ebcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ebcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebcb0_0) == 92, "");

struct s_1402ebcb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebcb0_32) == 84, "");

struct s_1402ebcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ebcb0_33) == 28, "");

// 0x1402ebcb0 sub_1402ebcb0 (723 bytes)
// likely: that there is no result (heuristic)
void sub_1402ebcb0(struct s_1402ebcb0_0 *a1, void *a2, void *a3)
{
    struct s_1402ebcb0_32 *v1;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v23, v26, v27;
    uint32_t v8, v14;
    int32_t v9, v17, v20, v21, v22, v24, v25;
    void *v15, *v19, *v28;
    struct s_1402ebcb0_33 *v16;
    uint8_t v18;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1402ebcb0_32 *)sub_1402ec580(a1, a3, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 == NULL;
    if (v2 || *(uint16_u *)a2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_78 = 0;
    local_70 = v3;
    local_6c = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_78 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    if (v1->f0x48_32 != 0) {
        v6 = v1->f0x40_64;
        v7 = sub_1402d9420(&local_78);
        v8 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + (((int32_t)v7 & ((int64_t)(int32_t)v1->f0x48_32 - 1)) << 2));
        v9 = v8;
        while (v9 != -1) {
            v10 = (int64_t)v9 * 104;
            v11 = v10 + v1->f0x0_64;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if ((uint32_t)_wcsicmp(v12, (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v13 = v1->f0x0_64 + v10;
                goto L_b18;
            }
            v14 = *(uint32_u *)(v1->f0x0_64 + v10 + 96);
            v9 = v14;
        }
    }
    v13 = 0;
L_b18:
    v15 = (void *)(v13 == 0 ? 0 : v13 + 16);
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    if (v15 == NULL) {
        return;
    }
    local_68 = (uint64_t)v15;
    local_60 = 0;
    local_5c = 1;
    v16 = v15 + 16;
    local_58 = (uint64_t)v16;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (*(uint32_u *)(v15 + 40) == 0) {
        v17 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v17 = local_4c;
        v16 = (struct s_1402ebcb0_33 *)local_58;
    }
    if (v17 < 0 || v17 >= (int32_t)v16->f0x18_32) {
        v18 = 0;
    } else {
        v18 = 1;
    }
    if (v18 != 0) {
        sub_1402eba80(v15, 0);
        v19 = v15 + 72;
        v20 = *(uint32_u *)v19;
        if (v20 != 0) {
            if (v20 >= 1) {
                v21 = v20;
                v22 = 0;
                do {
                    v23 = *(uint64_u *)(v15 + 64);
                    *(uint32_u *)(((v23 == 0 ? (uint64_t)v15 + 56 : 0) | v23) + ((((int64_t)v21 - 1) & v22) << 2)) = 0xffffffff;
                    v24 = v22 + 1;
                    v25 = *(uint32_u *)v19;
                    v21 = v25;
                    v22 = v24;
                } while (v22 < v21);
            }
        }
    }
    if (v2 || *(uint16_u *)a2 == 0) {
        v26 = 0;
    } else {
        v26 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_78 = 0;
    local_70 = v26;
    local_6c = v26;
    if ((int32_t)v26 < 1) {
        v27 = 0;
    } else {
        v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
        local_78 = v27;
    }
    if ((uint32_t)v26 != 0) {
        memcpy(v27, a2, (int64_t)(int32_t)v26 << 1) /* likely */;
    }
    sub_1402f5c30(v1, &local_78);
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    if (a1->f0x58_32 == 0) {
        if (v1->f0x8_32 == v1->f0x34_32) {
            v28 = *(ptr_u *)&g_1423b8e88;
            VCALL(v28, 6)(v28, shadow_2, 0, 0) /* likely */;
        } else {
            v1->f0x50_32 = 1;
            sub_1402eccd0(a1, 0, shadow_2);
        }
    }
    return;
}
