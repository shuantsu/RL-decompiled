/* sub_14034c7f0 @ 0x14034c7f0
 * 1168 bytes, 92 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034c845 (indirect)
 *   0x14034c861 (indirect)
 *   0x14034c89e (indirect)
 *   0x14034c8c9 (indirect)
 *   0x14034c8f0 sub_140324c10
 *   0x14034c90c memcpy (import)
 *   0x14034c93d wcsstr (import)
 *   0x14034c9bb sub_140324c10
 *   0x14034c9d7 sub_140324e20
 *   0x14034ca10 sub_1402d7bd0
 *   0x14034ca2f sub_140324c10
 *   0x14034ca4c memcpy (import)
 *   0x14034ca63 sub_140324820
 *   0x14034cad8 sub_140324c10
 *   0x14034cafc sub_140324e20
 *   0x14034cb36 sub_1403963c0
 *   0x14034cb60 sub_140324820
 *   0x14034cb82 sub_140324820
 *   0x14034cbad wcsstr (import)
 *   0x14034cbe0 sub_1402d5010
 *   0x14034cc0b sub_140324c10
 *   0x14034cc31 memcpy (import)
 *   0x14034cc48 sub_140324820
 *   0x14034cc62 sub_140324820
 * structure: 41 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5f524 g_141b5f524 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_14034c7f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034c7f0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c7f0_2) == 16, "");

struct s_14034c7f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c7f0_1) == 48, "");

struct s_14034c7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c7f0_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

// 0x14034c7f0 sub_14034c7f0 (1168 bytes)
// likely: the result (heuristic)
uint64_t sub_14034c7f0(uint64_t a1, struct s_14034c7f0_1 *a2, struct s_14034c7f0_2 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10, v11, v13, v14, v15, v16, v17, v22, v23, v25, v26, v34, v35, v41, v42,
        v43, v45, v48, v49, v50, v51, v52, v53, v57, v58, v60, v61, v62;
    int32_t v12, v19, v21, v24, v29, v32, v33, v37, v40, v46, v47, v56, v59;
    int64_t v18;
    uint32_t v20, v31, v36, v38, v44, v54;
    bool v27, v30, v39;
    struct s_14034c7f0_32 *v28;
    struct s_1402d5010_0 *v55;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_58;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = a3->f0x0_64;
    if (v10 != (uint64_t)&g_141b5f524) {
        a3->f0x8_64 = 0;
        if (v10 != 0) {
            v11 = sub_140324c10(v10, 0, 8) /* likely */;
            a3->f0x0_64 = v11;
        } else {
            v11 = 0;
        }
        v12 = a3->f0x8_32;
        if (v12 != 0) {
            memcpy(v11, &g_141b5f524, (int64_t)v12 << 1) /* likely */;
        }
    }
    if (*(uint32_u *)local_70 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = local_78;
        if (v13 == 0) goto L_b79;
    }
    v14 = v5 + 8;
    if (*(uint32_u *)v14 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = *(uint64_u *)v5;
    }
    v16 = wcsstr(v15, v13) /* likely */;
    if (v16 != 0) {
        if (*(uint32_u *)v14 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = *(uint64_u *)v5;
        }
        v18 = v16 - v17;
        if ((uint32_t)((uint64_t)v18 >> 1) != -1) {
            v19 = v18 >> 1;
            do {
                v20 = *(uint32_u *)v14;
                if (v20 == 0) {
                    v21 = 0;
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v20 - 1;
                    v22 = *(uint64_u *)v5;
                }
                if (v19 > -1) {
                    v23 = (uint32_t)(v19 < v21 ? v19 : v21);
                } else {
                    v23 = 0;
                }
                v24 = (uint32_t)v23 == 0 ? 0 : (uint32_t)(v23 + 1);
                local_48 = 0;
                *(uint32_u *)local_40 = v24;
                *(uint32_u *)&local_40[4] = v24;
                if (v24 < 1) {
                    v25 = 0;
                    v26 = 0;
                } else {
                    v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                    local_48 = v25;
                    v26 = v25;
                }
                v27 = v24 == 0;
                if (!v27) {
                    sub_140324e20(v25, v22, (uint32_t)v24) /* likely */;
                }
                if (!v27) {
                    v28 = (struct s_14034c7f0_32 *)shadow_2;
                    v29 = v28->f0x8_32;
                    v30 = v29 == 0;
                    if (v30) {
                        v31 = v24;
                    } else {
                        v31 = v24 - 1;
                    }
                    v32 = v31 + v29;
                    v28->f0x8_32 = v32;
                    v33 = v28->f0xc_32;
                    if (v32 > v33) {
                        v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                        v28->f0xc_32 = v34;
                        v35 = v28->f0x0_64;
                        if (v35 != 0 || (int32_t)v34 >= 1) {
                            v28->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 1), 8) /* likely */;
                        }
                    }
                    memcpy(v28->f0x0_64 + ((int64_t)(v30 ? v29 : v29 - 1) << 1), v25, (int64_t)v24 << 1) /* likely */;
                    v26 = v25;
                }
                *(uint64_u *)local_40 = 0;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_48 = 0;
                }
                v36 = *(uint32_u *)local_70;
                v37 = v36 == 0 ? (uint32_t)v19 : v36 - 1 + v19;
                v38 = *(uint32_u *)v14;
                v39 = v38 == 0;
                v40 = v39 ? 0 : v38 - 1;
                if (v37 < 0 || v37 > v40) {
                    if (v39) {
                        v41 = (uint64_t)&g_141a682c0;
                    } else {
                        v41 = *(uint64_u *)v5;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v37, 0x7fffffff, v41, v40) /* likely */;
                    local_68 = 0;
                    *(uint64_u *)local_60 = 0;
                    v42 = 0;
                    v43 = 0;
                    v44 = 0;
                    v45 = 0;
                } else {
                    v46 = v40 - v37;
                    v47 = v46 < 2147483647 ? v46 : 2147483647;
                    if (v39) {
                        v48 = (uint64_t)&g_141a682c0;
                    } else {
                        v48 = *(uint64_u *)v5;
                    }
                    if (v47 == 0) {
                        v43 = 0;
                    } else {
                        v43 = (uint32_t)(v47 + 1);
                    }
                    local_68 = 0;
                    *(uint32_u *)local_60 = v43;
                    *(uint32_u *)&local_60[4] = v43;
                    if ((int32_t)v43 < 1) {
                        v42 = 0;
                    } else {
                        v42 = sub_140324c10(0, (uint32_t)(v43 << 1), 8) /* likely */;
                        local_68 = v42;
                    }
                    if ((uint32_t)v43 != 0) {
                        sub_140324e20(v42, ((int64_t)v37 << 1) + v48, (uint32_t)v43) /* likely */;
                    }
                    v44 = v43;
                    v45 = v42;
                }
                if (v5 != (uint64_t)&local_68) {
                    v49 = *(uint64_u *)v5;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                    }
                    *(uint64_u *)v5 = v42;
                    *(uint32_u *)v14 = v43;
                    *(uint32_u *)(v5 + 12) = v44;
                    v45 = 0;
                }
                *(uint64_u *)local_60 = 0;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    local_68 = 0;
                }
                if (*(uint32_u *)local_70 == 0) {
                    v50 = (uint64_t)&g_141a682c0;
                } else {
                    v50 = local_78;
                    if (v50 == 0) break;
                }
                if (*(uint32_u *)v14 == 0) {
                    v51 = (uint64_t)&g_141a682c0;
                } else {
                    v51 = *(uint64_u *)v5;
                }
                v52 = wcsstr(v51, v50) /* likely */;
                if (v52 == 0) break;
                if (*(uint32_u *)v14 == 0) {
                    v53 = (uint64_t)&g_141a682c0;
                } else {
                    v53 = *(uint64_u *)v5;
                }
                v54 = (uint32_t)((v52 - v53) >> 1);
                v19 = v54;
            } while (v19 != -1);
            a3 = (struct s_14034c7f0_2 *)shadow_2;
        }
    }
