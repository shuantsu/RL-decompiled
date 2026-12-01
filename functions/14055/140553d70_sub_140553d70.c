/* sub_140553d70 @ 0x140553d70
 * 702 bytes, 16 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140553da9 sub_14054d9c0
 *   0x140553dca _wcsicmp (import)
 *   0x140553de0 sub_140324820
 *   0x140553ea8 sub_1402f60d0
 *   0x140553fb3 (indirect)
 *   0x140553fe2 sub_14054ccc0
 *   0x140554007 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c588 g_141a8c588 stored
 *   0x141bedb34 g_141bedb34 arg
 *   0x141befee8 g_141befee8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i32@rax sub_140553d70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054d9c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140553d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553d70_0) == 156, "");

struct s_140553d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553d70_32) == 12, "");

// 0x140553d70 sub_140553d70 (702 bytes)
// likely: the result (heuristic)
int32_t sub_140553d70(struct s_140553d70_0 *a1, int32_t a2, void *a3, uint32_t a4)
{
    struct s_140553d70_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint32_t v8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[8];
    uint8_t local_144[8];
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint8_t local_12c[8];
    uint8_t local_124[8];
    uint8_t local_11c[8];
    uint8_t local_114[8];
    uint8_t local_10c[8];
    uint8_t local_104[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_140553d70_32 *)sub_14054d9c0(a1, &local_e0, (uint32_t)a2);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = _wcsicmp(v2, &g_141bedb34) /* likely */;
    local_d8 = 0;
    v4 = local_e0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        local_198 = 0;
        local_190 = 0;
        local_180 = *(uint32_u *)&g_1422b5170;
        local_17c = 0;
        local_178 = *(uint32_u *)&g_1422b5178;
        local_174 = *(uint32_u *)&g_1424f20d8;
        local_170 = 0;
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)local_160 = 0;
        *(uint64_u *)local_14c = 0;
        local_158 = 1;
        local_154 = 1;
        local_150 = 1;
        *(uint64_u *)local_144 = 0;
        *(uint64_u *)local_13c = 0;
        *(uint64_u *)local_134 = 0;
        *(uint64_u *)local_12c = 0;
        *(uint64_u *)local_124 = 1;
        *(uint64_u *)local_11c = 0;
        *(uint64_u *)local_114 = 0;
        *(uint64_u *)local_10c = 0;
        *(uint64_u *)local_104 = 0;
        local_f8 = 0;
        local_f0 = (uint64_t)&local_198;
        local_188 = (uint64_t)&g_141a8c588;
        local_16c = 1;
        sub_1402f60d0(&local_188, &shadow_3, 4);
        local_84 = 0;
        local_38 = (uint64_t)&local_188;
        local_c0 = local_180;
        local_bc = local_17c & 0x7fffffff;
        local_b8 = local_178;
        local_b4 = local_174;
        local_b0 = local_170;
        local_ac = local_16c;
        local_a8 = *(uint32_u *)local_168;
        local_a4 = *(uint32_u *)&local_168[4];
        local_a0 = *(uint32_u *)local_160;
        local_9c = *(uint32_u *)&local_160[4];
        local_8c = *(uint32_u *)local_14c;
        local_88 = *(uint32_u *)&local_14c[4];
        local_98 = local_158;
        local_94 = local_154;
        local_90 = local_150;
        local_80 = *(uint32_u *)&local_144[4];
        local_7c = *(uint32_u *)local_13c;
        local_78 = *(uint32_u *)&local_13c[4];
        local_74 = *(int32_u *)local_134 > 0;
        local_70 = *(uint32_u *)&local_134[4];
        local_6c = *(uint32_u *)local_12c;
        local_68 = *(uint32_u *)&local_12c[4];
        local_64 = *(int32_u *)local_124 > 0;
        local_60 = *(uint32_u *)&local_124[4];
        local_5c = *(uint32_u *)local_11c;
        local_58 = *(uint32_u *)&local_11c[4];
        local_54 = *(uint32_u *)local_114;
        local_50 = *(uint32_u *)&local_114[4];
        local_4c = *(uint32_u *)local_10c;
        local_48 = *(uint32_u *)&local_10c[4];
        local_44 = *(uint32_u *)local_104;
        local_40 = 0;
        local_c8 = (uint64_t)&g_141befee8;
        VCALL(a3, 13)(a3, &local_c8) /* likely */;
        if (a2 >= 0 && a2 < (int32_t)a1->f0x98_32) {
            v5 = a1->f0x90_64 + ((int64_t)a2 << 4);
            if (*(uint32_u *)(v5 + 8) == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = *(uint64_u *)v5;
            }
            sub_14054ccc0(&local_198, v6);
        }
        local_c8 = (uint64_t)&g_141a681c8;
        local_188 = (uint64_t)&g_141a681c8;
        local_190 = 0;
        v7 = local_198;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = 1;
    } else {
        v8 = 0;
    }
    return v8;
}
