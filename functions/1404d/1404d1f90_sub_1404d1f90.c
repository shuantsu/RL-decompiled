/* sub_1404d1f90 @ 0x1404d1f90
 * 987 bytes, 68 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d1fe2 sub_140324820
 *   0x1404d201f sub_140324c10
 *   0x1404d210d sub_140324c10
 *   0x1404d212b sub_140324e20
 *   0x1404d215d sub_1403963c0
 *   0x1404d2193 sub_1402d7bd0
 *   0x1404d21b4 sub_140324c10
 *   0x1404d226b sub_140324c10
 *   0x1404d2289 sub_140324e20
 *   0x1404d22bb sub_1403963c0
 *   0x1404d22f1 sub_1402d7bd0
 *   0x1404d2312 sub_140324c10
 * structure: 27 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1404d1f90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d1f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1f90_0) == 12, "");

struct s_1404d1f90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1f90_2) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d1f90 sub_1404d1f90 (987 bytes)
// likely: that there is no result (heuristic)
void sub_1404d1f90(struct s_1404d1f90_0 *a1, int32_t a2, struct s_1404d1f90_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v9, v17, v20, v21, v22, v24, v29, v30, v34, v35, v36, v40, v45, v46;
    int32_t v2, v7, v12, v14, v15, v16, v18, v19, v25, v26, v27, v28, v31, v33, v38, v39, v41, v42, v43,
        v44;
    uint32_t v8, v10, v11, v23, v37;
    bool v13, v32;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];

    v1 = a2;
    v2 = a3->f0x8_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a3->f0x0_64 + v3;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 1) {
        a3->f0xc_32 = 1;
        a3->f0x0_64 = sub_140324c10(a3->f0x0_64, 16, 8) /* likely */;
    }
    v7 = 0;
    v8 = v1;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = a1->f0x8_32;
        v12 = v11 - 1;
        v13 = v11 == 0;
        v14 = v13 ? 0 : v12;
        if (v7 >= v14) break;
        v15 = v7 + v8;
        v9 = v9 + v1;
        if (v15 >= v14) {
            if (v13) {
                v16 = 0;
                v17 = -v10;
            } else {
                v16 = v12;
                v17 = v12 - v10;
            }
            if ((int32_t)v10 >= 0) {
                if ((int32_t)v10 <= v16) {
                    if ((int32_t)v17 >= 1) {
                        v18 = v16 - v10;
                        v19 = (int32_t)v17 > v18 ? (uint32_t)v18 : (uint32_t)v17;
                        if (v13) {
                            v20 = (uint64_t)&g_141a682c0;
                        } else {
                            v20 = a1->f0x0_64;
                        }
                        if (v19 == 0) {
                            v21 = 0;
                        } else {
                            v21 = (uint32_t)(v19 + 1);
                        }
                        local_58 = 0;
                        *(uint32_u *)local_50 = v21;
                        *(uint32_u *)&local_50[4] = v21;
                        if ((int32_t)v21 < 1) {
                            v22 = 0;
                        } else {
                            v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                            local_58 = v22;
                        }
                        if ((uint32_t)v21 != 0) {
                            sub_140324e20(v22, v20 + ((int64_t)(int32_t)v10 << 1), (uint32_t)v21) /* likely */;
                        }
                        v23 = v21;
                        goto L_b62;
                    }
                }
            }
            if (v13) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v10, v17, v24, v16) /* likely */;
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            v22 = 0;
            v21 = 0;
            v23 = 0;
        L_b62:
            v25 = a3->f0x8_32;
            v26 = v25 + 1;
            a3->f0x8_32 = v26;
            v27 = a3->f0xc_32;
            if (v26 > v27) {
                v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 16);
                a3->f0xc_32 = v28;
                v29 = a3->f0x0_64;
                if (v29 != 0 || v28 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 4), 8) /* likely */;
                }
            }
            v30 = ((int64_t)v25 << 4) + a3->f0x0_64;
            *(uint64_u *)v30 = v22;
            local_58 = 0;
            *(uint32_u *)(v30 + 8) = v21;
            *(uint32_u *)(v30 + 12) = v23;
            *(uint64_u *)local_50 = 0;
            v7 = v15;
            v8 = a2;
        } else {
            v7 = v15;
            for (;;) {
                v31 = v11 != 0 ? v12 : 0;
                v32 = v7 >= v31;
                if (v32 || *(uint16_u *)(a1->f0x0_64 + (v9 << 1)) == 32) break;
                v7 = v7 + 1;
                v9 = v9 + 1;
            }
            if (!v32 && *(uint16_u *)(a1->f0x0_64 + (v9 << 1)) == 32) {
                v7 = v7 + 1;
                v9 = v9 + 1;
            }
            v33 = v7 - v10;
            if ((int32_t)v10 < 0 || (int32_t)v10 > v31 || v33 < 1) {
                if (v13) {
                    v34 = (uint64_t)&g_141a682c0;
                } else {
                    v34 = a1->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v10, (uint32_t)v33, v34, v31) /* likely */;
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                v35 = 0;
                v36 = 0;
                v37 = 0;
            } else {
                v38 = v31 - v10;
                v39 = v33 > v38 ? v38 : v33;
                if (v13) {
                    v40 = (uint64_t)&g_141a682c0;
                } else {
                    v40 = a1->f0x0_64;
                }
                if (v39 == 0) {
                    v36 = 0;
                } else {
                    v36 = (uint32_t)(v39 + 1);
                }
                local_68 = 0;
                *(uint32_u *)local_60 = v36;
                *(uint32_u *)&local_60[4] = v36;
                if ((int32_t)v36 < 1) {
                    v35 = 0;
                } else {
                    v35 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                    local_68 = v35;
                }
                if ((uint32_t)v36 != 0) {
                    sub_140324e20(v35, v40 + ((int64_t)(int32_t)v10 << 1), (uint32_t)v36) /* likely */;
                }
                v37 = v36;
            }
            v41 = a3->f0x8_32;
            v42 = v41 + 1;
            a3->f0x8_32 = v42;
            v43 = a3->f0xc_32;
            if (v42 > v43) {
                v44 = (uint32_t)sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 16);
                a3->f0xc_32 = v44;
                v45 = a3->f0x0_64;
                if (v45 != 0 || v44 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v45, (uint32_t)(v44 << 4), 8) /* likely */;
                }
            }
            v46 = ((int64_t)v41 << 4) + a3->f0x0_64;
            *(uint64_u *)v46 = v35;
            local_68 = 0;
            *(uint32_u *)(v46 + 8) = v36;
            *(uint32_u *)(v46 + 12) = v37;
            *(uint64_u *)local_60 = 0;
            v8 = a2;
            v10 = v7;
        }
    }
    return;
}
