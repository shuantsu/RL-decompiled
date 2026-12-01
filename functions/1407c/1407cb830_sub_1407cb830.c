/* sub_1407cb830 @ 0x1407cb830
 * 910 bytes, 52 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cb921 memmove (import)
 *   0x1407cb938 sub_1402d7bd0
 *   0x1407cb95d sub_140324c10
 *   0x1407cb9ef memmove (import)
 *   0x1407cba56 sub_1402d7bd0
 *   0x1407cba7a sub_140324c10
 *   0x1407cbaf1 sub_1407b3440
 *   0x1407cbaf9 sub_14080a340
 *   0x1407cbb26 sub_1402d7bd0
 *   0x1407cbb4a sub_140324c10
 *   0x1407cbb83 sub_1407ec0e0
 *   0x1407cbba2 sub_140324820
 * structure: 29 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407cb830(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407cb830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64; /* struct s_1407cb830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb830_0) == 216, "");

struct s_1407cb830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407cb830_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407cb830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb830_32) == 24, "");

struct s_1407cb830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b3440_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb830_33) == 32, "");

struct s_1407b3440_1; /* likely: accessed elsewhere (types.h) */

struct s_1407cb830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb830_34) == 1396, "");

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407cb830 sub_1407cb830 (910 bytes)
// likely: that there is no result (heuristic)
void sub_1407cb830(struct s_1407cb830_0 *a1)
{
    struct s_1407cb830_32 *v1, *v5;
    uint32_t v2, v3, v20, v33, v35;
    void *v4, *v6, *v17, *v18, *v28, *v30, *v36, *v39, *v41, *v45, *v48, *v53;
    struct s_1407cb830_33 *v7;
    int32_t v8, v9, v13, v24, v29, v31, v34, v37, v40, v42, v43, v44, v46, v51;
    uint64_t v10, v11, v15, v16, v19, v22, v23, v25, v26, v27, v38, v47, v49, v52, v54;
    int64_t v12, v14, v21, v32;
    uint128_t v50;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];

    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = (struct s_1407cb830_32 *)a1->f0xd0_64;
    local_80 = (uint64_t)v1;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = v1;
    v6 = NULL;
    while (v5 != NULL) {
        v7 = (struct s_1407cb830_33 *)v1->f0x0_64;
        v8 = v7->f0x18_32;
        v9 = v8 - 1;
        if (v9 >= 0) {
            local_88 = v9;
            v10 = (int64_t)v9 << 1;
            v11 = (int64_t)v8 << 1;
            v12 = v9;
            v13 = v9;
            v14 = v9;
            v15 = v10;
            v16 = v11;
            do {
                v17 = (void *)a1->f0x60_64;
                local_70 = (uint64_t)v17;
                v18 = (void *)v7->f0x10_64;
                v19 = (uint64_t)*(uint16_u *)(v18 + (v12 << 1)) * 56 + (uint64_t)v17;
                if (v12 < 1) goto continue_b36;
                v20 = *(uint32_u *)(v19 + 48);
                v21 = 0;
                for (;;) {
                    v22 = (uint64_t)*(uint16_u *)v18 * 56;
                    local_78 = v22;
                    v23 = v22 + (uint64_t)v17;
                    if (v20 == *(uint32_u *)(v23 + 48)) break;
                    v21 = v21 + 1;
                    if (v21 >= v12) goto continue_b36;
                    v18 = v18 + 2;
                }
                v24 = ~v13 + v7->f0x18_32;
                if (v24 != 0) {
                    v25 = v7->f0x10_64;
                    memmove(v25 + v10, v25 + v11, (int64_t)v24 << 1, v10) /* likely */;
                }
                v7->f0x18_32 = v7->f0x18_32 - 1;
                v26 = sub_1402d7bd0(v7->f0x18_32, v7->f0x1c_32, 2);
                if ((uint32_t)v26 != v7->f0x1c_32) {
                    v7->f0x1c_32 = v26;
                    v27 = v7->f0x10_64;
                    if (v27 != 0 || (int32_t)v26 >= 1) {
                        v7->f0x10_64 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
                    }
                }
                v28 = (void *)(v19 + 24);
                v29 = *(uint32_u *)v28;
                if (v29 != 0) {
                    v30 = (void *)(v19 + 16);
                    v31 = 0;
                    v32 = 0;
                    v33 = *(uint64_u *)*(uint64_u *)v30 != (uint64_t)v7;
                    v34 = 0;
                    do {
                        v35 = v31 + 1;
                        v32 = v32 + 1;
                        if (v32 < v29) {
                            v36 = (void *)(*(uint64_u *)v30 + (v32 << 3));
                            while (v33 == (*(uint64_u *)v36 != (uint64_t)v7)) {
                                v35 = v35 + 1;
                                v32 = v32 + 1;
                                if (v32 >= v29) break;
                                v36 = v36 + 8;
                            }
                        }
                        v37 = v35 - v31;
                        if (v33 == 0) goto continue_b24;
                        if (v34 != v31) {
                            v38 = *(uint64_u *)v30;
                            memmove(v38 + ((int64_t)v34 << 3), v38 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                        }
                        v34 = v34 + v37;
                    continue_b24:
                        v31 = v35;
                        v33 = v33 ^ 1;
                    } while (v32 < v29);
                    *(uint32_u *)v28 = v34;
                    v13 = v9;
                    v11 = v16;
                    v12 = v14;
                }
                v39 = (void *)(v23 + 24);
                v40 = *(uint32_u *)v39;
                if (v40 >= 1) {
                    v41 = *(ptr_u *)(v23 + 16);
                    v42 = 0;
                    do {
                        if (*(uint64_u *)v41 == (uint64_t)v7) goto L_b35;
                        v43 = v42 + 1;
                        v41 = v41 + 8;
                        v42 = v43;
                    } while (v42 < v40);
                }
                v44 = v40 + 1;
                *(uint32_u *)v39 = v44;
                v45 = (void *)(v23 + 28);
                v46 = *(uint32_u *)v45;
                if (v44 > v46) {
                    v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v46, 8);
                    *(uint32_u *)v45 = v47;
                    v48 = (void *)(v23 + 16);
                    v49 = *(uint64_u *)v48;
                    if (v49 != 0 || (int32_t)v47 >= 1) {
                        *(uint64_u *)v48 = sub_140324c10(v49, (uint32_t)(v47 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(*(uint64_u *)(v23 + 16) + ((int64_t)v40 << 3)) = v7;
            L_b35:
                v10 = v15;
            continue_b36:
                v9 = v13 - 1;
                v11 = v11 - 2;
                v10 = v10 - 2;
                v12 = v12 - 1;
                local_88 = v12;
                v13 = v9;
                v14 = v12;
                v15 = v10;
                v16 = v11;
            } while (v13 > -1);
            v2 = *(uint32_u *)local_60;
            v3 = *(uint32_u *)&local_60[4];
            v4 = v6;
            v1 = v5;
        }
        if ((int32_t)v7->f0x18_32 >= 3) {
            v50 = sub_1407b3440((void *)v7 + 16, v7->f0x0_64);
            if (!(*(float_u *)(sub_14080a340() + 1392) > as_f32((uint32_t)v50))) goto continue_b45;
        }
        v51 = v2 + 1;
        *(uint32_u *)local_60 = v51;
        if (v51 > (int32_t)v3) {
            v52 = sub_1402d7bd0((uint32_t)v51, v3, 8);
            v3 = v52;
            *(uint32_u *)&local_60[4] = v52;
            if (v4 != NULL || (int32_t)v52 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v52 << 3), 8) /* likely */;
                local_68 = (uint64_t)v4;
                v6 = v4;
            }
        }
        *(ptr_u *)(v4 + ((int64_t)(int32_t)v2 << 3)) = v7;
        v2 = v51;
    continue_b45:
        v1 = (struct s_1407cb830_32 *)v1->f0x10_64;
        local_80 = (uint64_t)v1;
        v5 = v1;
    }
    if ((int32_t)v2 >= 1) {
        v53 = v4;
        v54 = v2;
        do {
            sub_1407ec0e0(a1, *(uint64_u *)v53);
            v53 = v53 + 8;
            v54 = v54 - 1;
        } while (v54 != 0);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
