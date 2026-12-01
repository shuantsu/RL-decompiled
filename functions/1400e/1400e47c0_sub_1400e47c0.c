/* sub_1400e47c0 @ 0x1400e47c0
 * 1839 bytes, 71 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e4f20, unwind sub_1400e50f0, unwind sub_1400e5120, unwind sub_1400e5150, unwind sub_1400e5260, unwind sub_1400e5360, unwind sub_1400e5390, unwind sub_1400e53c0
 * calls:
 *   0x1400e481d sub_14038f5c0
 *   0x1400e484e sub_14038f5c0
 *   0x1400e4866 memset (import)
 *   0x1400e489b sub_1400ef510
 *   0x1400e492c (indirect)
 *   0x1400e4953 sub_1400ecca0
 *   0x1400e4960 sub_1400ecb40
 *   0x1400e4a1a free (import)
 *   0x1400e4aca free (import)
 *   0x1400e4afc sub_1400ecf30
 *   0x1400e4b26 (indirect)
 *   0x1400e4b60 sub_1400f13f0
 *   0x1400e4b89 sub_1401382e0
 *   0x1400e4c24 (indirect)
 *   0x1400e4c37 (indirect)
 *   0x1400e4c4e (indirect)
 *   0x1400e4c58 sub_1400ecf30
 *   0x1400e4c97 (indirect)
 *   0x1400e4ca1 sub_1401398d0
 *   0x1400e4ce0 sub_1401398d0
 *   0x1400e4d36 (indirect)
 *   0x1400e4d4c (indirect)
 *   0x1400e4d62 (indirect)
 *   0x1400e4d75 (indirect)
 *   0x1400e4d88 (indirect)
 *   0x1400e4d91 sub_1401398d0
 *   0x1400e4e38 free (import)
 *   0x1400e4e52 sub_1400ef250
 *   0x1400e4e87 sub_1417096b8
 *   0x1400e4eb2 sub_1400f10a0
 *   0x1400e4ee8 sub_1417096b8
 *   0x1400e4f02 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400e4f0a _invalid_parameter_noinfo_noreturn (import)
 * structure: 39 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 12, class_142002550 slot 12, class_142006020 slot 12, class_1420060f0 slot 12, class_142006df0 slot 12, class_142006ec0 slot 12
 * vtable slots:
 *   slot 12 of 0x142002480 vtable_142002480 [code]
 *   slot 12 of 0x142002550 vtable_142002550 [code]
 *   slot 12 of 0x142006020 vtable_142006020 [code]
 *   slot 12 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 12 of 0x142006df0 vtable_142006df0 [code]
 *   slot 12 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void sub_1400e47c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400f10a0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400e47c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e47c0_32) == 24, "");

// 0x1400e47c0 sub_1400e47c0 (1839 bytes)
// likely: that there is no result (heuristic)
void sub_1400e47c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v6, v11, v36, v37, v39, v41, v42, v52, v54, v56, v73;
    void *v2, *v3, *v4, *v10, *v12, *v18, *v19, *v25, *v26, *v31, *v32, *v46, *v48, *v49, *v51, *v55,
        *v64, *v65, *v68, *v70, *v72, *v77, *v79, *v85, *v86, *v88, *v91;
    uint64_t v5, v7, v8, v9, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v27, v28, v29, v30, v33,
        v35, v43, v44, v45, v47, v50, v53, v57, v58, v62, v63, v67, v69, v71, v74, v75, v76, v80, v81,
        v83, v84, v90;
    struct s_1401382e0_1 *v34;
    struct s_1401430c0_0 *v38;
    uint8_t v40;
    int64_t v59;
    int32_t v60, v61, v66;
    struct s_1400f10a0_0 *v78, *v89;
    struct class_141fff7e0 *v82;
    struct s_1400e47c0_32 *v87;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_b8 = a4;
    local_50 = a1;
    v1 = a5;
    local_130 = a2;
    local_138 = a3;
    if (v1 == 0) {
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = (uint64_t)local_98;
        v6 = v1;
    } else {
        v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        if (v7 < 4096) {
            v3 = (void *)sub_14038f5c0(v7) /* likely */;
        } else {
            v8 = sub_14038f5c0(v7 + 39) /* likely */;
            v3 = (void *)((v8 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v3 - 8) = v8;
        }
        v2 = v3 + (uint64_t)v1 * 24;
        memset(v3, 0, v7) /* likely */;
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        local_58 = (uint64_t)local_98;
        local_60 = (uint64_t)v2;
        local_68 = (uint64_t)v3;
        local_70 = (uint64_t)v3;
        local_78 = (uint64_t)v2;
        sub_1400ef510(local_98, v1);
        v4 = v3;
        v5 = (uint64_t)local_98;
        v6 = a5;
    }
    local_a0 = (uint64_t)v2;
    local_b0 = (uint64_t)v3;
    local_80 = (uint64_t)v4;
    local_a8 = v5;
    v9 = local_a8;
    v10 = (void *)local_b0;
    if (v6 != 0) {
        v11 = 0;
        for (;;) {
            v12 = (void *)local_50;
            v13 = *(uint64_u *)(*(uint64_u *)v12 + 40);
            local_58 = v5;
            local_60 = (uint64_t)v2;
            local_68 = (uint64_t)v4;
            local_70 = (uint64_t)v3;
            local_78 = (uint64_t)v2;
            v14 = ((fn_t)v13)(v12, v2) /* likely */;
            local_58 = v5;
            local_60 = (uint64_t)v2;
            local_68 = (uint64_t)v4;
            local_70 = (uint64_t)v3;
            local_78 = (uint64_t)v2;
            sub_1400ecca0(&local_128, local_b8, (uint8_t)v14, 0);
            sub_1400ecb40(local_98, &local_128);
            local_f8 = (uint64_t)&g_141fff7e0;
            v15 = local_e8;
            v16 = local_e0;
            v17 = v15 < v16 ? v15 : v16;
            v18 = (void *)local_d8;
            if (v17 != 0) {
                v19 = v18 + (v17 << 3);
                v20 = v17 & 7;
                v21 = v17;
                while (v20 != 0) {
                    v21 = v21 - 1;
                    v19 = v19 - 8;
                    *(uint64_u *)v19 = 0;
                    v20 = v20 - 1;
                }
                if (v17 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v19 - 8) = 0;
                        *(uint64_u *)(v19 - 16) = 0;
                        *(uint64_u *)(v19 - 24) = 0;
                        *(uint64_u *)(v19 - 32) = 0;
                        *(uint64_u *)(v19 - 40) = 0;
                        *(uint64_u *)(v19 - 48) = 0;
                        *(uint64_u *)(v19 - 56) = 0;
                        v19 = v19 - 64;
                        *(uint64_u *)v19 = 0;
                        v21 = v21 - 8;
                    } while (v21 != 0);
                }
            }
            free(v18) /* likely */;
            local_128 = (uint64_t)&g_141fff7e0;
            v22 = local_118;
            v23 = local_110;
            v24 = v22 < v23 ? v22 : v23;
            v25 = (void *)local_108;
            if (v24 == 0) goto continue_b22;
            v26 = v25 + (v24 << 3);
            v27 = v24 & 7;
            v28 = v24;
            while (v27 != 0) {
                v28 = v28 - 1;
                v26 = v26 - 8;
                *(uint64_u *)v26 = 0;
                v27 = v27 - 1;
            }
            if (v24 - 1 < 7) goto continue_b22;
            do {
                *(uint64_u *)(v26 - 8) = 0;
                *(uint64_u *)(v26 - 16) = 0;
                *(uint64_u *)(v26 - 24) = 0;
                *(uint64_u *)(v26 - 32) = 0;
                *(uint64_u *)(v26 - 40) = 0;
                *(uint64_u *)(v26 - 48) = 0;
                *(uint64_u *)(v26 - 56) = 0;
                v26 = v26 - 64;
                *(uint64_u *)v26 = 0;
                v28 = v28 - 8;
            } while (v28 != 0);
        continue_b22:
            free(v25) /* likely */;
            v29 = v11;
            v30 = v29 * 112;
            v31 = (void *)(*(uint64_u *)local_98 + v30);
            local_58 = v9;
            v2 = (void *)local_a0;
            local_60 = (uint64_t)v2;
            v4 = (void *)local_80;
            local_68 = (uint64_t)v4;
            local_70 = (uint64_t)v10;
            local_78 = (uint64_t)v2;
            sub_1400ecf30(v31);
            v32 = (void *)local_50;
            v33 = *(uint64_u *)(*(uint64_u *)v32 + 16);
            local_58 = v9;
            local_60 = (uint64_t)v2;
            local_68 = (uint64_t)v4;
            local_70 = (uint64_t)v10;
            local_78 = (uint64_t)v2;
            v34 = (struct s_1401382e0_1 *)((fn_t)v33)(v32) /* likely */;
            v35 = (uint64_t)1 << ((uint8_t)(*(uint32_u *)(*(uint64_u *)local_98 + v30 + 96) - 1) & 0x3f);
            local_58 = v9;
            local_60 = (uint64_t)v2;
            local_68 = (uint64_t)v4;
            local_70 = (uint64_t)v10;
            local_78 = (uint64_t)v2;
            sub_1400f13f0(v4 + v29 * 24, v35, v34);
            local_b8 = local_b8 + 48;
            v36 = v11 + 1;
            v37 = a5;
            if (v36 >= v37) {
                v5 = v9;
                v3 = v10;
                v6 = v37;
                break;
            } else {
                v5 = v9;
                v3 = v10;
                v11 = v36;
            }
        }
    }
    local_58 = v5;
    local_60 = (uint64_t)v2;
    local_68 = (uint64_t)v4;
    local_70 = (uint64_t)v3;
    local_78 = (uint64_t)v2;
    sub_1401382e0(&local_128, local_138);
    v38 = (struct s_1401430c0_0 *)local_130;
    v39 = a5;
    v40 = 1;
    v41 = 0;
    for (;;) {
        if ((v40 & 1) == 0) break;
        if (v39 != 0) {
            v42 = 0;
            v40 = 0;
            do {
                v43 = v42;
                v44 = *(uint64_u *)local_98;
                v45 = v43 * 112;
                v46 = (void *)(v44 + v45);
                if (*(uint8_t *)(v46 + 111) == 0 && v41 == *(uint32_u *)(v46 + 100)) {
                    v47 = ((uint64_t)(*(uint32_u *)(v46 + 104) >> 1) << 5) + *(uint64_u *)(local_80 + v43 * 24);
                    if (*(uint8_t *)(v46 + 109) == 0) {
                        v48 = (void *)local_50;
                        VCALL(v48, 8)(v48, v47, &local_128) /* likely */;
                    } else {
                        v49 = (void *)local_50;
                        v50 = VCALL(v49, 4)(v49, &local_128) /* likely */;
                        v51 = (void *)local_50;
                        VCALL(v51, 8)(v51, v47, v50) /* likely */;
                    }
                    sub_1400ecf30(*(uint64_u *)local_98 + v45, /*out rax*/ &v44);
                }
                if (v40 != 0) {
                    v52 = (v44 & 0xffffffffffffff00) | 1;
                } else {
                    v53 = *(uint64_u *)local_98;
                    v52 = (v53 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v53 + v45 + 111) == 0);
                }
                v54 = v42 + 1;
                v40 = v52;
                v42 = v54;
            } while (v42 < v39);
        } else {
            v40 = 0;
        }
        if (v40 != 0) {
            v55 = (void *)local_50;
            sub_1401398d0(&local_128, VCALL(v55, 6)(v55, &local_128) /* likely */);
            v41 = v41 + 1;
        }
    }
    if (v39 != 0) {
        v56 = 0;
        do {
            v57 = (uint64_t)v56 * 24;
            sub_1401398d0(v38, *(uint64_u *)(local_80 + v57 + 8) - 32);
            v58 = local_80 + v57;
            v59 = *(uint64_u *)(v58 + 8) - *(uint64_u *)v58;
            if ((uint64_t)(v59 >> 5) < 2) goto continue_b40;
            v60 = (uint32_t)((uint64_t)v59 >> 5) - 2;
            if (v60 > 0) {
                v61 = v60;
                do {
                    v62 = (int64_t)v61 << 5;
                    v63 = *(uint64_u *)v58 + v62;
                    v64 = (void *)local_50;
                    VCALL(v64, 8)(v64, v63, v63 + 32) /* likely */;
                    v65 = (void *)local_50;
                    VCALL(v65, 8)(v65, v38, v62 + *(uint64_u *)v58) /* likely */;
                    v66 = v61 - 1;
                    v61 = v66;
                } while (v61 >= 1);
            }
            v67 = *(uint64_u *)v58;
            v68 = (void *)local_50;
            VCALL(v68, 8)(v68, v67, v67 + 32) /* likely */;
            v69 = *(uint64_u *)v58;
            v70 = (void *)local_50;
            v71 = VCALL(v70, 6)(v70, v38) /* likely */;
            v72 = (void *)local_50;
            sub_1401398d0(v38, VCALL(v72, 3)(v72, v71, v69) /* likely */);
        continue_b40:
            v73 = v56 + 1;
            v56 = v73;
            v38 = (void *)v38 + 32;
        } while (v56 < v39);
    }
    v74 = local_120;
    v75 = local_118;
    v76 = v74 < v75 ? v74 : v75;
    v77 = (void *)local_110;
    v78 = (struct s_1400f10a0_0 *)local_80;
    if (v76 != 0) {
        v79 = v77 + (v76 << 3);
        v80 = v76 & 7;
        v81 = v76;
        while (v80 != 0) {
            v81 = v81 - 1;
            v79 = v79 - 8;
            *(uint64_u *)v79 = 0;
            v80 = v80 - 1;
        }
        if (v76 - 1 >= 7) {
            do {
                *(uint64_u *)(v79 - 8) = 0;
                *(uint64_u *)(v79 - 16) = 0;
                *(uint64_u *)(v79 - 24) = 0;
                *(uint64_u *)(v79 - 32) = 0;
                *(uint64_u *)(v79 - 40) = 0;
                *(uint64_u *)(v79 - 48) = 0;
                *(uint64_u *)(v79 - 56) = 0;
                v79 = v79 - 64;
                *(uint64_u *)v79 = 0;
                v81 = v81 - 8;
            } while (v81 != 0);
        }
    }
    free(v77) /* likely */;
    v82 = *(ptr_u *)local_98;
    if (v82 != NULL) {
        sub_1400ef250(local_98, v82, *(uint64_u *)&local_98[8]);
        v83 = *(uint64_u *)local_98;
        v84 = local_88 - v83;
        if (v84 >= 4096) {
            v85 = (void *)(v83 - 8);
            v86 = v85 - *(uint64_u *)v85;
            if ((uint64_t)v86 > 31) {
                _invalid_parameter_noinfo_noreturn(v86, v84) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        v87 = (struct s_1400e47c0_32 *)local_a8;
        *(uint128_u *)v87 = 0;
        v87->f0x10_64 = 0;
    }
    if (v78 == NULL) {
        return;
    }
    v88 = (void *)local_a0;
    v89 = v78;
    while (v89 != v88) {
        sub_1400f10a0(v89);
        v88 = (void *)local_a0;
        v89 = (void *)v89 + 24;
    }
    v90 = (uint64_t)v88 - (uint64_t)v78;
    if (v90 >= 4096) {
        v91 = (void *)v78 - 8;
        if ((uint64_t)v91 - *(uint64_u *)v91 > 31) {
            _invalid_parameter_noinfo_noreturn(__noarg, v90) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    return;
}
