/* sub_140efa770 @ 0x140efa770
 * 1238 bytes, 72 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efa7b2 sub_140324820
 *   0x140efa7e3 sub_140324c10
 *   0x140efa7f6 sub_140de2e10
 *   0x140efa81a sub_140324c10
 *   0x140efa85a _wcsicmp (import)
 *   0x140efa887 sub_1402d7bd0
 *   0x140efa8a6 sub_140324c10
 *   0x140efa8d8 sub_140324820
 *   0x140efa8fd sub_140324c10
 *   0x140efa95a _wcsicmp (import)
 *   0x140efa987 sub_1402d7bd0
 *   0x140efa9a6 sub_140324c10
 *   0x140efa9d8 sub_140324820
 *   0x140efa9fd sub_140324c10
 *   0x140efaa5a _wcsicmp (import)
 *   0x140efaa87 sub_1402d7bd0
 *   0x140efaaa6 sub_140324c10
 *   0x140efaad8 sub_140324820
 *   0x140efab0b sub_1402ecfe0
 *   0x140efab4d sub_140324c10
 *   0x140efaba3 sub_140324c10
 *   0x140efabc0 memcpy (import)
 *   0x140efac02 sub_140324820
 *   0x140efac22 sub_140324820
 * structure: 37 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141e83ca8 u"TestingPackages"
 *   0x141e83cc8 u"Engine.ScriptPackages"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * interface:
 *   signature: void sub_140efa770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140efa770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efa770_0) == 16, "");

struct s_140efa770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efa770_32) == 28, "");

struct s_140efa770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efa770_33) == 14, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140efa770 sub_140efa770 (1238 bytes)
// likely: that there is no result (heuristic)
void sub_140efa770(struct s_140efa770_0 *a1)
{
    int32_t v1, v8, v11, v14, v15, v17, v18, v22, v25, v28, v29, v31, v32, v36, v39, v42, v43, v45, v46,
        v49, v50, v51, v55, v58, v61, v62, v63;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v12, v13, v19, v20, v23, v24, v26, v27, v33, v34, v37, v38,
        v40, v41, v47, v48, v52, v53, v54, v56, v57, v60, v64, v65, v66, v67, v68;
    void *v7, *v59;
    uint32_t v16, v30, v44;
    struct s_140efa770_32 *v21;
    struct s_140efa770_33 *v35;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            a1->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    sub_140de2e10(a1, 3, 0);
    local_38 = 0;
    local_30 = 8;
    local_2c = 8;
    v7 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_38 = (uint64_t)v7;
    *(uint64_u *)v7 = 0x72006100740053;
    *(uint64_u *)(v7 + 8) = 0x7000750074;
    v8 = a1->f0x8_32;
    if (v8 < 1) {
        v9 = (uint32_t)v8;
    } else {
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + a1->f0x0_64;
            if (*(uint32_u *)(v12 + 8) == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            if ((uint32_t)_wcsicmp(v13, v7) /* likely */ == 0) goto L_b20;
            v14 = v11 + 1;
            v15 = a1->f0x8_32;
            v10 = v10 + 16;
            v11 = v14;
        } while (v11 < v15);
        v9 = (uint32_t)v15;
    }
    v16 = v9 + 1;
    a1->f0x8_32 = v16;
    v17 = a1->f0xc_32;
    if ((int32_t)v16 > v17) {
        v18 = (uint32_t)sub_1402d7bd0(v16, (uint32_t)v17, 16);
        a1->f0xc_32 = v18;
        v19 = a1->f0x0_64;
        if (v19 != 0 || v18 >= 1) {
            a1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
        }
    }
    v20 = ((int64_t)(int32_t)v9 << 4) + a1->f0x0_64;
    shadow_0 = v20;
    *(ptr_u *)v20 = v7;
    *(uint32_u *)(v20 + 8) = 8;
    *(uint32_u *)(v20 + 12) = 8;
    v7 = NULL;
L_b20:
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    local_38 = 0;
    local_30 = 14;
    local_2c = 14;
    v21 = (struct s_140efa770_32 *)sub_140324c10(0, 28, 8) /* likely */;
    local_38 = (uint64_t)v21;
    *(uint64_u *)v21 = 0x65006d00610047;
    *(uint64_u *)((void *)v21 + 8) = 0x6d006100720046;
    v21->f0x10_64 = 0x72006f00770065;
    v21->f0x18_32 = 107;
    v22 = a1->f0x8_32;
    if (v22 < 1) {
        v23 = (uint32_t)v22;
    } else {
        v24 = 0;
        v25 = 0;
        do {
            v26 = v24 + a1->f0x0_64;
            if (*(uint32_u *)(v26 + 8) == 0) {
                v27 = (uint64_t)&g_141a682c0;
            } else {
                v27 = *(uint64_u *)v26;
            }
            if ((uint32_t)_wcsicmp(v27, v21) /* likely */ == 0) goto L_b34;
            v28 = v25 + 1;
            v29 = a1->f0x8_32;
            v24 = v24 + 16;
            v25 = v28;
        } while (v25 < v29);
        v23 = (uint32_t)v29;
    }
    v30 = v23 + 1;
    a1->f0x8_32 = v30;
    v31 = a1->f0xc_32;
    if ((int32_t)v30 > v31) {
        v32 = (uint32_t)sub_1402d7bd0(v30, (uint32_t)v31, 16);
        a1->f0xc_32 = v32;
        v33 = a1->f0x0_64;
        if (v33 != 0 || v32 >= 1) {
            a1->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 4), 8) /* likely */;
        }
    }
    v34 = ((int64_t)(int32_t)v23 << 4) + a1->f0x0_64;
    shadow_0 = v34;
    *(ptr_u *)v34 = v21;
    *(uint32_u *)(v34 + 8) = 14;
    *(uint32_u *)(v34 + 12) = 14;
    v21 = NULL;
