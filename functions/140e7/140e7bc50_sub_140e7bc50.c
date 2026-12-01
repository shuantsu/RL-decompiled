/* sub_140e7bc50 @ 0x140e7bc50
 * 1495 bytes, 68 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9e00
 * calls:
 *   0x140e7bca6 (indirect)
 *   0x140e7bcd8 (indirect)
 *   0x140e7bcf4 (indirect)
 *   0x140e7bd39 (indirect)
 *   0x140e7bd61 sub_140324c10
 *   0x140e7bd7e sub_14044c860
 *   0x140e7bd8b sub_1403002c0
 *   0x140e7bda4 sub_140306300
 *   0x140e7bde4 sub_140375280
 *   0x140e7be0d sub_140324820
 *   0x140e7be49 sub_140324c10
 *   0x140e7be6c memcpy (import)
 *   0x140e7be7b sub_1403ad960
 *   0x140e7beba sub_140324c10
 *   0x140e7bee9 memcpy (import)
 *   0x140e7bf02 sub_140324820
 *   0x140e7bf3d sub_140324c10
 *   0x140e7bf66 memcpy (import)
 *   0x140e7bf7d sub_140324820
 *   0x140e7c028 sub_140324820
 *   0x140e7c03d sub_140324820
 *   0x140e7c08e memmove (import)
 *   0x140e7c0ae sub_1402d7bd0
 *   0x140e7c0df sub_140324c10
 *   0x140e7c117 sub_1404a7e50
 *   0x140e7c12f sub_1404c15c0
 *   0x140e7c13d sub_1404beda0
 *   0x140e7c151 sub_140414bb0
 *   0x140e7c161 sub_1417096b8
 *   0x140e7c16b sub_140414bb0
 *   0x140e7c176 sub_1417096b8
 *   0x140e7c18d sub_140324820
 *   0x140e7c1a9 sub_140324820
 *   0x140e7c1e4 sub_140324820
 *   0x140e7c206 sub_140324820
 * structure: 35 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62ab8 g_141b62ab8 stored
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7bc50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7bc50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bc50_1) == 48, "");

struct s_140e7bc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c15c0_1 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bc50_32) == 144, "");

struct s_140e7bc50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140e7bc50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bc50_33) == 16, "");

struct s_140e7bc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bc50_34) == 88, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e7bc50 sub_140e7bc50 (1495 bytes)
// likely: that there is no result (heuristic)
void sub_140e7bc50(uint64_t a1, struct s_140e7bc50_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v13, *v14, *v24, *v29, *v49;
    uint64_t v2, v4, v6, v7, v11, v12, v20, v21, v25, v26, v28, v31, v32, v35, v36, v37, v38, v43, v46,
        v47, v48, v50, v51, v53, v54, v55, v58, v59, v60, v62;
    struct s_140e7bc50_32 *v10;
    struct s_140e7bc50_33 *v15;
    uint32_t v16, v18, v23, v33, v40, v41, v45, v61;
    struct s_140e7bc50_34 *v17;
    struct s_1403ad810_0 *v19;
    int32_t v22, v27, v30, v34, v52, v56;
    int64_t v39, v42, v44;
    struct s_1404c15c0_1 *v57;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_98;
    uint64_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = 0;
    local_110 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    local_120 = 0;
    local_118 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_120) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_120;
    local_f8 = v7;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140e7bc50_32 *)local_110;
    *(uint32_u *)(v7 + 8) = 0;
    v11 = v7 + 12;
    if (*(uint32_u *)v11 != 0) {
        *(uint32_u *)v11 = 0;
        v12 = *(uint64_u *)v7;
        if (v12 != 0) {
            *(uint64_u *)v7 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    if (v10 != NULL) {
        v10->f0x60_32 = 1;
        v10->f0x68_64 = sub_14044c860();
        sub_1403002c0(local_e8);
        local_f0 = (uint64_t)&g_141b62ab8;
        sub_140306300(local_e8, 8192);
        v13 = (void *)v10->f0x80_64;
        v14 = v13 + (int64_t)(int32_t)v10->f0x88_32 * 40;
        v15 = v13 + 24;
        v16 = 0;
        while (v13 != v14) {
            v17 = (struct s_140e7bc50_34 *)v15->f0x8_64;
            sub_140375280(&local_148, v17->f0x50_64, v17, &local_f0);
            v18 = *(uint32_u *)local_140;
            if ((v18 == 0 ? 0 : v18 - 1) != 0) {
                v19 = *(ptr_u *)(v15->f0x8_64 + 80);
                if (v19 != NULL) {
                    sub_1403ad960(v19, &local_158, 0);
                    v20 = *(uint32_u *)local_150;
                } else {
                    local_158 = 0;
                    *(uint32_u *)local_150 = 5;
                    *(uint32_u *)&local_150[4] = 5;
                    v21 = sub_140324c10(v19, 10, 8) /* likely */;
                    local_158 = v21;
                    v22 = *(uint32_u *)local_150;
                    if (v22 == 0) {
                        v20 = v22;
                    } else {
                        memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                        v20 = *(uint32_u *)local_150;
                    }
                }
                v23 = v16 | 4;
                shadow_1 = v23;
                if ((void *)v13 != &local_158) {
                    *(uint32_u *)((void *)v15 - 12) = v20;
                    v24 = (void *)v15 - 16;
                    *(uint32_u *)v24 = v20;
                    v25 = *(uint64_u *)v13;
                    if (v25 == 0) {
                        if ((int32_t)v20 < 1) {
                            v26 = 0;
                            goto L_b24;
                        }
                    }
                    v26 = sub_140324c10(v25, (uint32_t)(v20 << 1), 8) /* likely */;
                    *(uint64_u *)v13 = v26;
                    v20 = *(uint32_u *)local_150;
                L_b24:
                    v27 = *(uint32_u *)v24;
                    if (v27 != 0) {
                        memcpy(v26, (uint32_t)v20 != 0 ? local_158 : (uint64_t)&g_141a682c0, (int64_t)v27 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_150 = 0;
                v28 = local_158;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_158 = 0;
                }
                v29 = (void *)v15 - 8;
                if ((void *)v29 != &local_148) {
                    v30 = *(uint32_u *)local_140;
                    v15->f0x4_32 = v30;
                    v15->f0x0_32 = v30;
                    v31 = *(uint64_u *)v29;
                    if (v31 != 0 || v30 >= 1) {
                        v32 = sub_140324c10(v31, (uint32_t)(v30 << 1), 8) /* likely */;
                        *(uint64_u *)v29 = v32;
                        v33 = *(uint32_u *)local_140;
                    } else {
                        v33 = v30;
                        v32 = 0;
                    }
                    v34 = v15->f0x0_32;
                    if (v34 != 0) {
                        memcpy(v32, v33 != 0 ? local_148 : (uint64_t)&g_141a682c0, (int64_t)v34 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_140 = 0;
                v35 = local_148;
                if (v35 == 0) {
                    v16 = v23;
                } else {
                    sub_140324820(v35) /* likely */;
                    local_148 = 0;
                    v16 = v23;
                }
            } else {
                *(uint64_u *)local_140 = 0;
                v36 = local_148;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                    local_148 = 0;
                }
            }
            v13 = v13 + 40;
            v15 = (void *)v15 + 40;
        }
        if ((int32_t)v10->f0x88_32 >= 1) {
            v37 = 0;
            v38 = 0;
            v39 = 0;
            do {
                local_128 = v37;
                local_100 = v38;
                v40 = *(uint32_u *)(v38 + v10->f0x80_64 + 24);
                if ((v40 == 0 ? 0 : v40 - 1) != 0) goto continue_b54;
                v41 = (uint32_t)v37 - 1;
                shadow_3 = v41;
                v42 = v39 - 1;
                v43 = v38 - 40;
                v44 = (int32_t)(v37 + 1);
                local_108 = v44;
                if (v39 >= v44) {
                    v45 = v37;
                    v37 = v41;
                } else {
                    v46 = v39 * 40;
                    v47 = v44 - v39;
                    do {
                        v48 = v10->f0x80_64 + v46;
                        *(uint64_u *)(v48 + 24) = 0;
                        v49 = (void *)(v48 + 16);
                        v50 = *(uint64_u *)v49;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            *(uint64_u *)v49 = 0;
                        }
                        *(uint64_u *)(v48 + 8) = 0;
                        v51 = *(uint64_u *)v48;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            *(uint64_u *)v48 = 0;
                        }
                        v46 = v46 + 40;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v45 = local_128;
                    v44 = local_108;
                    v38 = local_100;
                    v37 = shadow_3;
                }
                v52 = ~v45 + v10->f0x88_32;
                if (v52 != 0) {
                    v53 = v10->f0x80_64;
                    memmove(v53 + v38, v53 + v44 * 40, (int64_t)v52 * 40, v44) /* likely */;
                }
                v10->f0x88_32 = v10->f0x88_32 - 1;
                v54 = sub_1402d7bd0(v10->f0x88_32, v10->f0x8c_32, 40);
                if ((uint32_t)v54 == v10->f0x8c_32) {
                    v39 = v42;
                    v38 = v43;
                    goto continue_b54;
                }
                v10->f0x8c_32 = v54;
                v55 = v10->f0x80_64;
                if (v55 != 0 || (int32_t)v54 >= 1) {
                    v10->f0x80_64 = sub_140324c10(v55, (uint32_t)(v54 * 5) << 3, 8) /* likely */;
                    v39 = v42;
                    v38 = v43;
                } else {
                    v39 = v42;
                    v38 = v43;
                }
            continue_b54:
                v56 = (uint32_t)v37 + 1;
                v37 = (uint32_t)v56;
                v38 = v38 + 40;
                v39 = v39 + 1;
            } while (v56 < (int32_t)v10->f0x88_32);
            v16 = shadow_1;
            v7 = local_f8;
        }
        v57 = (struct s_1404c15c0_1 *)v10->f0x50_64;
        sub_1404a7e50(&local_c8, 0);
        local_c8 = (uint64_t)&local_f0;
        sub_1404c15c0(&local_c8, v57, v10) /* likely */;
        sub_1404beda0(&local_c8, &local_138);
        shadow_1 = v16 | 1;
        sub_140324820(local_60) /* likely */;
        sub_14038f780();
        sub_140324820(local_98) /* likely */;
        sub_14038f780();
        local_b8 = 0;
        v58 = local_c0;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
            local_c0 = 0;
        }
        if (v7 == (uint64_t)&local_138) {
            v59 = local_138;
        } else {
            v60 = *(uint64_u *)v7;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
            }
            *(uint64_u *)v7 = local_138;
            local_138 = 0;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)local_130;
            *(uint32_u *)(v7 + 12) = *(uint32_u *)&local_130[4];
            v59 = 0;
        }
        *(uint64_u *)local_130 = 0;
        if (v59 == 0) {
            v61 = 1;
        } else {
            sub_140324820(v59) /* likely */;
            v61 = 1;
        }
    } else {
        v61 = 0;
    }
    *(uint32_u *)shadow_2 = v61;
    local_118 = 0;
    v62 = local_120;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
    }
    return;
}
