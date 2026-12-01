/* sub_14061dd30 @ 0x14061dd30
 * 915 bytes, 34 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061dd94 sub_140617710
 *   0x14061dda3 sub_1403963c0
 *   0x14061dde8 sub_1402d86e0
 *   0x14061deb5 sub_1403ac8f0
 *   0x14061dee5 sub_140398300
 *   0x14061defa sub_140324820
 *   0x14061df33 sub_140398300
 *   0x14061df6f sub_1402d7bd0
 *   0x14061df96 sub_140324c10
 *   0x14061dfc1 memcpy (import)
 *   0x14061dfd6 sub_140324820
 *   0x14061dff8 sub_1403963c0
 *   0x14061e00d sub_140324820
 *   0x14061e026 sub_1402d86e0
 *   0x14061e050 sub_1402d6180
 *   0x14061e06b sub_1403963c0
 *   0x14061e07e sub_140324820
 *   0x14061e08b sub_1402d3ad0
 *   0x14061e097 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3fbb8 u"Listing all sound classes."
 *   0x141c3fbf0 u"Class '%s' has %d resident sounds taking %.2f kb"
 *   0x141c3fc60 u", and %d real time sounds taking %.2f kb "
 *   0x141c3fcb8 u"%d total sounds in %d classes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_14061dd30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061dd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061dd30_32) == 28, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061dd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061dd30_33) == 56, "");

// 0x14061dd30 sub_14061dd30 (915 bytes)
// likely: that there is no result (heuristic)
void sub_14061dd30(void *a1, struct s_1403963c0_0 *a2)
{
    int32_t v1, v4, v9, v17, v20, v22, v23, v24;
    uint32_t v2, v7, v10, v13, v15, v19;
    uint64_t v3, v5, v6, v11, v14, v25, v26, v27, v28, v30;
    void *v8, *v16;
    uint128_t v12, v18;
    bool v21;
    struct s_14061dd30_33 *v29;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_108 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_140617710(__noarg, &local_98);
    sub_1403963c0(a2, u"Listing all sound classes.") /* likely */;
    local_d8 = (uint64_t)&local_98;
    local_d0 = 0;
    local_cc = 1;
    local_c8 = (uint64_t)local_88;
    local_c0 = 0xffffffff;
    local_bc = 0;
    local_b8 = 0;
    if (*(uint32_u *)local_70 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_d0);
        v1 = local_bc;
    }
    local_b0 = (uint64_t)&local_98;
    local_a8 = (uint64_t)&local_98;
    *(uint64_u *)local_a0 = 0;
    v2 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= *(int32_u *)(local_c8 + 24)) break;
        v3 = *(uint64_u *)(((int64_t)v1 << 5) + *(uint64_u *)local_d8);
        v4 = local_50;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = local_58;
            v7 = *(uint32_u *)(((v6 != 0 ? 0 : (uint64_t)local_60) | v6) + ((((int64_t)v4 - 1) & (int32_t)v3) << 2));
            if (v7 == -1) {
                v5 = 0;
            } else {
                v8 = (void *)local_98;
                v9 = v7;
                for (;;) {
                    v5 = ((int64_t)v9 << 5) + (uint64_t)v8;
                    if (*(uint64_u *)v5 == v3) break;
                    v10 = *(uint32_u *)(v5 + 24);
                    if (v10 == -1) {
                        v5 = 0;
                        break;
                    }
                    v9 = v10;
                }
            }
        }
        v11 = v5 == 0 ? 0 : v5 + 8;
        v12 = v_sitof32x4((uint128_t)*(uint32_u *)(v11 + 4));
        v13 = *(uint32_u *)v11;
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)v3 << 3)), &local_e8);
        sub_140398300(&local_108, u"Class '%s' has %d resident sounds taking %.2f kb", *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v13, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.0009765625f), 0, 32))) /* likely */;
        *(uint64_u *)local_e0 = 0;
        v14 = local_e8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_e8 = 0;
        }
        v15 = v2 + *(uint32_u *)v11;
        v16 = (void *)(v11 + 8);
        v17 = *(uint32_u *)v16;
        if (v17 < 1) {
            v2 = v15;
        } else {
            v18 = v_sitof32x4((uint128_t)*(uint32_u *)(v11 + 12));
            sub_140398300(&local_f8, u", and %d real time sounds taking %.2f kb ", (uint32_t)v17, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v18, as_u32(as_f32((uint32_t)v18) * 0.0009765625f), 0, 32))) /* likely */;
            v19 = *(uint32_u *)local_f0;
            if (v19 != 0) {
                v20 = *(uint32_u *)local_100;
                v21 = v20 == 0;
                v22 = v20 + (v21 ? v19 : v19 - 1);
                *(uint32_u *)local_100 = v22;
                v23 = *(uint32_u *)&local_100[4];
                if (v22 <= v23) {
                    v24 = v19;
                    v25 = local_108;
                } else {
                    v26 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
                    *(uint32_u *)&local_100[4] = v26;
                    v25 = local_108;
                    if (v25 != 0 || (int32_t)v26 > 0) {
                        v25 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                        local_108 = v25;
                        v24 = *(uint32_u *)local_f0;
                    } else {
                        v24 = *(uint32_u *)local_f0;
                    }
                }
                memcpy(v25 + ((int64_t)(v21 ? v20 : v20 - 1) << 1), local_f8, (int64_t)v24 << 1) /* likely */;
            }
            *(uint64_u *)local_f0 = 0;
            v27 = local_f8;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_f8 = 0;
            }
            v2 = v15 + *(uint32_u *)v16;
        }
        sub_1403963c0(a2, *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_100 = 0;
        v28 = local_108;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_108 = 0;
        }
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v1 = local_bc;
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v29 = (struct s_14061dd30_33 *)local_a8;
        sub_1402d6180(v29, v29->f0x8_32 - v29->f0x34_32, 1);
    }
    sub_1403963c0(a2, u"%d total sounds in %d classes", v2, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4]) /* likely */;
    local_50 = 0;
    v30 = local_58;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    return;
}