L_b79:
    v55 = (struct s_1402d5010_0 *)sub_1402d5010(a3, v5);
    if (v5 != (uint64_t)a3) {
        v56 = a3->f0x8_32;
        *(uint32_u *)(v5 + 12) = v56;
        v57 = v5 + 8;
        *(uint32_u *)v57 = v56;
        v58 = *(uint64_u *)v5;
        if (v58 != 0 || v56 >= 1) {
            v55 = (struct s_1402d5010_0 *)sub_140324c10(v58, (uint32_t)(v56 << 1), 8) /* likely */;
            *(ptr_u *)v5 = v55;
        } else {
            v55 = NULL;
        }
        v59 = *(uint32_u *)v57;
        if (v59 != 0) {
            if (a3->f0x8_32 == 0) {
                v60 = (uint64_t)&g_141a682c0;
            } else {
                v60 = a3->f0x0_64;
            }
            v55 = (struct s_1402d5010_0 *)memcpy(v55, v60, (int64_t)v59 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_70 = 0;
    v61 = local_78;
    if (v61 != 0) {
        v55 = (struct s_1402d5010_0 *)sub_140324820(v61) /* likely */;
        local_78 = 0;
    }
    local_50 = 0;
    v62 = local_58;
    if (v62 != 0) {
        v55 = (struct s_1402d5010_0 *)sub_140324820(v62) /* likely */;
    }
    return (uint64_t)v55;
}
