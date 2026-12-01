/* sub_1406b14e0 @ 0x1406b14e0
 * 1117 bytes, 35 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b154d (indirect)
 *   0x1406b163f (indirect)
 *   0x1406b165f (indirect)
 *   0x1406b1693 sub_1402f60d0
 *   0x1406b169a (indirect)
 *   0x1406b16bd sub_1402f60d0
 *   0x1406b16c4 (indirect)
 *   0x1406b16e7 sub_1402f60d0
 *   0x1406b16f9 (indirect)
 *   0x1406b172b sub_1402f60d0
 *   0x1406b1732 (indirect)
 *   0x1406b1835 (indirect)
 *   0x1406b1868 sub_1402d7bd0
 *   0x1406b188a sub_140324c10
 *   0x1406b18a4 memset (import)
 *   0x1406b18b1 sub_1402d8f80
 *   0x1406b18c6 sub_1402dcb20
 *   0x1406b18dc (indirect)
 *   0x1406b18ea (indirect)
 *   0x1406b190c sub_140324820
 *   0x1406b1921 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c588 g_141a8c588 addr|stored
 *   0x141befee8 g_141befee8 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422dab30 g_1422dab30 arg
 *   0x1422dab33 g_1422dab33 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_1406b14e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b14e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b14e0_2) == 12, "");

struct s_1406b14e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b14e0_32) == 84, "");

// 0x1406b14e0 sub_1406b14e0 (1117 bytes)
// likely: the result (heuristic)
uint64_t sub_1406b14e0(uint64_t a1, void *a2, struct s_1406b14e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v8, v11, v12, v13, v14, v18, v20;
    struct s_1406b14e0_32 *v4;
    int64_t v7;
    int32_t v9, v10, v15, v16, v17, v19;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[8];
    uint8_t local_154[8];
    uint8_t local_14c[8];
    uint8_t local_144[8];
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint8_t local_12c[8];
    uint8_t local_124[8];
    uint32_t local_11c;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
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
    uint64_t local_68;
    uint8_t local_58[32];

    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 24);
    if (a3->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a3->f0x0_64;
    }
    v4 = (struct s_1406b14e0_32 *)((fn_t)v2)(v1, v3, (uint32_t)-(int32_t)(a4 != 0) & 0x20, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    local_1a8 = 0;
    *(uint64_u *)local_1a0 = 0;
    local_190 = *(uint32_u *)&g_1422b5170;
    local_18c = 0;
    local_188 = *(uint32_u *)&g_1422b5178;
    local_184 = *(uint32_u *)&g_1424f20d8;
    local_180 = 0;
    *(uint64_u *)local_178 = 0;
    local_170 = 0;
    *(uint64_u *)local_15c = 0;
    local_168 = 1;
    local_164 = 1;
    local_160 = 1;
    *(uint64_u *)local_154 = 0;
    *(uint64_u *)local_14c = 0;
    *(uint64_u *)local_144 = 0;
    *(uint64_u *)local_13c = 0;
    *(uint64_u *)local_134 = 1;
    *(uint64_u *)local_12c = 0;
    *(uint64_u *)local_124 = 0;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = (uint64_t)&local_1a8;
    local_198 = (uint64_t)&g_141a8c588;
    local_17c = 1;
    local_16c = 1;
    local_11c = a4;
    if (a6 == 0) {
        v5 = (void *)&g_141a8c588;
        v6 = (uint64_t)sub_1402f60d0;
        v7 = 4;
    } else {
        if (v4->f0x50_32 == 0) {
            VCALL(v4, 1)(v4, &g_1422dab30, 4) /* likely */;
        } else {
            v8 = (uint64_t)&g_1422dab33;
            v9 = 3;
            do {
                VCALL(v4, 1)(v4, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        v5 = (void *)local_198;
        if (*(uint32_u *)&local_14c[4] == 0) {
            v6 = (uint64_t)sub_1402f60d0;
            v7 = 4;
        } else {
            v11 = *(uint64_u *)(v5 + 8);
            if (v11 != (uint64_t)sub_1402f60d0) {
                ((fn_t)v11)(&local_198, (uint8_t *)&a5 + 3, 1) /* likely */;
            } else {
                sub_1402f60d0(&local_198, (uint8_t *)&a5 + 3, 1);
            }
            v12 = *(uint64_u *)(local_198 + 8);
            if (v12 != (uint64_t)sub_1402f60d0) {
                ((fn_t)v12)(&local_198, (uint8_t *)&a5 + 2, 1) /* likely */;
            } else {
                sub_1402f60d0(&local_198, (uint8_t *)&a5 + 2, 1);
            }
            v13 = *(uint64_u *)(local_198 + 8);
            if (v13 != (uint64_t)sub_1402f60d0) {
                ((fn_t)v13)(&local_198, (uint8_t *)&a5 + 1, 1) /* likely */;
                v5 = (void *)local_198;
                v6 = (uint64_t)sub_1402f60d0;
                v7 = 1;
            } else {
                sub_1402f60d0(&local_198, (uint8_t *)&a5 + 1, 1);
                v5 = (void *)local_198;
                v6 = (uint64_t)sub_1402f60d0;
                v7 = 1;
            }
        }
    }
    v14 = *(uint64_u *)(v5 + 8);
    if (v14 != v6) {
        ((fn_t)v14)(&local_198, &a5, v7) /* likely */;
    } else {
        sub_1402f60d0(&local_198, &a5, v7);
    }
    local_b4 = 0;
    local_68 = (uint64_t)&local_198;
    local_f0 = local_190;
    local_ec = local_18c & 0x7fffffff;
    local_e8 = local_188;
    local_e4 = local_184;
    local_e0 = local_180;
    local_dc = local_17c;
    local_d8 = *(uint32_u *)local_178;
    local_d4 = *(uint32_u *)&local_178[4];
    local_d0 = local_170;
    local_cc = local_16c;
    local_bc = *(uint32_u *)local_15c;
    local_b8 = *(uint32_u *)&local_15c[4];
    local_c8 = local_168;
    local_c4 = local_164;
    local_c0 = local_160;
    local_b0 = *(uint32_u *)&local_154[4];
    local_ac = *(uint32_u *)local_14c;
    local_a8 = *(uint32_u *)&local_14c[4];
    local_a4 = *(int32_u *)local_144 > 0;
    local_a0 = *(uint32_u *)&local_144[4];
    local_9c = *(uint32_u *)local_13c;
    local_98 = *(uint32_u *)&local_13c[4];
    local_94 = *(int32_u *)local_134 > 0;
    local_90 = *(uint32_u *)&local_134[4];
    local_8c = *(uint32_u *)local_12c;
    local_88 = *(uint32_u *)&local_12c[4];
    local_84 = *(uint32_u *)local_124;
    local_80 = *(uint32_u *)&local_124[4];
    local_7c = local_11c;
    local_78 = *(uint32_u *)local_118;
    local_74 = *(uint32_u *)&local_118[4];
    local_70 = 0;
    local_f8 = (uint64_t)&g_141befee8;
    VCALL(a2, 13)(a2, &local_f8) /* likely */;
    if (a6 != 0) {
        v15 = *(uint32_u *)local_1a0;
        v16 = (uint32_t)(v15 + 15) & 0xfffffff0;
        *(uint32_u *)local_1a0 = v16;
        v17 = *(uint32_u *)&local_1a0[4];
        if (v16 <= v17) {
            v18 = local_1a8;
        } else {
            v19 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 1);
            *(uint32_u *)&local_1a0[4] = v19;
            v18 = local_1a8;
            if (v18 != 0 || v19 >= 1) {
                v18 = sub_140324c10(v18, (uint32_t)v19, 8) /* likely */;
                local_1a8 = v18;
            }
        }
        memset(v18 + v15, 0, (int64_t)(v16 - v15)) /* likely */;
        sub_1402d8f80(local_58);
        sub_1402dcb20(local_1a8, *(uint32_u *)local_1a0, local_58);
    }
    VCALL(v4, 1)(v4, local_1a8, *(uint32_u *)local_1a0) /* likely */;
    VCALL(v4, 0)(v4, 1) /* likely */;
    local_f8 = (uint64_t)&g_141a681c8;
    local_198 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_1a0 = 0;
    v20 = local_1a8;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return 1;
}