L_b34:
    if (v21 != NULL) {
        sub_140324820(v21) /* likely */;
    }
    local_38 = 0;
    local_30 = 7;
    local_2c = 7;
    v35 = (struct s_140efa770_33 *)sub_140324c10(0, 14, 8) /* likely */;
    local_38 = (uint64_t)v35;
    v35->f0x0_64 = 0x4e007900730050;
    v35->f0x8_32 = 0x740065;
    v35->f0xc_16 = 0;
    v36 = a1->f0x8_32;
    if (v36 < 1) {
        v37 = (uint32_t)v36;
    } else {
        v38 = 0;
        v39 = 0;
        do {
            v40 = v38 + a1->f0x0_64;
            if (*(uint32_u *)(v40 + 8) == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = *(uint64_u *)v40;
            }
            if ((uint32_t)_wcsicmp(v41, v35) /* likely */ == 0) goto L_b48;
            v42 = v39 + 1;
            v43 = a1->f0x8_32;
            v38 = v38 + 16;
            v39 = v42;
        } while (v39 < v43);
        v37 = (uint32_t)v43;
    }
    v44 = v37 + 1;
    a1->f0x8_32 = v44;
    v45 = a1->f0xc_32;
    if ((int32_t)v44 > v45) {
        v46 = (uint32_t)sub_1402d7bd0(v44, (uint32_t)v45, 16);
        a1->f0xc_32 = v46;
        v47 = a1->f0x0_64;
        if (v47 != 0 || v46 >= 1) {
            a1->f0x0_64 = sub_140324c10(v47, (uint32_t)(v46 << 4), 8) /* likely */;
        }
    }
    v48 = ((int64_t)(int32_t)v37 << 4) + a1->f0x0_64;
    shadow_0 = v48;
    *(ptr_u *)v48 = v35;
    *(uint32_u *)(v48 + 8) = 7;
    *(uint32_u *)(v48 + 12) = 7;
    v35 = NULL;
L_b48:
    if (v35 != NULL) {
        sub_140324820(v35) /* likely */;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.ScriptPackages", u"TestingPackages", &local_48, &g_1423b9700);
    v49 = *(uint32_u *)local_40;
    if ((void *)a1 == &local_48 || v49 < 1) {
        v50 = v49;
    } else {
        v51 = a1->f0x8_32 + v49;
        if (v51 <= (int32_t)a1->f0xc_32) {
            v50 = v49;
        } else {
            a1->f0xc_32 = v51;
            v52 = a1->f0x0_64;
            if (v52 != 0 || v51 >= 1) {
                a1->f0x0_64 = sub_140324c10(v52, (uint32_t)(v51 << 4), 8) /* likely */;
                v50 = *(uint32_u *)local_40;
            } else {
                v50 = v49;
            }
        }
        if (v50 >= 1) {
            v53 = 0;
            v54 = 0;
            v55 = 0;
            do {
                v56 = (((int32_t)a1->f0x8_32 + v53) << 4) + a1->f0x0_64;
                shadow_0 = v56;
                v57 = local_48 + v54;
                v58 = *(uint32_u *)(v57 + 8);
                *(uint64_u *)v56 = 0;
                v59 = (void *)(v56 + 8);
                *(uint32_u *)v59 = v58;
                *(uint32_u *)(v56 + 12) = v58;
                if (v58 < 1) {
                    v60 = 0;
                } else {
                    v60 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                    *(uint64_u *)v56 = v60;
                }
                v61 = *(uint32_u *)v59;
                if (v61 != 0) {
                    memcpy(v60, *(uint64_u *)v57, (int64_t)v61 << 1) /* likely */;
                }
                v62 = v55 + 1;
                v63 = *(uint32_u *)local_40;
                v53 = v53 + 1;
                v54 = v54 + 16;
                v55 = v62;
            } while (v55 < v63);
            v50 = v63;
        }
        a1->f0x8_32 = a1->f0x8_32 + v50;
    }
    if (v50 >= 1) {
        v64 = 0;
        v65 = v50;
        do {
            v66 = local_48 + v64;
            *(uint64_u *)(v66 + 8) = 0;
            v67 = *(uint64_u *)v66;
            if (v67 != 0) {
                sub_140324820(v67) /* likely */;
                *(uint64_u *)v66 = 0;
            }
            v64 = v64 + 16;
            v65 = v65 - 1;
        } while (v65 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v68 = local_48;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
    }
    return;
}
