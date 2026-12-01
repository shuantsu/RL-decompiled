/* sub_140e1c3d0 @ 0x140e1c3d0
 * 912 bytes, 54 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1c41b sub_140e30480
 *   0x140e1c443 sub_140e0e980
 *   0x140e1c458 sub_140e30480
 *   0x140e1c4c9 sub_1403963c0
 *   0x140e1c512 sub_140e3bdb0
 *   0x140e1c55e sub_140e46d60
 *   0x140e1c571 sub_140e46d60
 *   0x140e1c595 memmove (import)
 *   0x140e1c5ac sub_1402d7bd0
 *   0x140e1c5d2 sub_140324c10
 *   0x140e1c615 sub_140e37780
 *   0x140e1c626 sub_140e37780
 *   0x140e1c669 sub_140e37780
 *   0x140e1c67a sub_140e37780
 *   0x140e1c737 sub_140324820
 *   0x140e1c741 sub_140e0fae0
 * structure: 27 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4e710 u"GetValidMatches: unsupported teamsize %d"
 * globals:
 *   0x142388d20 g_142388d20 addr
 *   0x142389810 g_142389810 addr
 *   0x142389b30 g_142389b30 addr
 *   0x142389c20 g_142389c20 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e1c3d0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e1c3d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c3d0_3) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e37780_1; /* likely: accessed elsewhere (types.h) */

