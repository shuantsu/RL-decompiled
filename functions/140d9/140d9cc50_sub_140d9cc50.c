/* sub_140d9cc50 @ 0x140d9cc50
 * 1588 bytes, 94 blocks, 426 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9cca8 TryEnterCriticalSection (import)
 *   0x140d9ccb5 EnterCriticalSection (import)
 *   0x140d9cce5 sub_140cfbff0
 *   0x140d9cd46 sub_140324c10
 *   0x140d9cd64 memcpy (import)
 *   0x140d9cdbc sub_140475950
 *   0x140d9ce1f sub_140324c10
 *   0x140d9ce3d memcpy (import)
 *   0x140d9ce85 sub_140da3bb0
 *   0x140d9ce8f sub_140da3b30
 *   0x140d9ce98 LeaveCriticalSection (import)
 *   0x140d9cf48 (indirect)
 *   0x140d9cf8d sub_140324c10
 *   0x140d9cfb7 memcpy (import)
 *   0x140d9cfd9 (indirect)
 *   0x140d9cfed sub_140324820
 *   0x140d9cffb sub_140d9ff50
 *   0x140d9d015 sub_140da6620
 *   0x140d9d01f sub_1403378d0
 *   0x140d9d03f sub_140d950e0
 *   0x140d9d14c sub_140324c10
 *   0x140d9d176 memcpy (import)
 *   0x140d9d197 (indirect)
 *   0x140d9d1ab sub_140324820
 *   0x140d9d1da (indirect)
 *   0x140d9d20c sub_140324820
 *   0x140d9d226 sub_140324820
 *   0x140d9d250 sub_140324820
 *   0x140d9d26a sub_140324820
 * structure: 47 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142510178 g_142510178 read 8
 *   0x142510208 g_142510208 read 8
 *   0x142510210 g_142510210 read 8
 *   0x142510220 g_142510220 read 8
 *   0x142510228 g_142510228 read 8
 *   0x142510230 g_142510230 read 8
 *   0x142510240 g_142510240 read 8
 *   0x142510288 g_142510288 read|write 8
 *   0x142510290 g_142510290 read|write 4
 * interface:
 *   signature: void sub_140d9cc50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9cc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_0) == 324, "");

struct s_140da3bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9cc50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_32) == 24, "");

struct s_140d9cc50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_33) == 24, "");

struct s_140d9cc50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_34) == 16, "");

struct s_140d9cc50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_35) == 336, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9cc50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_36) == 108, "");

struct s_140d9cc50_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc50_37) == 16, "");

// 0x140d9cc50 sub_140d9cc50 (1588 bytes)
// likely: that there is no result (heuristic)
void sub_140d9cc50(struct s_140d9cc50_0 *a1)
{
    void *v1, *v30, *v31, *v33, *v34, *v39, *v51, *v55, *v58, *v61, *v69, *v72, *v73;
    struct s_140d9cc50_0 *v2, *v16;
    int32_t v3, v4, v5, v8, v10, v12, v13, v14, v17, v18, v22, v24, v26, v27, v28, v40, v42, v50, v62,
        v64;
    uint64_t v6, v9, v11, v20, v23, v25, v29, v35, v43, v45, v46, v52, v57, v59, v65, v67, v68, v70, v71,
        v74;
    struct s_140d9cc50_32 *v7;
    struct s_140da3bb0_0 *v15;
    uint32_t v19, v37, v38, v44, v48, v54, v60, v66;
    struct s_140d9cc50_33 *v21;
    struct s_140d9cc50_34 *v32;
    struct s_140d9cc50_35 *v36;
    bool v41, v63;
    struct s_140d9cc50_36 *v47, *v49, *v56;
    struct s_140d9cc50_37 *v53;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_a8 = 0;
    *(uint32_u *)shadow_1 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_50 = (uint64_t)a1 + 176;
    v1 = (void *)a1 + 184;
    shadow_3 = (uint64_t)v1;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    shadow_2 = (uint64_t)&a1->f0xa0_64;
    if ((void *)&local_b8 == &a1->f0xa0_64) {
        v2 = a1;
        v3 = 0;
    } else {
        v4 = a1->f0xa8_32;
        if (v4 < 1) {
            *(uint32_u *)local_b0 = 0;
            v2 = a1;
            v3 = 0;
        } else {
            sub_140cfbff0(&local_b8, (uint32_t)v4);
            v5 = a1->f0xa8_32;
            if (v5 < 1) {
                v3 = v5;
                v2 = a1;
            } else {
                v6 = local_b8;
                v7 = (struct s_140d9cc50_32 *)(v6 + 16);
                v8 = 0;
                do {
                    v9 = a1->f0xa0_64 + (uint64_t)v7 + (0xfffffffffffffff0 - v6);
                    *(uint64_u *)((void *)v7 - 16) = *(uint64_u *)v9;
                    *(uint32_u *)((void *)v7 - 8) = *(uint32_u *)(v9 + 8);
                    local_60 = (uint64_t)v7;
                    v10 = *(uint32_u *)(v9 + 24);
                    v7->f0x0_64 = 0;
                    v7->f0x8_32 = v10;
                    v7->f0xc_32 = v10;
                    if (v10 < 1) {
                        v11 = 0;
                    } else {
                        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                        v7->f0x0_64 = v11;
                    }
                    v12 = v7->f0x8_32;
                    if (v12 != 0) {
                        memcpy(v11, *(uint64_u *)(v9 + 16), (int64_t)v12 << 1) /* likely */;
                    }
                    v7->f0x10_32 = *(uint32_u *)(v9 + 32);
                    v7->f0x14_32 = *(uint32_u *)(v9 + 36);
                    v13 = v8 + 1;
                    v14 = a1->f0xa8_32;
                    v7 = (void *)v7 + 40;
                    v8 = v13;
                } while (v8 < v14);
                v3 = v14;
                v2 = *(ptr_u *)shadow_0;
            }
            *(uint32_u *)local_b0 = v3;
        }
    }
    if ((void *)&local_a8 == &v2->f0x120_64) {
        v15 = (void *)a1 + 160;
        v16 = v2;
    } else {
        v17 = v2->f0x128_32;
        if (v17 < 1) {
            *(uint32_u *)shadow_1 = 0;
            local_a0 = 0;
            v15 = (void *)a1 + 160;
            v16 = v2;
        } else {
            sub_140475950(&local_a8, (uint32_t)v17);
            v18 = v2->f0x128_32;
            *(uint32_u *)shadow_1 = v18;
            if (v18 < 1) {
                v19 = v18;
                v15 = (void *)a1 + 160;
            } else {
                v20 = local_a8;
                v21 = (struct s_140d9cc50_33 *)(v20 + 8);
                v22 = 0;
                do {
                    v23 = v2->f0x120_64 + (0xfffffffffffffff8 - v20) + (uint64_t)v21;
                    *(uint32_u *)((void *)v21 - 8) = *(uint32_u *)v23;
                    *(ptr_u *)shadow_1 = v21;
                    v24 = *(uint32_u *)(v23 + 16);
                    v21->f0x0_64 = 0;
                    v21->f0x8_32 = v24;
                    v21->f0xc_32 = v24;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                        v21->f0x0_64 = v25;
                    }
                    v26 = v21->f0x8_32;
                    if (v26 != 0) {
                        memcpy(v25, *(uint64_u *)(v23 + 8), (int64_t)v26 << 1) /* likely */;
                    }
                    v21->f0x10_32 = *(uint32_u *)(v23 + 24);
                    v21->f0x14_32 = *(uint32_u *)(v23 + 28);
                    v27 = v22 + 1;
                    v28 = v2->f0x128_32;
                    *(uint32_u *)shadow_1 = v28;
                    v21 = (void *)v21 + 32;
                    v22 = v27;
                } while (v22 < v28);
                v19 = *(uint32_u *)shadow_1;
                v15 = (struct s_140da3bb0_0 *)shadow_2;
                v1 = (void *)shadow_3;
            }
            local_a0 = v19;
            v16 = *(ptr_u *)shadow_0;
        }
    }
    sub_140da3bb0(v15, 0);
    sub_140da3b30((void *)v2 + 288, 0);
    LeaveCriticalSection(v1) /* likely */;
    v29 = v3;
    v30 = (void *)local_b8;
    v31 = v30 + v29 * 40;
    if (v30 != v31) {
        v32 = v30 + 24;
        for (;;) {
            v33 = (void *)v16->f0x138_64;
            v34 = v33 + ((int64_t)(int32_t)v16->f0x140_32 << 3);
            if (v33 == v34) goto continue_b50;
            v35 = *(uint64_u *)((void *)v32 - 24);
            for (;;) {
                v36 = *(ptr_u *)v33;
                if (v36->f0x148_64 != v35) goto continue_140d9ceec;
                v37 = v32->f0xc_32;
                if (v37 == 0) {
                    sub_140d9ff50(v36, *(uint32_u *)((void *)v32 - 16));
                    break;
                }
                if (v37 != 1) {
                    if (v37 != 2) break;
                    local_60 = (uint64_t)v36;
                    local_58 = *(uint32_u *)((void *)v32 - 16);
                    local_54 = v32->f0x8_32;
                    VCALL(v36, 69)(v36, *(uint64_u *)&g_142510178, (void *)v36 + 400, &local_60, 0) /* likely */;
                    break;
                }
                v38 = *(uint32_u *)((void *)v32 - 16);
                local_70 = 0;
                *(uint64_u *)local_68 = 0;
                local_80 = (uint64_t)v36;
                local_78 = v38;
                v39 = (void *)v32 - 8;
                if ((void *)&local_70 != v39) {
                    v40 = v32->f0x0_32;
                    *(uint32_u *)&local_68[4] = v40;
                    *(uint32_u *)local_68 = v40;
                    if (v40 < 1) {
                        v41 = v40 == 0;
                        v42 = v40;
                        v43 = 0;
                    } else {
                        v43 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                        local_70 = v43;
                        v44 = *(uint32_u *)local_68;
                        v41 = v44 == 0;
                        v42 = v44;
                    }
                    if (!v41) {
                        if (v32->f0x0_32 == 0) {
                            v45 = (uint64_t)&g_141a682c0;
                        } else {
                            v45 = *(uint64_u *)v39;
                        }
                        memcpy(v43, v45, (int64_t)v42 << 1) /* likely */;
                    }
                }
                VCALL(v36, 69)(v36, *(uint64_u *)&g_142510228, (void *)v36 + 368, &local_80, 0) /* likely */;
                *(uint64_u *)local_68 = 0;
                v46 = local_70;
                if (v46 != 0) {
                    sub_140324820(v46) /* likely */;
                }
                break;
            continue_140d9ceec:
                v33 = v33 + 8;
                if (v33 == v34) break;
            }
            v16 = *(ptr_u *)shadow_0;
        continue_b50:
            if ((uint64_t)v32 + 16 != (uint64_t)v31) {
                v32 = (void *)v32 + 40;
            } else {
                break;
            }
        }
    }
    v47 = (struct s_140d9cc50_36 *)sub_1403378d0(sub_140da6620(), 0);
    v48 = *(uint32_u *)&g_142510290;
    if (((uint8_t)v48 & 1) != 0) {
        v49 = *(ptr_u *)&g_142510288;
    } else {
        *(uint32_u *)&g_142510290 = v48 | 1;
        v49 = (struct s_140d9cc50_36 *)sub_140d950e0();
        *(ptr_u *)&g_142510288 = v49;
    }
    v50 = *(uint32_u *)shadow_1;
    v51 = (void *)local_a8;
    v52 = ((int64_t)v50 << 5) + (uint64_t)v51;
    if ((uint64_t)v51 != v52) {
        v53 = v51 + 16;
        for (;;) {
            v54 = v53->f0xc_32;
            if (v54 == 1) {
                *(uint32_u *)shadow_0 = *(uint32_u *)((void *)v53 - 16);
                v55 = (void *)v47->f0x0_64;
                v56 = v47;
                v57 = *(uint64_u *)&g_142510240;
                v58 = (void *)v47 + 128;
                v59 = (uint64_t)shadow_0;
            } else {
                if (v54 == 4) {
                    v60 = *(uint32_u *)((void *)v53 - 16);
                    local_90 = 0;
                    *(uint64_u *)local_88 = 0;
                    local_98 = v60;
                    v61 = (void *)v53 - 8;
                    if ((void *)&local_90 != v61) {
                        v62 = v53->f0x0_32;
                        *(uint32_u *)&local_88[4] = v62;
                        *(uint32_u *)local_88 = v62;
                        if (v62 < 1) {
                            v63 = v62 == 0;
                            v64 = v62;
                            v65 = 0;
                        } else {
                            v65 = sub_140324c10(0, (uint32_t)(v62 << 1), 8) /* likely */;
                            local_90 = v65;
                            v66 = *(uint32_u *)local_88;
                            v63 = v66 == 0;
                            v64 = v66;
                        }
                        if (!v63) {
                            if (v53->f0x0_32 == 0) {
                                v67 = (uint64_t)&g_141a682c0;
                            } else {
                                v67 = *(uint64_u *)v61;
                            }
                            memcpy(v65, v67, (int64_t)v64 << 1) /* likely */;
                        }
                    }
                    VCALL(v47, 69)(v47, *(uint64_u *)&g_142510210, (void *)v47 + 96, &local_98, 0) /* likely */;
                    *(uint64_u *)local_88 = 0;
                    v68 = local_90;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                    }
                    goto continue_b77;
                }
                if (v54 == 256) {
                    v55 = (void *)v49->f0x0_64;
                    v56 = v49;
                    v57 = *(uint64_u *)&g_142510208;
                    v58 = (void *)v49 + 232;
                    v59 = 0;
                } else if (v54 == 512) {
                    v55 = (void *)v49->f0x0_64;
                    v56 = v49;
                    v57 = *(uint64_u *)&g_142510230;
                    v58 = (void *)v49 + 264;
                    v59 = 0;
                } else {
                    if (v54 != 1024) goto continue_b77;
                    v49->f0x68_32 = v53->f0x8_32;
                    *(uint32_u *)shadow_1 = *(uint32_u *)((void *)v53 - 16);
                    *(uint32_u *)&shadow_1[4] = v53->f0x8_32;
                    v55 = (void *)v49->f0x0_64;
                    v56 = v49;
                    v57 = *(uint64_u *)&g_142510220;
                    v58 = (void *)v49 + 200;
                    v59 = (uint64_t)shadow_1;
                }
            }
            ((fn_t)*(uint64_u *)(v55 + 552))(v56, v57, v58, v59, 0) /* likely */;
        continue_b77:
            if ((uint64_t)v53 + 16 != v52) {
                v53 = (void *)v53 + 32;
            } else {
                break;
            }
        }
        v51 = (void *)local_a8;
    }
    if (v50 >= 1) {
        v69 = v51 + 8;
        v70 = v50;
        do {
            *(uint64_u *)(v69 + 8) = 0;
            v71 = *(uint64_u *)v69;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
                *(uint64_u *)v69 = 0;
            }
            v69 = v69 + 32;
            v70 = v70 - 1;
        } while (v70 != 0);
    }
    if (v51 != NULL) {
        sub_140324820(v51) /* likely */;
    }
    v72 = (void *)local_b8;
    if (v3 >= 1) {
        v73 = v72 + 16;
        do {
            *(uint64_u *)(v73 + 8) = 0;
            v74 = *(uint64_u *)v73;
            if (v74 != 0) {
                sub_140324820(v74) /* likely */;
                *(uint64_u *)v73 = 0;
            }
            v73 = v73 + 40;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    if (v72 != NULL) {
        sub_140324820(v72) /* likely */;
    }
    return;
}
