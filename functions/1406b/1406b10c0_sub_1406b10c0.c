/* sub_1406b10c0 @ 0x1406b10c0
 * 1056 bytes, 39 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b1115 (indirect)
 *   0x1406b115d sub_1403a2520
 *   0x1406b1217 class_141b559f0::vf1
 *   0x1406b1257 sub_1402d7bd0
 *   0x1406b1279 sub_140324c10
 *   0x1406b1293 memset (import)
 *   0x1406b12a0 sub_1402d8f80
 *   0x1406b12be sub_1402dc8c0
 *   0x1406b12f3 class_141b559f0::vf1
 *   0x1406b12fa (indirect)
 *   0x1406b131b class_141b559f0::vf1
 *   0x1406b1322 (indirect)
 *   0x1406b1343 class_141b559f0::vf1
 *   0x1406b134a (indirect)
 *   0x1406b136b class_141b559f0::vf1
 *   0x1406b137a (indirect)
 *   0x1406b1499 (indirect)
 *   0x1406b14b1 sub_140324820
 *   0x1406b14c4 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b559f0 g_141b559f0 stored
 *   0x141befee8 g_141befee8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422dab30 g_1422dab30 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i8@rax sub_1406b10c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b10c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b10c0_2) == 12, "");

struct s_1406b10c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b10c0_32) == 16, "");

// 0x1406b10c0 sub_1406b10c0 (1056 bytes)
// likely: the result (heuristic)
int8_t sub_1406b10c0(uint64_t a1, void *a2, struct s_1406b10c0_2 *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v2;
    uint64_t v3, v5, v13, v16, v18, v19, v20;
    int64_t v4, v17;
    uint8_t v6, v21;
    uint32_t v7, v9;
    int32_t v8, v10, v11, v12, v14, v15;
    uint8_t local_1c8[4];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[8];
    uint8_t local_184[8];
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[8];
    uint8_t local_164[8];
    uint8_t local_15c[8];
    uint8_t local_154[8];
    uint8_t local_14c[8];
    uint8_t local_144[8];
    uint8_t local_13c[8];
    uint8_t local_134[8];
    uint32_t local_12c;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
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
    v2 = *(ptr_u *)v1;
    if (a3->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a3->f0x0_64;
    }
    v4 = VTCALL(v2, 24)(v1, v3) /* likely */;
    if (v4 > 0) {
        local_1c0 = 0;
        *(uint64_u *)local_1b8 = 0;
        if (a3->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a3->f0x0_64;
        }
        if ((uint32_t)sub_1403a2520(&local_1c0, v5, *(uint64_u *)&g_1423b8e88, a4 != 0 ? (uint32_t)10 : 8) == 0) {
            v6 = 7;
        } else {
            local_1a0 = *(uint32_u *)&g_1422b5170;
            local_19c = 0;
            local_198 = *(uint32_u *)&g_1422b5178;
            local_194 = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)local_18c = 0;
            *(uint64_u *)local_184 = 0;
            *(uint64_u *)local_16c = 0;
            local_178 = 1;
            local_174 = 1;
            local_170 = 1;
            *(uint64_u *)local_164 = 0;
            *(uint64_u *)local_15c = 0;
            *(uint64_u *)local_154 = 0;
            *(uint64_u *)local_14c = 0;
            *(uint64_u *)local_144 = 1;
            *(uint64_u *)local_13c = 0;
            *(uint64_u *)local_134 = 0;
            *(uint64_u *)local_128 = 0;
            local_120 = 0;
            local_118 = 0;
            local_110 = (uint64_t)&local_1c0;
            local_1a8 = (uint64_t)&g_141b559f0;
            local_190 = 1;
            local_17c = 1;
            local_12c = a4;
            class_141b559f0__vf1((struct class_141b559f0 *)&local_1a8, &local_108, 4);
            *(uint32_u *)local_1c8 = 0;
            v7 = local_108;
            if (v7 != *(uint32_u *)&g_1422dab30) {
                *(uint32_u *)local_1c8 = v7;
            } else {
                v8 = *(uint32_u *)local_1b8;
                v9 = v8 - local_118;
                v10 = ((v9 + 15) & 0xfffffff0) - v9;
                v11 = v8 + v10;
                *(uint32_u *)local_1b8 = v11;
                v12 = *(uint32_u *)&local_1b8[4];
                if (v11 <= v12) {
                    v13 = local_1c0;
                } else {
                    v14 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 1);
                    *(uint32_u *)&local_1b8[4] = v14;
                    v13 = local_1c0;
                    if (v13 != 0 || v14 >= 1) {
                        v13 = sub_140324c10(v13, (uint32_t)v14, 8) /* likely */;
                        local_1c0 = v13;
                    }
                }
                memset(v13 + v8, 0, (int64_t)v10) /* likely */;
                sub_1402d8f80(local_58);
                v15 = local_118;
                sub_1402dc8c0(v15 + local_1c0, *(uint32_u *)local_1b8 - v15, local_58);
                v16 = *(uint64_u *)(local_1a8 + 8);
                if (*(uint32_u *)&local_15c[4] == 0) {
                    v17 = 4;
                } else {
                    if (v16 != (uint64_t)class_141b559f0__vf1) {
                        ((fn_t)v16)(&local_1a8, &local_1c8[3], 1) /* likely */;
                    } else {
                        class_141b559f0__vf1((struct class_141b559f0 *)&local_1a8, &local_1c8[3], 1);
                    }
                    v18 = *(uint64_u *)(local_1a8 + 8);
                    if (v18 != (uint64_t)class_141b559f0__vf1) {
                        ((fn_t)v18)(&local_1a8, &local_1c8[2], 1) /* likely */;
                    } else {
                        class_141b559f0__vf1((struct class_141b559f0 *)&local_1a8, &local_1c8[2], 1);
                    }
                    v19 = *(uint64_u *)(local_1a8 + 8);
                    if (v19 != (uint64_t)class_141b559f0__vf1) {
                        ((fn_t)v19)(&local_1a8, &local_1c8[1], 1) /* likely */;
                    } else {
                        class_141b559f0__vf1((struct class_141b559f0 *)&local_1a8, &local_1c8[1], 1);
                    }
                    v16 = *(uint64_u *)(local_1a8 + 8);
                    v17 = 1;
                }
                if (v16 != (uint64_t)class_141b559f0__vf1) {
                    ((fn_t)v16)(&local_1a8, local_1c8, v17) /* likely */;
                    a3 = (struct s_1406b10c0_2 *)class_141b559f0__vf1;
                } else {
                    class_141b559f0__vf1((struct class_141b559f0 *)&local_1a8, local_1c8, v17);
                    a3 = (struct s_1406b10c0_2 *)class_141b559f0__vf1;
                }
            }
            if (*(uint32_u *)local_1c8 == a5) {
                local_b4 = 0;
                local_68 = (uint64_t)&local_1a8;
                local_f0 = local_1a0;
                local_ec = local_19c & 0x7fffffff;
                local_e8 = local_198;
                local_e4 = local_194;
                local_e0 = local_190;
                local_dc = *(uint32_u *)local_18c;
                local_d8 = *(uint32_u *)&local_18c[4];
                local_d4 = *(uint32_u *)local_184;
                local_d0 = *(uint32_u *)&local_184[4];
                local_cc = local_17c;
                local_bc = *(uint32_u *)local_16c;
                local_b8 = *(uint32_u *)&local_16c[4];
                local_c8 = local_178;
                local_c4 = local_174;
                local_c0 = local_170;
                local_b0 = *(uint32_u *)&local_164[4];
                local_ac = *(uint32_u *)local_15c;
                local_a8 = *(uint32_u *)&local_15c[4];
                local_a4 = *(int32_u *)local_154 > 0;
                local_a0 = *(uint32_u *)&local_154[4];
                local_9c = *(uint32_u *)local_14c;
                local_98 = *(uint32_u *)&local_14c[4];
                local_94 = *(int32_u *)local_144 > 0;
                local_90 = *(uint32_u *)&local_144[4];
                local_8c = *(uint32_u *)local_13c;
                local_88 = *(uint32_u *)&local_13c[4];
                local_84 = *(uint32_u *)local_134;
                local_80 = *(uint32_u *)&local_134[4];
                local_7c = local_12c;
                local_78 = *(uint32_u *)local_128;
                local_74 = *(uint32_u *)&local_128[4];
                local_70 = 0;
                local_f8 = (uint64_t)&g_141befee8;
                VCALL(a2, 13)(a2, &local_f8) /* likely */;
                v6 = 1;
            } else {
                v6 = 3;
            }
        }
        *(uint64_u *)local_1b8 = 0;
        v20 = local_1c0;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v21 = v6;
    } else {
        v21 = 2;
    }
    return v21;
}
