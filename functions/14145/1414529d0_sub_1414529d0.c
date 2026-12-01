/* sub_1414529d0 @ 0x1414529d0
 * 1032 bytes, 63 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141452a23 sub_1414525c0
 *   0x141452a35 (indirect)
 *   0x141452a4b sub_1413742b0
 *   0x141452a58 sub_1413742b0
 *   0x141452b3d sub_141452e90
 *   0x141452b4a sub_14144e740
 *   0x141452b58 sub_14135f700
 *   0x141452b66 sub_14135f720
 *   0x141452b89 (indirect)
 *   0x141452b99 sub_141452e90
 *   0x141452baa sub_1413f1670
 *   0x141452bb7 sub_14144e740
 *   0x141452bc5 sub_14135f700
 *   0x141452bd3 sub_14135f720
 *   0x141452bf6 (indirect)
 *   0x141452c17 (indirect)
 *   0x141452c23 sub_14135f700
 *   0x141452c31 sub_14135f720
 *   0x141452c54 (indirect)
 *   0x141452c75 (indirect)
 *   0x141452cad sub_1413f01a0
 *   0x141452cbd sub_1413f1420
 *   0x141452cca sub_1413f01a0
 *   0x141452cd3 sub_1413f0ff0
 *   0x141452d37 sub_14144e740
 *   0x141452d51 sub_1413f01a0
 *   0x141452d5b sub_1413f0ff0
 *   0x141452d71 sub_14135f700
 *   0x141452d80 sub_14135f720
 *   0x141452da4 (indirect)
 *   0x141452dcc (indirect)
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414529d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f01a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14144e740_0; /* likely: accessed elsewhere (types.h) */

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414529d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414529d0_32) == 16, "");

struct s_1414529d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f01a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414529d0_33) == 32, "");

