/* sub_1400e2d00 @ 0x1400e2d00
 * 1630 bytes, 61 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e3380, unwind sub_1400e3520, unwind sub_1400e3550, unwind sub_1400e3640, unwind sub_1400e36e0, unwind sub_1400e3710, unwind sub_1400e3740
 * calls:
 *   0x1400e2d67 sub_14038f5c0
 *   0x1400e2d8f sub_14038f5c0
 *   0x1400e2db2 memset (import)
 *   0x1400e2dd8 sub_1400ef510
 *   0x1400e2e1d (indirect)
 *   0x1400e2e30 sub_1400ecca0
 *   0x1400e2e3d sub_1400ecb40
 *   0x1400e2efa free (import)
 *   0x1400e2faa free (import)
 *   0x1400e2fc5 sub_1400ecf30
 *   0x1400e2fdd (indirect)
 *   0x1400e3004 sub_1400effd0
 *   0x1400e301a class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e30b4 (indirect)
 *   0x1400e30c4 (indirect)
 *   0x1400e30d8 (indirect)
 *   0x1400e30e2 sub_1400ecf30
 *   0x1400e3124 (indirect)
 *   0x1400e312e sub_1400a1ae0
 *   0x1400e317d sub_1400a1ae0
 *   0x1400e31e8 (indirect)
 *   0x1400e3200 (indirect)
 *   0x1400e3213 (indirect)
 *   0x1400e3228 (indirect)
 *   0x1400e3238 (indirect)
 *   0x1400e3241 sub_1400a1ae0
 *   0x1400e32f5 free (import)
 *   0x1400e330b sub_1400ef250
 *   0x1400e333c sub_1417096b8
 *   0x1400e3357 sub_1400ef0f0
 *   0x1400e3371 _invalid_parameter_noinfo_noreturn (import)
 * structure: 32 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 12, class_141fffa50 slot 12, class_1420000e0 slot 12
 * vtable slots:
 *   slot 12 of 0x141fff970 vtable_141fff970 [code]
 *   slot 12 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 12 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: void sub_1400e2d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400e2d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e2d00_32) == 24, "");

// 0x1400e2d00 sub_1400e2d00 (1630 bytes)
// likely: that there is no result (heuristic)
void sub_1400e2d00(void *a1, uint64_t a2, uint64_t a3, struct s_14009f190_1 *a4, uint32_t a5)
{
    uint32_t v1, v8, v37, v38, v45, v47, v48, v60;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v29, v31, v33, v39, v40, v41, v43, v44, v46, v49, v52, v53, v55, v56, v57, v58, v59, v61, v62,
        v63, v65, v66, v68, v69;
    void *v4, *v7, *v15, *v16, *v22, *v23, *v28, *v30, *v36, *v42, *v50, *v51, *v54, *v64, *v70, *v71;
    struct s_14009f190_1 *v32;
    struct s_1400a1ae0_0 *v34;
    uint8_t v35;
    struct class_141fff7e0 *v67;
    struct s_1400e2d00_32 *v72;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    local_100 = a2;
    local_108 = a3;
    if (v1 == 0) {
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        v2 = (uint64_t)local_68;
    } else {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        if (v3 < 4096) {
            v4 = (void *)sub_14038f5c0(v3) /* likely */;
        } else {
            v5 = sub_14038f5c0(v3 + 39) /* likely */;
            v4 = (void *)((v5 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v4 - 8) = v5;
        }
        *(ptr_u *)local_88 = v4;
        v6 = a5;
        v7 = v4 + v6 * 24;
        local_78 = (uint64_t)v7;
        memset(v4, 0, v3) /* likely */;
        *(ptr_u *)&local_88[8] = v7;
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        local_50 = (uint64_t)local_68;
        sub_1400ef510(local_68, v6);
        v2 = (uint64_t)local_68;
    }
    local_70 = v2;
    v8 = 0;
    for (;;) {
        v9 = local_70;
        if (v8 >= a5) break;
        v10 = *(uint64_u *)(*(uint64_u *)a1 + 40);
        local_50 = v9;
        v11 = ((fn_t)v10)(a1) /* likely */;
        local_50 = v9;
        sub_1400ecca0(&local_f8, a4, (uint8_t)v11, 0);
        sub_1400ecb40(local_68, &local_f8);
        local_c8 = (uint64_t)&g_141fff7e0;
        v12 = local_b8;
        v13 = local_b0;
        v14 = v12 < v13 ? v12 : v13;
        v15 = (void *)local_a8;
        if (v14 != 0) {
            v16 = v15 + (v14 << 3);
            v17 = v14 & 7;
            v18 = v14;
            while (v17 != 0) {
                v18 = v18 - 1;
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v17 = v17 - 1;
            }
            if (v14 - 1 >= 7) {
                do {
                    *(uint64_u *)(v16 - 8) = 0;
                    *(uint64_u *)(v16 - 16) = 0;
                    *(uint64_u *)(v16 - 24) = 0;
                    *(uint64_u *)(v16 - 32) = 0;
                    *(uint64_u *)(v16 - 40) = 0;
                    *(uint64_u *)(v16 - 48) = 0;
                    *(uint64_u *)(v16 - 56) = 0;
                    v16 = v16 - 64;
                    *(uint64_u *)v16 = 0;
                    v18 = v18 - 8;
                } while (v18 != 0);
            }
        }
        free(v15) /* likely */;
        local_f8 = (uint64_t)&g_141fff7e0;
        v19 = local_e8;
        v20 = local_e0;
        v21 = v19 < v20 ? v19 : v20;
        v22 = (void *)local_d8;
        if (v21 == 0) goto continue_b22;
        v23 = v22 + (v21 << 3);
        v24 = v21 & 7;
        v25 = v21;
        while (v24 != 0) {
            v25 = v25 - 1;
            v23 = v23 - 8;
            *(uint64_u *)v23 = 0;
            v24 = v24 - 1;
        }
        if (v21 - 1 < 7) goto continue_b22;
        do {
            *(uint64_u *)(v23 - 8) = 0;
            *(uint64_u *)(v23 - 16) = 0;
            *(uint64_u *)(v23 - 24) = 0;
            *(uint64_u *)(v23 - 32) = 0;
            *(uint64_u *)(v23 - 40) = 0;
            *(uint64_u *)(v23 - 48) = 0;
            *(uint64_u *)(v23 - 56) = 0;
            v23 = v23 - 64;
            *(uint64_u *)v23 = 0;
            v25 = v25 - 8;
        } while (v25 != 0);
    continue_b22:
        free(v22) /* likely */;
        v26 = v8;
        v27 = v26 * 112;
        v28 = (void *)(*(uint64_u *)local_68 + v27);
        v29 = local_70;
        local_50 = v29;
        sub_1400ecf30(v28);
        v30 = *(ptr_u *)local_88;
        v31 = *(uint64_u *)(*(uint64_u *)a1 + 16);
        local_50 = v29;
        v32 = (struct s_14009f190_1 *)((fn_t)v31)(a1) /* likely */;
        v33 = (uint64_t)1 << ((uint8_t)(*(uint32_u *)(*(uint64_u *)local_68 + v27 + 96) - 1) & 0x3f);
        local_50 = v29;
        sub_1400effd0(v30 + v26 * 24, v33, v32);
        v8 = v8 + 1;
        a4 = (void *)a4 + 48;
    }
    local_50 = v9;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_f8, local_108);
    v34 = (struct s_1400a1ae0_0 *)local_100;
    v35 = 1;
    v36 = (void *)(uint64_t)a5;
    v37 = 0;
    for (;;) {
        if ((v35 & 1) == 0) break;
        if ((uint32_t)(uint64_t)v36 != 0) {
            v38 = 0;
            v35 = 0;
            do {
                v39 = v38;
                v40 = *(uint64_u *)local_68;
                v41 = v39 * 112;
                v42 = (void *)(v40 + v41);
                if (*(uint8_t *)(v42 + 111) == 0 && v37 == *(uint32_u *)(v42 + 100)) {
                    v43 = (uint64_t)(*(uint32_u *)(v42 + 104) >> 1) * 48 + *(uint64_u *)(*(uint64_u *)local_88 + v39 * 24);
                    if (*(uint8_t *)(v42 + 109) == 0) {
                        VCALL(a1, 8)(a1, v43, &local_f8) /* likely */;
                    } else {
                        v44 = VCALL(a1, 4)(a1, &local_f8) /* likely */;
                        VCALL(a1, 8)(a1, v43, v44) /* likely */;
                    }
                    sub_1400ecf30(*(uint64_u *)local_68 + v41, /*out rax*/ &v40);
                    v36 = (void *)(uint64_t)a5;
                }
                if (v35 != 0) {
                    v45 = (v40 & 0xffffffffffffff00) | 1;
                } else {
                    v46 = *(uint64_u *)local_68;
                    v45 = (v46 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v46 + v41 + 111) == 0);
                }
                v47 = v38 + 1;
                v35 = v45;
                v38 = v47;
            } while (v38 < (uint32_t)(uint64_t)v36);
        } else {
            v35 = 0;
        }
        if (v35 != 0) {
            sub_1400a1ae0(&local_f8, VCALL(a1, 6)(a1, &local_f8) /* likely */);
            v36 = (void *)(uint64_t)a5;
            v37 = v37 + 1;
        }
    }
    if ((uint32_t)(uint64_t)v36 != 0) {
        v48 = 0;
        do {
            v49 = (uint64_t)v48 * 24;
            sub_1400a1ae0(v34, *(uint64_u *)(*(uint64_u *)local_88 + v49 + 8) - 48);
            v50 = *(ptr_u *)local_88;
            v51 = v50 + v49;
            v52 = ((int64_t)(*(uint64_u *)(v51 + 8) - *(uint64_u *)v51) >> 4) * -6148914691236517205;
            if (v52 < 2) {
                v36 = (void *)(uint64_t)a5;
                goto continue_b40;
            }
            v53 = (uint32_t)v52 - 2;
            for (;;) {
                v54 = v50 + v49;
                if ((int32_t)v53 < 1) break;
                v55 = *(uint64_u *)v54;
                v56 = (int64_t)(int32_t)v53 * 48;
                VCALL(a1, 8)(a1, v55 + v56, (int64_t)(int32_t)(v53 + 1) * 48 + v55) /* likely */;
                VCALL(a1, 8)(a1, v34, v56 + *(uint64_u *)(*(uint64_u *)local_88 + v49)) /* likely */;
                v50 = *(ptr_u *)local_88;
                v53 = (uint32_t)v53 - 1;
            }
            v57 = *(uint64_u *)v54;
            VCALL(a1, 8)(a1, v57, v57 + 48) /* likely */;
            v58 = *(uint64_u *)(*(uint64_u *)local_88 + v49);
            v59 = VCALL(a1, 6)(a1, v34) /* likely */;
            sub_1400a1ae0(v34, VCALL(a1, 3)(a1, v59, v58) /* likely */);
            v36 = (void *)(uint64_t)a5;
        continue_b40:
            v60 = v48 + 1;
            v48 = v60;
            v34 = (void *)v34 + 48;
        } while (v48 < (uint32_t)(uint64_t)v36);
    }
    local_f8 = (uint64_t)&g_141fff7e0;
    v61 = local_e8;
    v62 = local_e0;
    v63 = v61 < v62 ? v61 : v62;
    v64 = (void *)local_d8;
    if (v63 != 0) {
        v36 = v64 + (v63 << 3);
        v65 = v63 & 7;
        v66 = v63;
        while (v65 != 0) {
            v66 = v66 - 1;
            v36 = v36 - 8;
            *(uint64_u *)v36 = 0;
            v65 = v65 - 1;
        }
        if (v63 - 1 >= 7) {
            do {
                *(uint64_u *)(v36 - 8) = 0;
                *(uint64_u *)(v36 - 16) = 0;
                *(uint64_u *)(v36 - 24) = 0;
                *(uint64_u *)(v36 - 32) = 0;
                *(uint64_u *)(v36 - 40) = 0;
                *(uint64_u *)(v36 - 48) = 0;
                *(uint64_u *)(v36 - 56) = 0;
                v36 = v36 - 64;
                *(uint64_u *)v36 = 0;
                v66 = v66 - 8;
            } while (v66 != 0);
        }
    }
    free(v64, v36) /* likely */;
    v67 = *(ptr_u *)local_68;
    if (v67 == NULL) {
        sub_1400ef0f0(local_88);
        return;
    }
    sub_1400ef250(local_68, v67, *(uint64_u *)&local_68[8]);
    v68 = *(uint64_u *)local_68;
    v69 = local_58 - v68;
    if (v69 >= 4096) {
        v70 = (void *)(v68 - 8);
        v71 = v70 - *(uint64_u *)v70;
        if ((uint64_t)v71 > 31) {
            _invalid_parameter_noinfo_noreturn(v71, v69) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    v72 = (struct s_1400e2d00_32 *)local_70;
    *(uint128_u *)v72 = 0;
    v72->f0x10_64 = 0;
    sub_1400ef0f0(local_88);
    return;
}
