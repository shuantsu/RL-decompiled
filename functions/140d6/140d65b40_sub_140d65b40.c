/* sub_140d65b40 @ 0x140d65b40
 * 1393 bytes, 57 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d65c01 EOS_Friends_GetStatus (import)
 *   0x140d65c9d EOS_EpicAccountId_ToString (import)
 *   0x140d65cac sub_140312940
 *   0x140d65d23 sub_14038f5c0
 *   0x140d65e4e EOS_EpicAccountId_ToString (import)
 *   0x140d65e5d sub_140312940
 *   0x140d65e8c sub_140324c10
 *   0x140d65eb8 memcpy (import)
 *   0x140d65eff sub_1402d3fe0
 *   0x140d65f16 sub_140d88e90
 *   0x140d65f2b sub_140324820
 *   0x140d65f3d sub_140324820
 *   0x140d65f4c sub_140d69e60
 *   0x140d65f65 sub_140d647f0
 *   0x140d65f78 sub_140d68a30
 *   0x140d65f8d sub_140d792b0
 *   0x140d65f9f sub_14038f5c0
 *   0x140d66003 memset (import)
 *   0x140d66015 sub_1402d3fe0
 *   0x140d66024 sub_1404695c0
 *   0x140d66030 sub_1404695c0
 *   0x140d66041 sub_140d647f0
 *   0x140d66065 sub_140d67490
 *   0x140d6607c sub_140324820
 *   0x140d66089 __security_check_cookie
 * structure: 32 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f190 g_14250f190 read 8
 *   0x14250f1c8 g_14250f1c8 addr
 *   0x14250f1d0 g_14250f1d0 read 8
 *   0x14250f1d8 g_14250f1d8 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 *   0x14250fa80 g_14250fa80 read 8
 *   0x14250fab8 g_14250fab8 addr
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_140d65b40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d65b40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d65b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b40_0) == 112, "");

struct s_140d65b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b40_32) == 16, "");

struct s_140d65b40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b40_33) == 72, "");

struct s_140d5ea70_1; /* likely: accessed elsewhere (types.h) */

struct s_140d65b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65b40_34) == 192, "");

// 0x140d65b40 sub_140d65b40 (1393 bytes)
// likely: the result (heuristic)
uint64_t sub_140d65b40(struct s_140d65b40_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v10, v14, v18, v21, v25, v29, v34, v36, v37, v39, v44;
    int32_t v2, v6, v12, v17, v20, v24, v28, v32, v35;
    uint32_t v4, v9, v15, v19, v22, v26, v30, v38, v41;
    void *v5, *v7, *v16, *v23, *v27, *v31, *v33, *v40;
    bool v11;
    struct s_140d65b40_32 *v13;
    struct s_140d65b40_33 *v42;
    struct s_140d65b40_34 *v43;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_90;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58;

    local_150 = a4;
    v1 = a2;
    local_d8 = 1;
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f380;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + (int64_t)v6 * 24;
            if (*(uint32_u *)v7 != (uint32_t)a2) goto continue_140d65be3;
            if (v6 == -1 || v7 == NULL) goto L_b6;
            v8 = *(uint64_u *)(v7 + 8);
            goto L_b7;
        continue_140d65be3:
            v9 = *(uint32_u *)(v7 + 16);
            v6 = v9;
        }
    }
L_b6:
    v8 = 0;