struct s_14144e740_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1670_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1670_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f01a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414529d0 sub_1414529d0 (1032 bytes)
// likely: that there is no result (heuristic)
void sub_1414529d0(struct s_1414525c0_0 *a1, struct s_14144e740_0 *a2, struct s_1413f01a0_0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v7, v10, v12, v14, v15, v32;
    void *v2, *v11, *v13, *v18, *v19, *v21, *v22, *v23, *v25, *v28, *v29, *v31, *v35, *v36, *v38, *v39,
        *v40, *v42, *v47, *v48, *v50, *v51, *v52, *v54;
    int64_t v4;
    uint32_t v6, v20, v24, v30, v37, v41, v44, v49, v53;
    struct s_1414529d0_32 *v8;
    struct s_1414529d0_33 *v9;
    struct s_14135f700_0 *v16;
    struct s_14135f720_0 *v17;
    struct s_14135f700_0 *v26;
    struct s_14135f720_0 *v27;
    struct s_14135f700_0 *v33;
    struct s_14135f720_0 *v34;
    struct s_1413f01a0_1 *v43;
    struct s_14135f700_0 *v45;
    struct s_14135f720_0 *v46;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148;
    uint16_t local_146;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_60[40];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a5;
    sub_1414525c0(a1, &local_198, a4, &shadow_3);
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 15)(v2, a1) /* likely */;
    local_188 = 1;
    sub_1413742b0(&local_180, v3);
    sub_1413742b0(&local_170, v3);
    local_150 = 0xff000000;
    local_160 = 0;
    local_158 = 0;
    local_14c = 0;
    local_148 = 0;
    local_146 = 0;
    local_1b8 = 1;
    local_1b0 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    *(uint32_u *)&a5 = 0;
    if (v1 != a4) {
        v4 = local_190;
        v5 = v1 - a4;
        v6 = 0;
        v7 = shadow_3;
        for (;;) {
            v8 = (struct s_1414529d0_32 *)local_198;
            if (v8 == NULL || v4 < 0) break;
            if (v4 >= (int32_t)v8->f0x8_32) break;
            v9 = *(ptr_u *)(v8->f0x0_64 + (v4 << 3));
            v10 = v9->f0x8_64;
            if (v10 != 0) {
                v11 = (void *)v9->f0x0_64;
                v12 = v10 - 1;
                if (v11 == NULL) {
                    v13 = NULL;
                } else if (v12 < v10) {
                    v13 = v11 + (v12 << 1);
                } else {
                    v13 = NULL;
                }
                if (*(uint16_u *)v13 == 0) {
                    v10 = v12;
                }
            }
            v14 = v5 < v10 ? v5 : v10;
            if (v14 == 0) break;
            v15 = v14 + v7;
            if (v6 != 0) {
                sub_14144e740(&local_188, sub_1413f1670(sub_141452e90(v9, local_a8, v7, v15), local_f0, &local_188));
                v16 = (struct s_14135f700_0 *)local_c0;
                if (v16 != NULL) {
                    sub_14135f700(v16);
                }
                v17 = (struct s_14135f720_0 *)local_c8;
                if (v17 != NULL) {
                    sub_14135f720(v17);
                }
                v18 = (void *)(local_d8 & 0xfffffffffffffffc);
                v19 = v18 + 8;
                v20 = *(uint32_u *)v19;
                *(uint32_u *)v19 = v20 - 1;
                if (v20 == 1) {
                    v21 = *(ptr_u *)&g_14251f348;
                    VCALL(v21, 12)(v21, v18) /* likely */;
                }
                v22 = (void *)(local_e8 & 0xfffffffffffffffc);
                v23 = v22 + 8;
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v24 - 1;
                if (v24 == 1) {
                    v25 = *(ptr_u *)&g_14251f348;
                    VCALL(v25, 12)(v25, v22) /* likely */;
                }
                v26 = (struct s_14135f700_0 *)local_78;
                if (v26 != NULL) {
                    sub_14135f700(v26);
                }
                v27 = (struct s_14135f720_0 *)local_80;
                if (v27 != NULL) {
                    sub_14135f720(v27);
                }
                v28 = (void *)(local_90 & 0xfffffffffffffffc);
                v29 = v28 + 8;
                v30 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v30 - 1;
                if (v30 == 1) {
                    v31 = *(ptr_u *)&g_14251f348;
                    VCALL(v31, 12)(v31, v28) /* likely */;
                }
                v32 = local_a0;
            } else {
                sub_14144e740(&local_188, sub_141452e90(v9, local_138, v7, v15));
                v33 = (struct s_14135f700_0 *)local_108;
                if (v33 != NULL) {
                    sub_14135f700(v33);
                }
                v34 = (struct s_14135f720_0 *)local_110;
                if (v34 != NULL) {
                    sub_14135f720(v34);
                }
                v35 = (void *)(local_120 & 0xfffffffffffffffc);
                v36 = v35 + 8;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v37 - 1;
                if (v37 == 1) {
                    v38 = *(ptr_u *)&g_14251f348;
                    VCALL(v38, 12)(v38, v35) /* likely */;
                }
                v32 = local_130;
            }
            v39 = (void *)(v32 & 0xfffffffffffffffc);
            v40 = v39 + 8;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v41 - 1;
            if (v41 == 1) {
                v42 = *(ptr_u *)&g_14251f348;
                VCALL(v42, 12)(v42, v39) /* likely */;
            }
            v7 = shadow_3;
            if (v7 == 0) {
                v43 = (struct s_1413f01a0_1 *)v9->f0x18_64;
                if (v43 != NULL) {
                    v44 = a5;
                    *(uint32_u *)&a5 = v44 + 1;
                    if (v44 != 0) {
                        sub_1413f01a0(&local_1b8, sub_1413f1420(v43, local_60, &local_1b8));
                        sub_1413f0ff0(local_60);
                    } else {
                        sub_1413f01a0(&local_1b8, v43);
                    }
                }
            }
            v4 = local_190;
            if (v4 < (int64_t)v8->f0x8_64) {
                v4 = v4 + 1;
                local_190 = v4;
            }
            if (v5 != v14) {
                v5 = v5 - v14;
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        a2 = (struct s_14144e740_0 *)shadow_1;
        a3 = (struct s_1413f01a0_0 *)shadow_2;
    }
    if (a2 != NULL) {
        sub_14144e740(a2, &local_188);
    }
    if (a3 != NULL) {
        sub_1413f01a0(a3, &local_1b8);
    }
    sub_1413f0ff0(&local_1b8);
    v45 = (struct s_14135f700_0 *)local_158;
    if (v45 != NULL) {
        sub_14135f700(v45);
    }
    v46 = (struct s_14135f720_0 *)local_160;
    if (v46 != NULL) {
        sub_14135f720(v46);
    }
    v47 = (void *)(local_170 & 0xfffffffffffffffc);
    v48 = v47 + 8;
    v49 = *(uint32_u *)v48;
    *(uint32_u *)v48 = v49 - 1;
    if (v49 == 1) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v47) /* likely */;
    }
    v51 = (void *)(local_180 & 0xfffffffffffffffc);
    v52 = v51 + 8;
    v53 = *(uint32_u *)v52;
    *(uint32_u *)v52 = v53 - 1;
    if (v53 == 1) {
        v54 = *(ptr_u *)&g_14251f348;
        VCALL(v54, 12)(v54, v51) /* likely */;
    }
    return;
}
