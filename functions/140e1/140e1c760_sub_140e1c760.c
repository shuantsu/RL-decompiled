/* sub_140e1c760 @ 0x140e1c760
 * 1003 bytes, 54 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1c7c5 sub_1403963c0
 *   0x140e1c80d sub_140e3bdb0
 *   0x140e1c82a sub_1403963c0
 *   0x140e1c83e sub_140e3b810
 *   0x140e1c84d sub_140e3b810
 *   0x140e1c894 sub_1402d7bd0
 *   0x140e1c8b0 sub_140324c10
 *   0x140e1c8f6 sub_140e3b810
 *   0x140e1c905 sub_140e3b810
 *   0x140e1c94d sub_140324c10
 *   0x140e1c973 sub_1402d7bd0
 *   0x140e1c995 sub_140324c10
 *   0x140e1c9de sub_1402d7bd0
 *   0x140e1ca00 sub_140324c10
 *   0x140e1ca4d rand (import)
 *   0x140e1cb0d sub_140324820
 *   0x140e1cb1b sub_140324820
 * structure: 26 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e4e710 u"GetValidMatches: unsupported teamsize %d"
 *   0x141e4e7f0 u"AssignTeamMatches: No valid matches"
 * globals:
 *   0x142388d20 g_142388d20 addr
 *   0x142389810 g_142389810 addr
 *   0x142389b30 g_142389b30 addr
 *   0x142389c20 g_142389c20 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e1c760(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1c760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c760_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1c760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c760_32) == 40, "");

struct s_140e1c760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c760_33) == 40, "");

// 0x140e1c760 sub_140e1c760 (1003 bytes)
// likely: the result (heuristic)
int32_t sub_140e1c760(uint32_t a1, struct s_140e1c760_1 *a2)
{
    void *v1, *v15, *v24, *v28, *v29, *v30, *v34, *v35;
    int64_t v2;
    uint64_t v3, v10, v14, v21, v23, v25, v26;
    struct s_140e1c760_33 *v4;
    uint32_t v5, v9, v13, v17;
    struct s_140e1c760_32 *v6;
    uint128_t v7, v11, v18;
    float v8, v19;
    int32_t v12, v16, v20, v22, v27, v31, v32, v33, v36, v37, v38;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if (a1 == 1) {
        v1 = (void *)&g_142389c20;
        v2 = 2;
    } else if (a1 == 2) {
        v1 = (void *)&g_142389b30;
        v2 = 6;
    } else if (a1 == 3) {
        v1 = (void *)&g_142389810;
        v2 = 20;
    } else {
        if (a1 != 4) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetValidMatches: unsupported teamsize %d", a1) /* likely */;
            v3 = 0;
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AssignTeamMatches: No valid matches") /* likely */;
            v4 = NULL;
            v5 = 0;
            goto L_b49;
        }
        v1 = (void *)&g_142388d20;
        v2 = 70;
    }
    sub_140e3bdb0(a2, v1, v2, &local_78);
    if (*(uint32_u *)local_70 != 0) {
        v6 = (struct s_140e1c760_32 *)local_78;
        v7 = sub_140e3b810(v6, a2);
        v8 = as_f32(as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)sub_140e3b810((void *)v6 + 20, a2))) & 0x7fffffff);
        v9 = (int32_t)f32_to_i32_nearest(v8 + v8 + 0.5f) >> 1;
        shadow_0 = v9;
        *(uint32_u *)local_80 = 1;
        v10 = sub_1402d7bd0(1, 0, 40);
        *(uint32_u *)&local_80[4] = v10;
        if ((int32_t)v10 < 1) {
            v4 = NULL;
        } else {
            v4 = (struct s_140e1c760_33 *)sub_140324c10(0, (uint32_t)(v10 * 5) << 3, 8) /* likely */;
            local_88 = (uint64_t)v4;
        }
        *(uint128_u *)v4 = *(uint128_u *)v6;
        v11 = *(uint128_u *)((void *)v6 + 16);
        *(uint128_u *)((void *)v4 + 16) = v11;
        v4->f0x20_64 = v6->f0x20_64;
        v12 = *(uint32_u *)local_70;
        if (v12 < 2) {
            v13 = 1;
            v14 = __clobbered_rcx;
        } else {
            shadow_2 = (uint32_t)(v12 - 1);
            v15 = (void *)v6 + 40;
            v16 = v9;
            v17 = v10;
            v13 = 1;
            do {
                v18 = sub_140e3b810(v15, a2);
                v19 = as_f32(as_u32(as_f32((uint32_t)v18) - as_f32((uint32_t)sub_140e3b810(v15 + 20, a2))) & 0x7fffffff);
                v20 = (int32_t)f32_to_i32_nearest(v19 + v19 + 0.5f) >> 1;
                if (v20 >= v16) {
                    if (v20 != v16) {
                        v14 = __clobbered_rcx;
                        goto continue_b32;
                    }
                    v21 = (int32_t)v13;
                    v22 = v13 + 1;
                    *(uint32_u *)local_80 = v22;
                    if (v22 > (int32_t)v17) {
                        v23 = sub_1402d7bd0((uint32_t)v22, v17, 40);
                        v17 = v23;
                        *(uint32_u *)&local_80[4] = v23;
                        if (v4 != NULL || (int32_t)v23 >= 1) {
                            v4 = (struct s_140e1c760_33 *)sub_140324c10(v4, (uint32_t)(v23 * 5) << 3, 8) /* likely */;
                            local_88 = (uint64_t)v4;
                        }
                    }
                    v24 = (void *)v4 + v21 * 40;
                    *(uint128_u *)v24 = *(uint128_u *)v15;
                    v11 = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)(v24 + 16) = v11;
                    *(uint64_u *)(v24 + 32) = *(uint64_u *)(v15 + 32);
                    v16 = shadow_0;
                    v13 = v22;
                    v14 = v21 * 5;
                } else {
                    shadow_0 = v20;
                    if ((int32_t)v17 <= -1) {
                        *(uint32_u *)local_80 = 0;
                        if (v17 != 0) {
                            *(uint32_u *)&local_80[4] = 0;
                            if (v4 == NULL) {
                                v17 = 0;
                            } else {
                                v4 = (struct s_140e1c760_33 *)sub_140324c10(v4, 0, 8) /* likely */;
                                local_88 = (uint64_t)v4;
                                v17 = 0;
                            }
                        }
                    }
                    *(uint32_u *)local_80 = 1;
                    if ((int32_t)v17 <= 0) {
                        v25 = sub_1402d7bd0(1, v17, 40);
                        v17 = v25;
                        *(uint32_u *)&local_80[4] = v25;
                        if (v4 != NULL || (int32_t)v25 >= 1) {
                            v4 = (struct s_140e1c760_33 *)sub_140324c10(v4, (uint32_t)(v25 * 5) << 3, 8) /* likely */;
                            local_88 = (uint64_t)v4;
                        }
                    }
                    *(uint128_u *)v4 = *(uint128_u *)v15;
                    v11 = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)((void *)v4 + 16) = v11;
                    v4->f0x20_64 = *(uint64_u *)(v15 + 32);
                    v16 = v20;
                    v13 = 1;
                    v14 = __clobbered_rcx;
                }
            continue_b32:
                v26 = shadow_2;
                shadow_2 = v26 - 1;
                v15 = v15 + 40;
            } while (v26 != 1);
        }
        if ((int32_t)v13 < 1) {
            v27 = 0;
        } else {
            v27 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v14, v11) /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)v13)));
        }
        v28 = (void *)v4 + (int64_t)v27 * 40;
        v29 = v28 + 16;
        if (*(int32_u *)v29 >= 1) {
            v30 = v28;
            v31 = 0;
            do {
                v32 = *(uint32_u *)v30;
                if (v32 >= 0 && v32 < (int32_t)a2->f0x8_32) {
                    *(uint8_t *)((int64_t)v32 * 272 + a2->f0x0_64 + 184) = 0;
                }
                v33 = v31 + 1;
                v30 = v30 + 4;
                v31 = v33;
            } while (v31 < *(int32_u *)v29);
        }
        v34 = v28 + 36;
        if (*(int32_u *)v34 >= 1) {
            v35 = v28 + 20;
            v36 = 0;
            do {
                v37 = *(uint32_u *)v35;
                if (v37 >= 0 && v37 < (int32_t)a2->f0x8_32) {
                    *(uint8_t *)((int64_t)v37 * 272 + a2->f0x0_64 + 184) = 1;
                }
                v38 = v36 + 1;
                v35 = v35 + 4;
                v36 = v38;
            } while (v36 < *(int32_u *)v34);
        }
        v3 = local_78;
        v5 = 1;
    } else {
        v3 = local_78;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AssignTeamMatches: No valid matches") /* likely */;
        v4 = NULL;
        v5 = 0;
    }
L_b49:
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v5;
}
