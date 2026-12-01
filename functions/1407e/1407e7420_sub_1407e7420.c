/* sub_1407e7420 @ 0x1407e7420
 * 1455 bytes, 80 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdf30
 * calls:
 *   0x1407e7498 atexit
 *   0x1407e74d7 sub_140324820
 *   0x1407e74ed sub_140324820
 *   0x1407e7527 sub_140324820
 *   0x1407e753d sub_140324820
 *   0x1407e757a sub_140324c10
 *   0x1407e75d9 atexit
 *   0x1407e75f0 sub_14044c290
 *   0x1407e7600 sub_1406dcfd0
 *   0x1407e768c sub_1402d86e0
 *   0x1407e7763 sub_1402d7bd0
 *   0x1407e778a sub_140324c10
 *   0x1407e77c6 sub_14079d750
 *   0x1407e7863 sub_1402d7bd0
 *   0x1407e788a sub_140324c10
 *   0x1407e78c6 sub_14079d750
 *   0x1407e78e1 sub_1402d86e0
 *   0x1407e7918 sub_140516910
 *   0x1407e792e sub_1407ea4d0
 *   0x1407e796e sub_140324c10
 *   0x1407e799c sub_14079d750
 * structure: 42 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe6a0 g_1424fe6a0 read|write|addr 8
 *   0x1424fe6a8 g_1424fe6a8 read|write 4,8
 *   0x1424fe6ac g_1424fe6ac read|write 4
 *   0x1424fe6b0 g_1424fe6b0 read|write 4
 *   0x1424fe6c0 g_1424fe6c0 read|write|arg|stored 8
 *   0x1424fe6c8 g_1424fe6c8 read|write 4,8
 *   0x1424fe6e0 g_1424fe6e0 write 8
 *   0x1424fe6e8 g_1424fe6e8 write 8
 *   0x1424fe6f0 g_1424fe6f0 write 8
 *   0x1424fe6f4 g_1424fe6f4 read 4
 *   0x1424fe6f8 g_1424fe6f8 addr
 *   0x1424fe700 g_1424fe700 read|write 8
 *   0x1424fe708 g_1424fe708 read|write 4
 * interface:
 *   signature: void sub_1407e7420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e7420_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[182];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[28];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[8];
            uint32_t f0x154_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7420_0) == 344, "");

struct s_1407e7420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7420_32) == 28, "");

struct s_1407e7420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7420_33) == 24, "");

struct s_1407e7420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7420_34) == 56, "");

// 0x1407e7420 sub_1407e7420 (1455 bytes)
// likely: that there is no result (heuristic)
void sub_1407e7420(struct s_1407e7420_0 *a1)
{
    int32_t v1, v2, v3, v22, v24, v25, v27, v28, v30, v36, v42, v43, v44, v46, v52, v58, v59, v60, v62,
        v64, v65, v66, v68, v70, v71;
    uint32_t v4, v20, v34, v40, v48, v50, v56;
    uint64_t v5, v6, v7, v9, v11, v12, v13, v14, v15, v17, v19, v21, v23, v26, v33, v38, v49, v54, v67,
        v69;
    void *v8, *v10, *v16, *v18, *v29, *v35, *v37, *v41, *v45, *v51, *v53, *v57, *v61;
    struct s_1407e7420_33 *v31;
    uint16_t v32, v39, v47, v55;
    struct s_1407e7420_34 *v63;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x68_32 - a1->f0x70_32;
    if ((int32_t)((uint32_t)v1 + ((uint64_t)(a1->f0x154_32 - a1->f0x128_32) << 1)) <= 100 && v1 < 65436) {
        return;
    }
    if (((uint8_t)*(uint32_u *)&g_1424fe6b0 & 1) == 0) {
        *(uint32_u *)&g_1424fe6b0 = *(uint32_u *)&g_1424fe6b0 | 1;
        *(uint64_u *)&g_1424fe6a0 = 0;
        *(uint64_u *)&g_1424fe6a8 = 0;
        atexit(sub_141a11390);
    }
    v2 = *(uint32_u *)&g_1424fe6ac;
    v3 = *(uint32_u *)&g_1424fe6a8;
    if (v2 < 0) {
        if (v3 < 1) {
            v4 = v2;
        } else {
            v5 = 0;
            v6 = v3;
            do {
                v7 = *(uint64_u *)&g_1424fe6a0 + v5;
                *(uint64_u *)(v7 + 40) = 0;
                v8 = (void *)(v7 + 32);
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    *(uint64_u *)v8 = 0;
                }
                *(uint64_u *)(v7 + 24) = 0;
                v10 = (void *)(v7 + 16);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v5 = v5 + 56;
                v6 = v6 - 1;
            } while (v6 != 0);
            v4 = *(uint32_u *)&g_1424fe6ac;
        }
        *(uint32_u *)&g_1424fe6a8 = 0;
        if (v4 != 0) {
            *(uint32_u *)&g_1424fe6ac = 0;
            v12 = *(uint64_u *)&g_1424fe6a0;
            if (v12 != 0) {
                *(uint64_u *)&g_1424fe6a0 = sub_140324c10(v12, 0, 8) /* likely */;
            }
        }
    } else {
        if (v3 >= 1) {
            v13 = 0;
            v14 = v3;
            do {
                v15 = *(uint64_u *)&g_1424fe6a0 + v13;
                *(uint64_u *)(v15 + 40) = 0;
                v16 = (void *)(v15 + 32);
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    *(uint64_u *)v16 = 0;
                }
                *(uint64_u *)(v15 + 24) = 0;
                v18 = (void *)(v15 + 16);
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    *(uint64_u *)v18 = 0;
                }
                v13 = v13 + 56;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        *(uint32_u *)&g_1424fe6a8 = 0;
    }
    if (((uint8_t)*(uint32_u *)&g_1424fe6b0 & 2) == 0) {
        *(uint32_u *)&g_1424fe6b0 = *(uint32_u *)&g_1424fe6b0 | 2;
        shadow_0 = (uint64_t)&g_1424fe6c0;
        *(uint64_u *)&g_1424fe6c0 = 0;
        *(uint64_u *)&g_1424fe6c8 = 0;
        *(uint64_u *)&g_1424fe6e0 = 0;
        *(uint64_u *)&g_1424fe6e8 = 0;
        *(uint64_u *)&g_1424fe6f0 = 0;
        *(uint64_u *)&g_1424fe700 = 0;
        *(uint32_u *)&g_1424fe708 = 0;
        atexit(sub_141a10890);
    }
    v20 = *(uint32_u *)&g_1424fe6c8 - *(uint32_u *)&g_1424fe6f4;
    sub_14044c290(&g_1424fe6c0, v20);
    v21 = sub_1406dcfd0(&g_1424fe6c0, v20, 1);
    v22 = *(uint32_u *)&g_1424fe708;
    if ((uint32_t)v21 != 0 || v22 == 0) {
        v23 = (uint32_t)v22;
    } else if (v22 < 1) {
        v23 = (uint32_t)v22;
    } else {
        v24 = v22;
        v25 = 0;
        do {
            v26 = *(uint64_u *)&g_1424fe700;
            *(uint32_u *)(((v26 == 0 ? (uint64_t)&g_1424fe6f8 : 0) | v26) + ((((int64_t)v24 - 1) & v25) << 2)) = 0xffffffff;
            v27 = v25 + 1;
            v28 = *(uint32_u *)&g_1424fe708;
            v24 = v28;
            v25 = v27;
        } while (v25 < v24);
        v23 = (uint32_t)v28;
    }
    v29 = (void *)a1 + 288;
    local_78 = (uint64_t)v29;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a1 + 304;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a1->f0x148_32 == 0) {
        v30 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v30 = local_5c;
        v23 = *(uint32_u *)&g_1424fe708;
    }
    local_50 = (uint64_t)v29;
    local_48 = (uint64_t)v29;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v30 < 0 || v30 >= *(int32_u *)(local_68 + 24)) break;
        v31 = *(ptr_u *)(*(uint64_u *)local_78 + (int64_t)v30 * 24 + 8);
        v32 = v31->f0x14_16;
        if ((uint32_t)v23 != 0) {
            v33 = *(uint64_u *)&g_1424fe700;
            v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)&g_1424fe6f8 : 0) | v33) + (((int32_t)(v23 - 1) & (uint64_t)v32) << 2));
            v35 = *(ptr_u *)&g_1424fe6c0;
            v36 = v34;
            while (v36 != -1) {
                v37 = v35 + (int64_t)v36 * 12;
                if (*(uint16_u *)v37 != v32) goto continue_1407e7731;
                if (v36 == -1) break;
                v38 = v37 == NULL ? 0 : (uint64_t)v37 + 2;
                if (v38 == 0) break;
                v39 = *(uint16_u *)v38;
                goto L_b49;
            continue_1407e7731:
                v40 = *(uint32_u *)(v37 + 4);
                v36 = v40;
            }
        }
        v41 = (void *)((uint64_t)v32 * 56 + a1->f0x60_64);
        v42 = *(uint32_u *)&g_1424fe6a8;
        v43 = v42 + 1;
        *(uint32_u *)&g_1424fe6a8 = v43;
        v44 = *(uint32_u *)&g_1424fe6ac;
        if (v43 <= v44) {
            v45 = *(ptr_u *)&g_1424fe6a0;
        } else {
            v46 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 56);
            *(uint32_u *)&g_1424fe6ac = v46;
            v45 = *(ptr_u *)&g_1424fe6a0;
            if (v45 != NULL || v46 >= 1) {
                v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 * 56), 8) /* likely */;
                *(ptr_u *)&g_1424fe6a0 = v45;
            }
        }
        sub_14079d750(v45 + (int64_t)v42 * 56, v41);
        v39 = v42;
    L_b49:
        v31->f0x14_16 = v39 + a1->f0x70_16;
        v47 = v31->f0x16_16;
        v48 = *(uint32_u *)&g_1424fe708;
        if (v48 != 0) {
            v49 = *(uint64_u *)&g_1424fe700;
            v50 = *(uint32_u *)(((v49 == 0 ? (uint64_t)&g_1424fe6f8 : 0) | v49) + (((int32_t)(v48 - 1) & (uint64_t)v47) << 2));
            v51 = *(ptr_u *)&g_1424fe6c0;
            v52 = v50;
            while (v52 != -1) {
                v53 = v51 + (int64_t)v52 * 12;
                if (*(uint16_u *)v53 != v47) goto continue_1407e7831;
                if (v52 == -1) break;
                v54 = v53 == NULL ? 0 : (uint64_t)v53 + 2;
                if (v54 == 0) break;
                v55 = *(uint16_u *)v54;
                goto continue_b63;
            continue_1407e7831:
                v56 = *(uint32_u *)(v53 + 4);
                v52 = v56;
            }
        }
        v57 = (void *)((uint64_t)v47 * 56 + a1->f0x60_64);
        v58 = *(uint32_u *)&g_1424fe6a8;
        v59 = v58 + 1;
        *(uint32_u *)&g_1424fe6a8 = v59;
        v60 = *(uint32_u *)&g_1424fe6ac;
        if (v59 <= v60) {
            v61 = *(ptr_u *)&g_1424fe6a0;
        } else {
            v62 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 56);
            *(uint32_u *)&g_1424fe6ac = v62;
            v61 = *(ptr_u *)&g_1424fe6a0;
            if (v61 != NULL || v62 >= 1) {
                v61 = (void *)sub_140324c10(v61, (uint32_t)(v62 * 56), 8) /* likely */;
                *(ptr_u *)&g_1424fe6a0 = v61;
            }
        }
        sub_14079d750(v61 + (int64_t)v58 * 56, v57);
        v55 = v58;
    continue_b63:
        v31->f0x16_16 = v55 + a1->f0x70_16;
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v30 = local_5c;
        v23 = *(uint32_u *)&g_1424fe708;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v63 = (struct s_1407e7420_34 *)local_48;
        sub_140516910(v63, v63->f0x8_32 - v63->f0x34_32, 1);
    }
    sub_1407ea4d0((void *)a1 + 96, a1->f0x70_32, (uint32_t)v1, 1);
    if ((uint64_t)a1 == 0x1424fe640) {
        return;
    }
    v64 = *(uint32_u *)&g_1424fe6a8;
    if (v64 < 1) {
        return;
    }
    v65 = a1->f0x68_32 + v64;
    if (v65 <= (int32_t)a1->f0x6c_32) {
        v66 = v64;
    } else {
        a1->f0x6c_32 = v65;
        v67 = a1->f0x60_64;
        if (v67 != 0 || v65 >= 1) {
            a1->f0x60_64 = sub_140324c10(v67, (uint32_t)(v65 * 56), 8) /* likely */;
        }
        v66 = *(uint32_u *)&g_1424fe6a8;
    }
    if (v66 >= 1) {
        v68 = 0;
        do {
            v69 = v68;
            sub_14079d750(((int32_t)a1->f0x68_32 + v69) * 56 + a1->f0x60_64, v69 * 56 + *(uint64_u *)&g_1424fe6a0);
            v70 = v68 + 1;
            v71 = *(uint32_u *)&g_1424fe6a8;
            v68 = v70;
        } while (v68 < v71);
        v66 = v71;
    }
    a1->f0x68_32 = a1->f0x68_32 + v66;
    return;
}