L_b7:
    local_d0 = v8;
    local_c8 = a3;
    v10 = EOS_Friends_GetStatus(a1->f0x68_64, &local_d8) /* likely */;
    v11 = (uint32_t)v10 != 3;
    if (v11) {
        if ((uint32_t)v10 != 2) {
            return v10;
        }
        v12 = *(uint64_u *)&g_14250f1d8;
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v14 = *(uint64_u *)&g_14250f1d0;
            v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)&g_14250f1c8 : 0) | v14) + ((((int64_t)v12 - 1) & v1) << 2));
            if (v15 == -1) {
                v13 = NULL;
                v10 = v15;
            } else {
                v16 = *(ptr_u *)&g_14250f190;
                v17 = v15;
                for (;;) {
                    v18 = v17;
                    v13 = v16 + v18 * 24;
                    if (*(uint32_u *)v13 == (uint32_t)a2) {
                        v10 = v18 * 3;
                        break;
                    }
                    v19 = *(uint32_u *)((void *)v13 + 16);
                    if (v19 == -1) {
                        v13 = NULL;
                        v10 = v19;
                        break;
                    }
                    v17 = v19;
                }
            }
        }
    } else {
        v20 = *(uint64_u *)&g_14250fac8;
        if (v20 == 0) {
            v13 = NULL;
        } else {
            v21 = *(uint64_u *)&g_14250fac0;
            v22 = *(uint32_u *)(((v21 == 0 ? (uint64_t)&g_14250fab8 : 0) | v21) + ((((int64_t)v20 - 1) & v1) << 2));
            if (v22 == -1) {
                v13 = NULL;
                v10 = v22;
            } else {
                v23 = *(ptr_u *)&g_14250fa80;
                v24 = v22;
                for (;;) {
                    v25 = v24;
                    v13 = v23 + v25 * 24;
                    if (*(uint32_u *)v13 == (uint32_t)a2) {
                        v10 = v25 * 3;
                        break;
                    }
                    v26 = *(uint32_u *)((void *)v13 + 16);
                    if (v26 == -1) {
                        v13 = NULL;
                        v10 = v26;
                        break;
                    }
                    v24 = v26;
                }
            }
        }
    }
    if (v13 == NULL) {
        v27 = NULL;
    } else {
        v27 = (void *)v13->f0x8_64;
    }
    if (v27 == NULL) {
        return v10;
    }
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint32_u *)local_158 = 33;
    EOS_EpicAccountId_ToString(a3, &local_78, local_158) /* likely */;
    sub_140312940(&local_148, &local_78);
    v28 = *(uint64_u *)&g_14250fce8;
    if (v28 != 0) {
        v29 = *(uint64_u *)&g_14250fce0;
        v30 = *(uint32_u *)(((v29 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v29) + ((((int64_t)v28 - 1) & (int32_t)a3) << 2));
        v31 = *(ptr_u *)&g_14250fca0;
        v32 = v30;
        while (v32 != -1) {
            v33 = v31 + (int64_t)v32 * 24;
            if (*(uint64_u *)v33 != a3) goto continue_140d65d14;
            v34 = v33 == NULL ? 0 : (uint64_t)v33 + 8;
            if (v34 == 0) goto L_b21;
            if (local_150 != 0) {
                *(uint128_u *)local_128 = 0;
                *(uint128_u *)&local_128[16] = 0;
                *(uint128_u *)&local_128[32] = 0;
                *(uint128_u *)local_f8 = 0;
                *(uint64_u *)local_e8 = 0;
                local_78 = 0;
                local_68 = 0;
                local_58 = 0;
                *(uint32_u *)local_158 = 33;
                EOS_EpicAccountId_ToString(a3, &local_78, local_158) /* likely */;
                sub_140312940(&local_138, &local_78);
                v35 = *(uint32_u *)local_130;
                *(uint32_u *)&local_f8[12] = v35;
                *(uint32_u *)&local_f8[8] = v35;
                v36 = *(uint64_u *)local_f8;
                if (v36 != 0 || v35 >= 1) {
                    v37 = sub_140324c10(v36, (uint32_t)(v35 << 1), 8) /* likely */;
                    *(uint64_u *)local_f8 = v37;
                    v38 = *(uint32_u *)local_130;
                    v36 = v37;
                } else {
                    v38 = v35;
                    v37 = 0;
                }
                if (v35 != 0) {
                    memcpy(v37, v38 != 0 ? local_138 : (uint64_t)&g_141a682c0, (int64_t)v35 << 1) /* likely */;
                }
                *(uint8_t *)local_e8 = 11;
                *(ptr_u *)local_158 = &local_c0;
                local_90 = 0;
                *(uint64_u *)local_80 = 0;
                local_c0 = 0;
                local_b8 = *(uint128_u *)&local_128[8];
                local_a8 = *(uint128_u *)&local_128[24];
                local_98 = 0;
                sub_1402d3fe0(&local_90, local_f8);
                *(uint8_t *)local_80 = 11;
                *(uint8_t *)&local_80[1] = *(uint8_t *)&local_e8[1];
                sub_140d88e90(a1, &local_c0);
                *(uint64_u *)local_130 = 0;
                v39 = local_138;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_138 = 0;
                }
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                }
            }
            v40 = v27 + 8;
            if ((uint32_t)sub_140d69e60(v40, &local_148) != 0) goto L_b54;
            sub_140d647f0(v40, &local_148, *(uint64_u *)v34);
            sub_140d68a30(*(uint64_u *)v34, a3, &local_148, a1) /* likely */;
            if (v11) goto L_b54;
            sub_140d792b0(a1, a3);
            goto L_b54;
        continue_140d65d14:
            v41 = *(uint32_u *)(v33 + 16);
            v32 = v41;
        }
    }
L_b21:
    v42 = (struct s_140d65b40_33 *)sub_14038f5c0(72) /* likely */;
    *(ptr_u *)local_158 = v42;
    if (v42 != NULL) {
        *(uint128_u *)v42 = 0;
        *(uint128_u *)((void *)v42 + 16) = 0;
        *(uint128_u *)((void *)v42 + 32) = 0;
        *(uint128_u *)((void *)v42 + 48) = 0;
        v42->f0x40_64 = 0;
    }
    v43 = (struct s_140d65b40_34 *)sub_14038f5c0(280) /* likely */;
    *(ptr_u *)local_158 = v43;
    if (v43 != NULL) {
        *(uint128_u *)v43 = 0;
        *(uint128_u *)((void *)v43 + 16) = 0;
        *(uint128_u *)((void *)v43 + 32) = 0;
        *(uint128_u *)((void *)v43 + 48) = 0;
        *(uint128_u *)((void *)v43 + 64) = 0;
        *(uint128_u *)((void *)v43 + 80) = 0;
        *(uint128_u *)((void *)v43 + 96) = 0;
        v43->f0x70_64 = 0;
        *(uint128_u *)((void *)v43 + 120) = 0;
        *(uint128_u *)((void *)v43 + 136) = 0;
        *(uint128_u *)((void *)v43 + 152) = 0;
        *(uint128_u *)((void *)v43 + 168) = 0;
        v43->f0xb8_64 = 0;
        memset(v43, 0, 280) /* likely */;
    }
    sub_1402d3fe0((void *)v42 + 48, &local_148);
    v42->f0x40_8 = 11;
    sub_1404695c0(v43, v42);
    sub_1404695c0((void *)v43 + 120, v42);
    sub_140d647f0(v27 + 8, &local_148, v43);
    sub_140d67490(a1, (uint32_t)a2, &local_148, a3, v42, v43, local_150);
L_b54:
    local_140 = 0;
    v44 = local_148;
    if (v44 == 0) {
        return 0;
    }
    v10 = sub_140324820(v44) /* likely */;
    return v10;
}
