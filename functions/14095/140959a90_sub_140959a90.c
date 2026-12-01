/* sub_140959a90 @ 0x140959a90
 * 1577 bytes, 85 blocks, 475 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140959af2 _wcsicmp (import)
 *   0x140959b2e sub_1402d7bd0
 *   0x140959b4b sub_140324c10
 *   0x140959b67 memcpy (import)
 *   0x140959b92 sub_1402d7bd0
 *   0x140959baf sub_140324c10
 *   0x140959be5 _wcsicmp (import)
 *   0x140959c15 sub_1402d7bd0
 *   0x140959c32 sub_140324c10
 *   0x140959c76 _wcsicmp (import)
 *   0x140959cc0 sub_1402d7bd0
 *   0x140959cdd sub_140324c10
 *   0x140959cfa memcpy (import)
 *   0x140959d38 sub_1402d7bd0
 *   0x140959d55 sub_140324c10
 *   0x140959d7d sub_140398300
 *   0x140959db9 sub_1402d7bd0
 *   0x140959dd6 sub_140324c10
 *   0x140959df8 memcpy (import)
 *   0x140959e0d sub_140324820
 *   0x140959e39 sub_1402d7bd0
 *   0x140959e56 sub_140324c10
 *   0x140959ea1 sub_1402d7bd0
 *   0x140959ebe sub_140324c10
 *   0x140959edb memcpy (import)
 *   0x140959f16 sub_1402d7bd0
 *   0x140959f33 sub_140324c10
 *   0x140959f78 sub_1402d7bd0
 *   0x140959f95 sub_140324c10
 *   0x140959fb3 memcpy (import)
 *   0x14095a001 sub_1402d7bd0
 *   0x14095a01e sub_140324c10
 *   0x14095a05d sub_1402d7bd0
 *   0x14095a07a sub_140324c10
 *   0x14095a097 memcpy (import)
 * structure: 41 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ce98cc u"%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffca4 g_1424ffca4 read 4
 *   0x1424ffcd0 g_1424ffcd0 read 8
 *   0x1424ffcd8 g_1424ffcd8 read 4
 *   0x1424ffd40 g_1424ffd40 read 8
 *   0x1424ffd48 g_1424ffd48 read 4
 * interface:
 *   signature: i64@rax sub_140959a90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140959a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140959a90_1) == 16, "");

struct s_140959a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140959a90_0) == 84, "");

// 0x140959a90 sub_140959a90 (1577 bytes)
// likely: the result (heuristic)
struct s_140959a90_1 *sub_140959a90(struct s_140959a90_0 *a1, struct s_140959a90_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v9, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v33, v34, v38, v39, v46,
        v47, v48, v52, v53, v60, v61, v62, v67, v68, v69, v76, v77, v83, v84, v90, v91;
    uint32_t v3, v26, v27, v28, v40, v71, v79, v85;
    int32_t v4, v6, v7, v10, v11, v12, v17, v18, v19, v29, v31, v32, v35, v36, v37, v41, v43, v44, v45,
        v49, v50, v51, v54, v55, v57, v58, v59, v63, v64, v65, v66, v72, v74, v75, v78, v80, v81, v82,
        v86, v88, v89;
    bool v5, v30, v42, v56, v73, v87;
    void *v70;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v1 = *(uint32_u *)&g_1424ffcd8 != 0 ? *(uint64_u *)&g_1424ffcd0 : (uint64_t)&g_141a682c0;
    if (a1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a1->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v2, v1) /* likely */ != 0 || a3 != 0) {
        v3 = a1->f0x8_32;
        if (v3 != 0) {
            v4 = a2->f0x8_32;
            v5 = v4 == 0;
            v6 = v4 + (v5 ? v3 : v3 - 1);
            a2->f0x8_32 = v6;
            v7 = a2->f0xc_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
                a2->f0xc_32 = v8;
                v9 = a2->f0x0_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
                }
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v5 ? v4 : v4 - 1) << 1), a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 1) /* likely */;
        }
        v10 = a2->f0x8_32;
        v11 = -(int32_t)(v10 != 0) + (v10 + 2);
        a2->f0x8_32 = v11;
        v12 = a2->f0xc_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
            a2->f0xc_32 = v13;
            v14 = a2->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v10 == 0 ? v10 : v10 - 1) << 1)) = 58;
        v15 = *(uint32_u *)&g_1424ffd48 != 0 ? *(uint64_u *)&g_1424ffd40 : (uint64_t)&g_141a682c0;
        if (a1->f0x18_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = a1->f0x10_64;
        }
        if ((uint32_t)_wcsicmp(v16, v15) /* likely */ != 0) {
            v17 = a2->f0x8_32;
            v18 = -(int32_t)(v17 != 0) + (v17 + 3);
            a2->f0x8_32 = v18;
            v19 = a2->f0xc_32;
            if (v18 > v19) {
                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                a2->f0xc_32 = v20;
                v21 = a2->f0x0_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                }
            }
            v22 = a2->f0x0_64 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1);
            *(uint32_u *)v22 = 0x2f002f;
            *(uint16_u *)(v22 + 4) = 0;
        }
    }
    v23 = *(uint32_u *)&g_1424ffd48 != 0 ? *(uint64_u *)&g_1424ffd40 : (uint64_t)&g_141a682c0;
    if (a1->f0x18_32 == 0) {
        v24 = (uint64_t)&g_141a682c0;
    } else {
        v24 = a1->f0x10_64;
    }
    v25 = _wcsicmp(v24, v23) /* likely */;
    v26 = *(uint32_u *)&g_1424ffca4;
    if ((uint32_t)v25 != 0 || a1->f0x20_32 != v26) {
        v27 = a1->f0x18_32;
        if (v27 == 0) {
            v28 = v26;
        } else {
            v29 = a2->f0x8_32;
            v30 = v29 == 0;
            v31 = v29 + (v30 ? v27 : v27 - 1);
            a2->f0x8_32 = v31;
            v32 = a2->f0xc_32;
            if (v31 > v32) {
                v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                a2->f0xc_32 = v33;
                v34 = a2->f0x0_64;
                if (v34 != 0 || (int32_t)v33 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
                }
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v30 ? v29 : v29 - 1) << 1), a1->f0x10_64, (int64_t)(int32_t)a1->f0x18_32 << 1) /* likely */;
            v28 = *(uint32_u *)&g_1424ffca4;
        }
        if (a1->f0x20_32 != v28) {
            v35 = a2->f0x8_32;
            v36 = -(int32_t)(v35 != 0) + (v35 + 2);
            a2->f0x8_32 = v36;
            v37 = a2->f0xc_32;
            if (v36 > v37) {
                v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                a2->f0xc_32 = v38;
                v39 = a2->f0x0_64;
                if (v39 != 0 || (int32_t)v38 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
                }
            }
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v35 == 0 ? v35 : v35 - 1) << 1)) = 58;
            sub_140398300(&local_40, u"%i", a1->f0x20_32) /* likely */;
            local_48 = 3;
            v40 = *(uint32_u *)local_38;
            if (v40 != 0) {
                v41 = a2->f0x8_32;
                v42 = v41 == 0;
                v43 = v41 + (v42 ? v40 : v40 - 1);
                a2->f0x8_32 = v43;
                v44 = a2->f0xc_32;
                if (v43 <= v44) {
                    v45 = v40;
                } else {
                    v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 2);
                    a2->f0xc_32 = v46;
                    v47 = a2->f0x0_64;
                    if (v47 != 0 || (int32_t)v46 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v47, (uint32_t)(v46 << 1), 8) /* likely */;
                    }
                    v45 = *(uint32_u *)local_38;
                }
                memcpy(a2->f0x0_64 + ((int64_t)(v42 ? v41 : v41 - 1) << 1), local_40, (int64_t)v45 << 1) /* likely */;
            }
            *(uint64_u *)local_38 = 0;
            v48 = local_40;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
            }
        }
        v49 = a2->f0x8_32;
        v50 = -(int32_t)(v49 != 0) + (v49 + 2);
        a2->f0x8_32 = v50;
        v51 = a2->f0xc_32;
        if (v50 > v51) {
            v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 2);
            a2->f0xc_32 = v52;
            v53 = a2->f0x0_64;
            if (v53 != 0 || (int32_t)v52 >= 1) {
                a2->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v49 == 0 ? v49 : v49 - 1) << 1)) = 47;
    }
    v54 = a1->f0x30_32;
    v55 = v54 - 1;
    v56 = v54 == 0;
    if ((v56 ? 0 : v55) >= 1 && !v56) {
        v57 = a2->f0x8_32;
        v58 = (v57 != 0 ? v55 : v54) + v57;
        a2->f0x8_32 = v58;
        v59 = a2->f0xc_32;
        if (v58 > v59) {
            v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 2);
            a2->f0xc_32 = v60;
            v61 = a2->f0x0_64;
            if (v61 != 0 || (int32_t)v60 >= 1) {
                a2->f0x0_64 = sub_140324c10(v61, (uint32_t)(v60 << 1), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(v57 == 0 ? v57 : v57 - 1) << 1), a1->f0x28_64, (int64_t)(int32_t)a1->f0x30_32 << 1) /* likely */;
    }
    if ((int32_t)a1->f0x40_32 >= 1) {
        v62 = 0;
        v63 = 0;
        do {
            v64 = a2->f0x8_32;
            v65 = -(int32_t)(v64 != 0) + (v64 + 2);
            a2->f0x8_32 = v65;
            v66 = a2->f0xc_32;
            if (v65 > v66) {
                v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 2);
                a2->f0xc_32 = v67;
                v68 = a2->f0x0_64;
                if (v68 != 0 || (int32_t)v67 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v68, (uint32_t)(v67 << 1), 8) /* likely */;
                }
            }
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v64 == 0 ? v64 : v64 - 1) << 1)) = 63;
            v69 = a1->f0x38_64 + v62;
            v70 = (void *)(v69 + 8);
            v71 = *(uint32_u *)v70;
            if (v71 == 0) goto continue_b72;
            v72 = a2->f0x8_32;
            v73 = v72 == 0;
            v74 = v72 + (v73 ? v71 : v71 - 1);
            a2->f0x8_32 = v74;
            v75 = a2->f0xc_32;
            if (v74 > v75) {
                v76 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v75, 2);
                a2->f0xc_32 = v76;
                v77 = a2->f0x0_64;
                if (v77 != 0 || (int32_t)v76 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v77, (uint32_t)(v76 << 1), 8) /* likely */;
                }
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v73 ? v72 : v72 - 1) << 1), *(uint64_u *)v69, (int64_t)*(int32_u *)v70 << 1) /* likely */;
        continue_b72:
            v78 = v63 + 1;
            v62 = v62 + 16;
            v63 = v78;
        } while (v63 < (int32_t)a1->f0x40_32);
    }
    v79 = a1->f0x50_32;
    if ((int32_t)(v79 == 0 ? 0 : v79 - 1) < 1) {
        return a2;
    }
    v80 = a2->f0x8_32;
    v81 = -(int32_t)(v80 != 0) + (v80 + 2);
    a2->f0x8_32 = v81;
    v82 = a2->f0xc_32;
    if (v81 > v82) {
        v83 = sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 2);
        a2->f0xc_32 = v83;
        v84 = a2->f0x0_64;
        if (v84 != 0 || (int32_t)v83 >= 1) {
            a2->f0x0_64 = sub_140324c10(v84, (uint32_t)(v83 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v80 == 0 ? v80 : v80 - 1) << 1)) = 35;
    v85 = a1->f0x50_32;
    if (v85 == 0) {
        return a2;
    }
    v86 = a2->f0x8_32;
    v87 = v86 == 0;
    v88 = v86 + (v87 ? v85 : v85 - 1);
    a2->f0x8_32 = v88;
    v89 = a2->f0xc_32;
    if (v88 > v89) {
        v90 = sub_1402d7bd0((uint32_t)v88, (uint32_t)v89, 2);
        a2->f0xc_32 = v90;
        v91 = a2->f0x0_64;
        if (v91 != 0 || (int32_t)v90 >= 1) {
            a2->f0x0_64 = sub_140324c10(v91, (uint32_t)(v90 << 1), 8) /* likely */;
        }
    }
    memcpy(a2->f0x0_64 + ((int64_t)(v87 ? v86 : v86 - 1) << 1), a1->f0x48_64, (int64_t)(int32_t)a1->f0x50_32 << 1) /* likely */;
    return a2;
}
