/* sub_1403a41c0 @ 0x1403a41c0
 * 1376 bytes, 92 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4214 atexit
 *   0x1403a422f sub_1403e2120
 *   0x1403a424b wcslen (import)
 *   0x1403a4277 sub_140324c10
 *   0x1403a429c memcpy (import)
 *   0x1403a42e9 wcslen (import)
 *   0x1403a4311 sub_140324c10
 *   0x1403a4329 memcpy (import)
 *   0x1403a4346 _wcsicmp (import)
 *   0x1403a4356 sub_140324820
 *   0x1403a43c7 sub_140324c10
 *   0x1403a43e7 sub_140324e20
 *   0x1403a43fd sub_140324820
 *   0x1403a4438 sub_1403a4e40
 *   0x1403a44b8 sub_140324c10
 *   0x1403a44d1 sub_140324e20
 *   0x1403a44e6 sub_140324820
 *   0x1403a4566 wcslen (import)
 *   0x1403a4591 sub_140324c10
 *   0x1403a45ac memcpy (import)
 *   0x1403a45c7 _wcsicmp (import)
 *   0x1403a45f4 sub_140324820
 *   0x1403a465b sub_140324c10
 *   0x1403a4674 sub_140324e20
 *   0x1403a468c sub_140324820
 *   0x1403a46d6 sub_140324c10
 *   0x1403a46fa memcpy (import)
 * structure: 40 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66e08 u"\\Binaries"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b66e04 g_141b66e04 arg
 *   0x141b66e1c g_141b66e1c arg
 *   0x1423f1de8 g_1423f1de8 read|write 8
 *   0x1423f1df0 g_1423f1df0 read|write 4,8
 *   0x1423f1df4 g_1423f1df4 write 4
 *   0x1423f1df8 g_1423f1df8 read|write 4
 * interface:
 *   signature: i64@rax sub_1403a41c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a41c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a41c0_0) == 16, "");

// 0x1403a41c0 sub_1403a41c0 (1376 bytes)
// likely: the result (heuristic)
struct s_1403a41c0_0 *sub_1403a41c0(struct s_1403a41c0_0 *a1)
{
    uint32_t v1, v2, v8, v16, v18, v21, v30, v39, v43;
    int64_t v3, v31;
    void *v4, *v5, *v9, *v11, *v17, *v19, *v28, *v42, *v46, *v48;
    uint64_t v6, v12, v13, v14, v15, v20, v23, v24, v29, v34, v36, v37, v38, v47, v49, v51, v52, v56,
        v57, v58;
    bool v7, v22, v40, v50;
    int32_t v10, v25, v26, v27, v32, v33, v35, v44, v45, v53, v54, v55, v59;
    uint8_t v41;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];

    local_58 = 0;
    v1 = *(uint32_u *)&g_1423f1df8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423f1df8 = v1 | 1;
        *(uint64_u *)&g_1423f1de8 = 0;
        *(uint64_u *)&g_1423f1df0 = 0;
        atexit(sub_141a02f20);
    }
    v2 = *(uint32_u *)&g_1423f1df0;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        v3 = v2;
    } else {
        v4 = (void *)sub_1403e2120();
        v5 = *(ptr_u *)&g_1423f1de8;
        if (v5 == v4) {
            v6 = *(uint32_u *)&g_1423f1df0;
        } else {
            if (*(uint16_u *)v4 == 0) {
                v6 = 0;
            } else {
                v6 = (uint32_t)wcslen(v4) /* likely */ + 1;
            }
            *(uint32_u *)&g_1423f1df4 = v6;
            *(uint32_u *)&g_1423f1df0 = v6;
            if (v5 == NULL) {
                if ((int32_t)v6 < 1) {
                    v7 = (uint32_t)v6 == 0;
                    goto L_b10;
                }
            }
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 1), 8) /* likely */;
            *(ptr_u *)&g_1423f1de8 = v5;
            v8 = *(uint32_u *)&g_1423f1df0;
            v7 = v8 == 0;
            v6 = v8;
        L_b10:
            if (!v7) {
                memcpy(v5, v4, (int64_t)(int32_t)v6 << 1) /* likely */;
                v5 = *(ptr_u *)&g_1423f1de8;
                v6 = *(uint32_u *)&g_1423f1df0;
            }
        }
        v9 = (uint32_t)v6 != 0 ? v5 : (void *)&g_141a682c0;
        v10 = (uint32_t)v6 == 0 ? 0 : (uint32_t)(v6 - 1);
        v11 = v9 + ((v10 - (int64_t)(v10 > 1 ? 1 : v10)) << 1);
        if (v11 == NULL || *(uint16_u *)v11 == 0) {
            v12 = 0;
        } else {
            v12 = (uint32_t)(wcslen(v11, v9) /* likely */ + 1);
        }
        local_40 = 0;
        *(uint32_u *)local_38 = v12;
        *(uint32_u *)&local_38[4] = v12;
        if ((int32_t)v12 < 1) {
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        }
        if ((uint32_t)v12 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
            v14 = v13;
        }
        v15 = _wcsicmp(v14, &g_141b66e04) /* likely */;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        if ((uint32_t)v15 != 0) {
            v16 = *(uint32_u *)&g_1423f1df0;
            v17 = *(ptr_u *)&g_1423f1de8;
            v18 = 16;
            v19 = NULL;
        } else {
            v20 = *(uint64_u *)&g_1423f1de8;
            v21 = *(uint32_u *)&g_1423f1df0;
            v22 = v21 == 0;
            if (v22) {
                v23 = (uint64_t)&g_141a682c0;
                v24 = 0;
            } else {
                v25 = v21 - 1;
                v26 = v22 ? 0xffffffff : v21 - 2;
                if (v26 < 0) {
                    v23 = v20;
                    v24 = 0;
                } else {
                    v24 = (uint32_t)(v26 < v25 ? v26 : v25);
                    v23 = v20;
                }
            }
            v27 = (uint32_t)v24 == 0 ? 0 : (uint32_t)(v24 + 1);
            local_40 = 0;
            *(uint32_u *)local_38 = v27;
            *(uint32_u *)&local_38[4] = v27;
            if (v27 < 1) {
                v28 = NULL;
                v17 = NULL;
                v19 = NULL;
            } else {
                v28 = (void *)sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                local_40 = (uint64_t)v28;
                v20 = *(uint64_u *)&g_1423f1de8;
                v17 = v28;
                v19 = v28;
            }
            if (v27 != 0) {
                sub_140324e20(v28, v23, (uint32_t)v27) /* likely */;
                v20 = *(uint64_u *)&g_1423f1de8;
            }
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            *(ptr_u *)&g_1423f1de8 = v17;
            *(uint32_u *)&g_1423f1df0 = v27;
            *(uint32_u *)&g_1423f1df4 = v27;
            v16 = v27;
            v18 = 48;
        }
        v29 = sub_1403a4e40(v16 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0, u"\\Binaries");
        v30 = *(uint32_u *)&g_1423f1df0;
        if (v29 != 0) {
            v17 = *(ptr_u *)&g_1423f1de8;
            v31 = v29 - (v30 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0);
            if ((uint32_t)((uint64_t)v31 >> 1) != -1) {
                v32 = (v31 >> 1) + 1;
                if (v30 == 0) {
                    v33 = 0;
                    v17 = (void *)&g_141a682c0;
                } else {
                    v33 = v30 - 1;
                }
                if (v32 > -1) {
                    v34 = (uint32_t)(v32 < v33 ? v32 : v33);
                } else {
                    v34 = 0;
                }
                v35 = (uint32_t)v34 == 0 ? 0 : (uint32_t)(v34 + 1);
                local_40 = 0;
                *(uint32_u *)local_38 = v35;
                *(uint32_u *)&local_38[4] = v35;
                if (v35 < 1) {
                    v36 = 0;
                    v37 = 0;
                } else {
                    v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                    local_40 = v36;
                    v37 = v36;
                }
                if (v35 != 0) {
                    sub_140324e20(v36, v17, (uint32_t)v35) /* likely */;
                }
                v38 = *(uint64_u *)&g_1423f1de8;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                }
                *(uint64_u *)&g_1423f1de8 = v37;
                *(uint32_u *)&g_1423f1df0 = v35;
                *(uint32_u *)&g_1423f1df4 = v35;
                v3 = (uint32_t)v35;
                goto L_b87;
            }
        }
        v3 = v30;
        for (;;) {
            v39 = v3 - 1;
            v40 = (uint32_t)v3 == 0;
            if ((v40 ? 0 : v39) == 0) {
                v41 = 0;
            } else {
                v42 = (void *)((uint32_t)v3 != 0 ? *(uint64_u *)&g_1423f1de8 : (uint64_t)&g_141a682c0);
                if (v40) {
                    v43 = 0xffffffff;
                    v44 = 0;
                } else {
                    v43 = v39;
                    v44 = v39;
                }
                v45 = v40 ? 0 : v43;
                v46 = v42 + ((v44 - (int64_t)(v45 > 1 ? 1 : v45)) << 1);
                if (v46 == NULL || *(uint16_u *)v46 == 0) {
                    v47 = 0;
                } else {
                    v47 = (uint32_t)(wcslen(v46, v42) /* likely */ + 1);
                }
                local_40 = 0;
                *(uint32_u *)local_38 = v47;
                *(uint32_u *)&local_38[4] = v47;
                if ((int32_t)v47 < 1) {
                    v48 = NULL;
                    v19 = NULL;
                } else {
                    v48 = (void *)sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
                    v19 = v48;
                }
                if ((uint32_t)v47 == 0) {
                    v48 = (void *)&g_141a682c0;
                } else {
                    memcpy(v48, v46, (int64_t)(int32_t)v47 << 1) /* likely */;
                }
                v18 = v18 | 9;
                v49 = _wcsicmp(v48, &g_141b66e1c) /* likely */;
                v3 = *(uint32_u *)&g_1423f1df0;
                if ((uint32_t)v49 == 0) {
                    v41 = 0;
                } else {
                    v41 = 1;
                }
            }
            if (((uint8_t)v18 & 1) != 0) {
                v18 = v18 & 0xfffffffe;
                *(uint64_u *)local_38 = 0;
                if (v19 != NULL) {
                    sub_140324820(v19) /* likely */;
                    v3 = *(uint32_u *)&g_1423f1df0;
                    v19 = NULL;
                }
            }
            if (v41 == 0) break;
            v50 = (uint32_t)v3 == 0;
            if (v50) {
                v51 = (uint64_t)&g_141a682c0;
                v52 = 0;
            } else {
                v51 = *(uint64_u *)&g_1423f1de8;
                v53 = v50 ? 0xffffffff : (uint32_t)(v3 - 2);
                if (v53 < 0) {
                    v52 = 0;
                } else {
                    v54 = v3 - 1;
                    v52 = (uint32_t)(v53 < v54 ? v53 : v54);
                }
            }
            v55 = (uint32_t)v52 == 0 ? 0 : (uint32_t)(v52 + 1);
            local_50 = 0;
            *(uint32_u *)local_48 = v55;
            *(uint32_u *)&local_48[4] = v55;
            if (v55 < 1) {
                v56 = 0;
                v57 = 0;
            } else {
                v56 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                local_50 = v56;
                v57 = v56;
            }
            if (v55 != 0) {
                sub_140324e20(v56, v51, (uint32_t)v55) /* likely */;
            }
            v17 = *(ptr_u *)&g_1423f1de8;
            if (v17 != NULL) {
                sub_140324820(v17) /* likely */;
            }
            *(uint64_u *)&g_1423f1de8 = v57;
            local_50 = 0;
            *(uint32_u *)&g_1423f1df0 = v55;
            *(uint32_u *)&g_1423f1df4 = v55;
            *(uint64_u *)local_48 = 0;
            v3 = (uint32_t)v55;
            v18 = v18 | 4;
        }
    }
L_b87:
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v3;
    if ((int32_t)v3 < 1) {
        v58 = 0;
    } else {
        v58 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a1->f0x0_64 = v58;
    }
    v59 = a1->f0x8_32;
    if (v59 != 0) {
        memcpy(v58, *(uint64_u *)&g_1423f1de8, (int64_t)v59 << 1) /* likely */;
    }
    return a1;
}
