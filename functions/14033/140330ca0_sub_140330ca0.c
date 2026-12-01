/* sub_140330ca0 @ 0x140330ca0
 * 645 bytes, 36 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140330cf9 sub_1402d86e0
 *   0x140330d54 sub_1402d9420
 *   0x140330dba _wcsicmp (import)
 *   0x140330e23 sub_140324c10
 *   0x140330e3f memcpy (import)
 *   0x140330e6a sub_140324c10
 *   0x140330e87 memcpy (import)
 *   0x140330e9c sub_14032fcc0
 *   0x140330eaf sub_140324820
 *   0x140330ec5 sub_140324820
 *   0x140330ed7 sub_1402d86e0
 *   0x140330f04 sub_1402ea0c0
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140330ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140330ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140330ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330ca0_0) == 188, "");

struct s_140330ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330ca0_1) == 156, "");

struct s_140330ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330ca0_32) == 28, "");

struct s_140330ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330ca0_33) == 56, "");

// 0x140330ca0 sub_140330ca0 (645 bytes)
// likely: that there is no result (heuristic)
void sub_140330ca0(struct s_140330ca0_0 *a1, struct s_140330ca0_1 *a2)
{
    void *v1, *v3, *v5, *v11;
    int32_t v2, v6, v9, v18, v19, v21, v22;
    uint64_t v4, v7, v10, v12, v13, v14, v15, v17, v20, v23, v24, v25;
    uint32_t v8, v16;
    struct s_140330ca0_33 *v26;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2 + 112;
    local_78 = (uint64_t)v1;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a2 + 128;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a2->f0x98_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_70);
        v2 = local_5c;
        v3 = (void *)local_78;
    }
    local_50 = (uint64_t)v1;
    local_48 = (uint64_t)v1;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_68 + 24)) break;
        v4 = (int64_t)v2 * 40;
        v5 = (void *)(*(uint64_u *)v3 + v4);
        v6 = a1->f0xb8_32;
        if (v6 != 0) {
            v7 = a1->f0xb0_64;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 168 : 0) | v7) + (((int32_t)sub_1402d9420(v5) & ((int64_t)v6 - 1)) << 2));
            v9 = v8;
            while (v9 != -1) {
                v10 = (int64_t)v9 * 40;
                v11 = (void *)a1->f0x70_64;
                if (*(uint32_u *)(v5 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v5;
                }
                v13 = v10 + (uint64_t)v11;
                if (*(uint32_u *)(v13 + 8) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)v13;
                }
                if ((uint32_t)_wcsicmp(v14, v12) /* likely */ != 0) goto continue_140330dc4;
                if (v9 == -1 || (v15 = a1->f0x70_64 + v10, (v15 == 0 ? 0 : v15 + 16) == 0)) goto L_b19;
                goto continue_b31;
            continue_140330dc4:
                v16 = *(uint32_u *)(a1->f0x70_64 + v10 + 32);
                v9 = v16;
            }
        }
    L_b19:
        v17 = *(uint64_u *)v3 + v4;
        shadow_2 = (uint64_t)&local_98;
        v18 = *(uint32_u *)(v17 + 8);
        local_98 = 0;
        *(uint32_u *)local_90 = v18;
        *(uint32_u *)&local_90[4] = v18;
        if (v18 < 1) {
            v19 = v18;
            v20 = 0;
        } else {
            v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
            local_98 = v20;
            v19 = *(uint32_u *)local_90;
        }
        if (v19 != 0) {
            memcpy(v20, *(uint64_u *)v17, (int64_t)v19 << 1) /* likely */;
        }
        shadow_2 = (uint64_t)&local_88;
        v21 = *(uint32_u *)(v17 + 24);
        local_88 = 0;
        *(uint32_u *)local_80 = v21;
        *(uint32_u *)&local_80[4] = v21;
        if (v21 < 1) {
            v22 = v21;
            v23 = 0;
        } else {
            v23 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            local_88 = v23;
            v22 = *(uint32_u *)local_80;
        }
        if (v22 != 0) {
            memcpy(v23, *(uint64_u *)(v17 + 16), (int64_t)v22 << 1) /* likely */;
        }
        sub_14032fcc0((void *)a1 + 112, shadow_1, &local_98, 0);
        *(uint64_u *)local_80 = 0;
        v24 = local_88;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v25 = local_98;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    continue_b31:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v2 = local_5c;
        v3 = (void *)local_78;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v26 = (struct s_140330ca0_33 *)local_48;
        sub_1402ea0c0(v26, v26->f0x8_32 - v26->f0x34_32, 1);
    }
    return;
}