// 0x140e1c3d0 sub_140e1c3d0 (912 bytes)
// likely: the result (heuristic)
int32_t sub_140e1c3d0(uint64_t a1, uint32_t a2, uint64_t a3, struct s_140e1c3d0_3 *a4)
{
    uint32_t v1, v15, v28, v29, v32, v42, v43;
    void *v2, *v9, *v11, *v14, *v16, *v18, *v20, *v26, *v27, *v38, *v45, *v46, *v47, *v51, *v52;
    int32_t v3, v4, v5, v7, v8, v22, v24, v31, v34, v35, v36, v37, v40, v41, v44, v48, v49, v50, v53,
        v54, v55;
    uint64_t v6, v10, v23, v25, v30, v33, v39;
    int64_t v12, v13, v17, v19, v21;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    local_50 = 0;
    local_48 = 0;
    local_44 = 0;
    if ((void *)&local_50 == a4) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a4->f0x8_32;
        if (v3 < 1) {
            sub_140e30480(&local_50, 0);
            v1 = local_48;
            v2 = (void *)local_50;
        } else {
            sub_140e30480(&local_50, (uint32_t)v3);
            v4 = a4->f0x8_32;
            v2 = (void *)local_50;
            if (v4 < 1) {
                v1 = v4;
            } else {
                v5 = 0;
                do {
                    v6 = (int64_t)v5 * 272;
                    sub_140e0e980(v2 + v6, a4->f0x0_64 + v6);
                    v7 = v5 + 1;
                    v8 = a4->f0x8_32;
                    v5 = v7;
                } while (v5 < v8);
                v1 = v8;
            }
            local_48 = v1;
        }
    }
    if ((int32_t)v1 >= 1) {
        v9 = v2 + 184;
        v10 = v1;
        do {
            *(uint8_t *)v9 = 255;
            v9 = v9 + 272;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    if (a2 == 1) {
        v11 = (void *)&g_142389c20;
        v12 = 2;
        sub_140e3bdb0(&local_50, v11, v12, &local_60);
        v13 = *(uint32_u *)local_58;
        v14 = (void *)local_60;
        v15 = *(uint32_u *)&local_58[4];
    } else if (a2 == 2) {
        v16 = (void *)&g_142389b30;
        v17 = 6;
        sub_140e3bdb0(&local_50, v16, v17, &local_60);
        v13 = *(uint32_u *)local_58;
        v14 = (void *)local_60;
        v15 = *(uint32_u *)&local_58[4];
    } else if (a2 == 3) {
        v18 = (void *)&g_142389810;
        v19 = 20;
        sub_140e3bdb0(&local_50, v18, v19, &local_60);
        v13 = *(uint32_u *)local_58;
        v14 = (void *)local_60;
        v15 = *(uint32_u *)&local_58[4];
    } else if (a2 == 4) {
        v20 = (void *)&g_142388d20;
        v21 = 70;
        sub_140e3bdb0(&local_50, v20, v21, &local_60);
        v13 = *(uint32_u *)local_58;
        v14 = (void *)local_60;
        v15 = *(uint32_u *)&local_58[4];
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetValidMatches: unsupported teamsize %d", a2) /* likely */;
        v13 = 0;
        v14 = NULL;
        v15 = 0;
    }
    v22 = v13 - 1;
    if (v22 >= 0) {
        v23 = (int64_t)v22 * 40;
        *(uint64_u *)shadow_3 = v23;
        v24 = v22;
        v25 = (int64_t)(v22 + 1) * 40;
        do {
            v26 = v14 + v23;
            v27 = v26 + 20;
            if ((uint32_t)sub_140e46d60(v26, v27, a4) == 0) {
                if ((uint32_t)sub_140e46d60(v27, v26, a4) == 0) goto continue_b30;
            }
            v28 = (uint32_t)v13 - v24;
            if (v28 != 1) {
                memmove(v26, v14 + v25, (int64_t)(int32_t)(v28 - 1) * 40) /* likely */;
            }
            v29 = (uint32_t)v13 - 1;
            *(uint32_u *)local_58 = v29;
            v30 = sub_1402d7bd0(v29, v15, 40);
            if ((uint32_t)v30 == v15) {
                v13 = v29;
                goto continue_b30;
            }
            v15 = v30;
            *(uint32_u *)&local_58[4] = v30;
            if (v14 != NULL || (int32_t)v30 >= 1) {
                v14 = (void *)sub_140324c10(v14, (uint32_t)(v30 * 5) << 3, 8) /* likely */;
                local_60 = (uint64_t)v14;
                v13 = v29;
            } else {
                v13 = v29;
            }
        continue_b30:
            v23 = *(uint64_u *)shadow_3 - 40;
            *(uint64_u *)shadow_3 = v23;
            v31 = v24 - 1;
            v24 = v31;
            v25 = v25 - 40;
        } while (v24 > -1);
    }
    if ((uint32_t)v13 == 0) {
        v32 = 0;
    } else {
        shadow_1 = 0;
        v33 = sub_140e37780(v14 + 20, shadow_2, a4);
        v34 = (uint32_t)sub_140e37780(v14, shadow_2, a4);
        local_68 = v34 >= (int32_t)v33 ? (uint32_t)v34 : (uint32_t)v33;
        *(uint32_u *)shadow_3 = 1;
        if ((int32_t)v13 < 2) {
            v35 = 0;
        } else {
            v36 = local_68;
            v37 = 1;
            do {
                v38 = v14 + (int64_t)v37 * 40;
                v39 = sub_140e37780(v38 + 20, shadow_2, a4);
                v40 = (uint32_t)sub_140e37780(v38, shadow_2, a4);
                v41 = v40 >= (int32_t)v39 ? (uint32_t)v40 : (uint32_t)v39;
                v42 = *(uint32_u *)shadow_3;
                v43 = v41 >= v36 ? shadow_1 : v42;
                shadow_1 = v43;
                v44 = v42 + 1;
                *(uint32_u *)shadow_3 = v44;
                v36 = v41 < v36 ? v41 : v36;
                v37 = v44;
            } while (v37 < (int32_t)v13);
            v35 = v43;
        }
        v45 = v14 + (int64_t)v35 * 40;
        v46 = v45 + 16;
        if (*(int32_u *)v46 >= 1) {
            v47 = v45;
            v48 = 0;
            do {
                v49 = *(uint32_u *)v47;
                if (v49 >= 0 && v49 < (int32_t)a4->f0x8_32) {
                    *(uint8_t *)((int64_t)v49 * 272 + a4->f0x0_64 + 184) = 0;
                }
                v50 = v48 + 1;
                v47 = v47 + 4;
                v48 = v50;
            } while (v48 < *(int32_u *)v46);
        }
        v51 = v45 + 36;
        if (*(int32_u *)v51 < 1) {
            v32 = 1;
        } else {
            v52 = v45 + 20;
            v53 = 0;
            do {
                v54 = *(uint32_u *)v52;
                if (v54 >= 0 && v54 < (int32_t)a4->f0x8_32) {
                    *(uint8_t *)((int64_t)v54 * 272 + a4->f0x0_64 + 184) = 1;
                }
                v55 = v53 + 1;
                v52 = v52 + 4;
                v53 = v55;
            } while (v53 < *(int32_u *)v51);
            v32 = 1;
        }
    }
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    sub_140e0fae0(&local_50);
    return v32;
}
