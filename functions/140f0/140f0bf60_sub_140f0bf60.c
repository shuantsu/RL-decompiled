/* sub_140f0bf60 @ 0x140f0bf60
 * 1385 bytes, 63 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8da0
 * calls:
 *   0x140f0c404 sub_1402d86e0
 *   0x140f0c439 sub_1402d7bd0
 *   0x140f0c45a sub_140324c10
 *   0x140f0c475 sub_1402d86e0
 *   0x140f0c4a5 sub_1409afae0
 * structure: 31 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f0bf60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0bf60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0bf60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0bf60_1) == 16, "");

struct s_140f0bf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0bf60_0) == 156, "");

struct s_140f0bf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0bf60_32) == 120, "");

struct s_140f0bf60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0bf60_33) == 16, "");

struct s_140f0bf60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0bf60_34) == 56, "");

// 0x140f0bf60 sub_140f0bf60 (1385 bytes)
// likely: the result (heuristic)
void *sub_140f0bf60(struct s_140f0bf60_0 *a1, struct s_140f0bf60_1 *a2)
{
    void *v1, *v44, *v47, *v49, *v85;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v46, v48, v51, v52, v70, v71, v81, v83, v84, v88, v94, v95;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v45, v50, v53, v57, v59, v64, v66, v67,
        v72, v75, v76, v80, v86, v91, v92, v93;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v54, v55, v56,
        v58, v60, v61, v62, v63, v68, v69, v73, v74, v77, v78, v79, v89;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v65;
    uint8_t v24;
    struct s_140f0bf60_32 *v82, *v87;
    bool v90;
    struct s_140f0bf60_34 *v96;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint8_t local_140[40];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    local_148 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_148 = 1;
    v1 = (void *)a1 + 112;
    shadow_2 = (uint64_t)v1;
    *(uint32_u *)local_168 = 0;
    *(uint32_u *)&local_168[4] = 1;
    v2 = (uint64_t)a1 + 128;
    *(uint64_u *)&local_168[8] = v2;
    *(uint32_u *)local_158 = 0xffffffff;
    *(uint64_u *)&local_158[4] = 0;
    v3 = a1->f0x98_32;
    if (v3 != 0) {
        v4 = a1->f0x90_64;
        v5 = (v4 == 0 ? v2 : 0) | v4;
        v6 = (v3 - 1) / 32;
        v7 = *(uint32_u *)v5;
        if (v7 != 0) {
            v8 = v7;
            v9 = 0;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 + 1;
                *(uint32_u *)local_168 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_158[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_158[4] = v3;
                    goto L_140f0c059;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_158 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_168[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_158[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_158[4] = v3;
        }
    }
L_140f0c059:
    *(ptr_u *)local_140 = v1;
    *(uint128_u *)&local_140[8] = *(uint128_u *)local_168;
    v18 = *(uint128_u *)local_158;
    *(uint128_u *)&local_140[24] = v18;
    v19 = *(uint128_u *)local_140;
    v20 = *(uint128_u *)&local_140[16];
    *(ptr_u *)&local_a8[40] = v1;
    *(uint128_u *)local_e8 = v19;
    *(uint128_u *)local_d8 = v20;
    v21 = insert128(*(uint128_u *)&local_a8[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)&local_a8[32] = v21;
    local_c8 = v21;
    local_b8 = (uint64_t)v1;
    *(uint64_u *)local_b0 = 0;
    v22 = a1->f0x98_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_168 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_168[4] = shl32(1, v24);
    *(uint64_u *)&local_168[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_158 = v25;
    *(uint32_u *)&local_158[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_158[8] = v26;
    if (v22 != v3) {
        v27 = a1->f0x90_64;
        v28 = (v27 == 0 ? v2 : 0) | v27;
        v29 = (v3 - 1) / 32;
        v30 = v25 & *(uint32_u *)(v28 + ((int64_t)v23 << 2));
        if (v30 != 0) {
            v31 = v30;
            v32 = v26;
        } else {
            v33 = v23;
            v34 = v26;
            do {
                v35 = v33 + 1;
                *(uint32_u *)local_168 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_158[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_158[4] = v3;
                    goto L_b20;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_158 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_168[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_158[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_158[4] = v3;
        }
    }
L_b20:
    *(ptr_u *)local_140 = v1;
    *(uint128_u *)&local_140[8] = *(uint128_u *)local_168;
    v41 = *(uint128_u *)local_158;
    *(uint128_u *)&local_140[24] = v41;
    v42 = *(uint128_u *)local_140;
    v43 = *(uint128_u *)&local_140[16];
    *(ptr_u *)&local_a8[40] = v1;
    local_78 = v42;
    local_68 = v43;
    local_58 = insert128(*(uint128_u *)&local_a8[32], (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    local_48 = (uint64_t)v1;
    local_40 = 0;
    for (;;) {
        v44 = *(ptr_u *)local_e8;
        v45 = *(uint32_u *)&local_d8[12];
        if ((uint32_t)v45 == *(uint32_u *)&local_140[28] && *(uint64_u *)local_d8 == *(uint64_u *)&local_140[16] && v44 == v1) break;
        v46 = (int64_t)v45 * 96 + *(uint64_u *)v44;
        v47 = (void *)(v46 + 8);
        shadow_0 = (uint64_t)v47;
        *(uint32_u *)local_168 = 0;
        *(uint32_u *)&local_168[4] = 1;
        v48 = v46 + 24;
        *(uint64_u *)&local_168[8] = v48;
        *(uint32_u *)local_158 = 0xffffffff;
        *(uint64_u *)&local_158[4] = 0;
        v49 = (void *)(v46 + 48);
        v50 = *(uint32_u *)v49;
        if (v50 != 0) {
            v51 = *(uint64_u *)(v46 + 40);
            v52 = (v51 == 0 ? v48 : 0) | v51;
            v53 = (v50 - 1) / 32;
            v54 = *(uint32_u *)v52;
            if (v54 != 0) {
                v55 = v54;
                v56 = 0;
            } else {
                v57 = 0;
                v58 = 0;
                do {
                    v59 = v57 + 1;
                    *(uint32_u *)local_168 = v59;
                    v60 = v58 + 32;
                    *(uint32_u *)&local_158[8] = v60;
                    if (v59 > v53) {
                        *(uint32_u *)&local_158[4] = v50;
                        goto L_140f0c2c8;
                    }
                    v61 = *(uint32_u *)(v52 + ((int64_t)v57 << 2) + 4);
                    *(uint32_u *)local_158 = 0xffffffff;
                    v57 = v59;
                    v58 = v60;
                } while (v61 == 0);
                v55 = v61;
                v56 = v60;
            }
            v62 = -v55 & v55;
            *(uint32_u *)&local_168[4] = v62;
            if (v62 != 0) {
                v63 = 31 - (uint32_t)(v62 == 0 ? (uint64_t)v62 : (uint64_t)(31 - clz32(v62)));
            } else {
                v63 = 32;
            }
            v64 = v56 - v63 + 31;
            *(uint32_u *)&local_158[4] = v64;
            if (v64 > v50) {
                *(uint32_u *)&local_158[4] = v50;
            }
        }
    L_140f0c2c8:
        *(ptr_u *)local_a8 = v47;
        *(uint128_u *)&local_a8[8] = *(uint128_u *)local_168;
        v65 = *(uint128_u *)local_158;
        *(uint128_u *)&local_a8[24] = v65;
        *(uint128_u *)local_118 = *(uint128_u *)local_a8;
        *(uint128_u *)local_108 = *(uint128_u *)&local_a8[16];
        local_f8 = v_shuffle64x2(v65, v65, 1, 3);
        v66 = *(uint32_u *)v49;
        v67 = v66 >> 5;
        v68 = (uint32_t)0xffffffff << ((uint8_t)v66 & 0x1f);
        *(uint32_u *)local_158 = v68;
        *(uint32_u *)&local_158[4] = v66;
        v69 = (uint32_t)v66 & 0xffffffe0;
        if (v66 != v50) {
            v70 = *(uint64_u *)(v46 + 40);
            v71 = (v70 == 0 ? v48 : 0) | v70;
            v72 = (v50 - 1) / 32;
            v73 = v68 & *(uint32_u *)(v71 + ((int64_t)v67 << 2));
            if (v73 != 0) {
                v74 = v73;
            } else {
                v75 = v67;
                do {
                    v76 = v75 + 1;
                    v69 = v69 + 32;
                    if (v76 > v72) {
                        *(uint32_u *)&local_158[4] = v50;
                        goto L_140f0c3a0;
                    }
                    v77 = *(uint32_u *)(v71 + ((int64_t)v75 << 2) + 4);
                    *(uint32_u *)local_158 = 0xffffffff;
                    v75 = v76;
                } while (v77 == 0);
                v74 = v77;
            }
            v78 = -v74 & v74;
            if (v78 != 0) {
                v79 = 31 - (uint32_t)(v78 == 0 ? (uint64_t)v78 : (uint64_t)(31 - clz32(v78)));
            } else {
                v79 = 32;
            }
            v80 = v69 - v79 + 31;
            *(uint32_u *)&local_158[4] = v80;
            if (v80 > v50) {
                *(uint32_u *)&local_158[4] = v50;
            }
        }
    L_140f0c3a0:
        v81 = *(uint64_u *)local_158;
        v82 = NULL;
        v83 = 0;
        v84 = 0;
        for (;;) {
            v85 = *(ptr_u *)local_118;
            v86 = *(uint32_u *)&local_108[12];
            if ((uint32_t)v86 == (uint32_t)(v81 >> 32) && *(uint64_u *)local_108 == v48 && v85 == v47) break;
            v87 = *(ptr_u *)(*(uint64_u *)v85 + ((int64_t)v86 << 4));
            v88 = v87->f0x68_64;
            if (v88 != v83) {
                v89 = v88 < v83;
            } else {
                v89 = v87->f0x70_64 <= v84;
            }
            v90 = v89 != 0;
            if (!v90) {
                v83 = v88;
                v84 = v87->f0x70_64;
            }
            *(uint32_u *)&local_108[8] = *(uint32_u *)&local_108[8] & ~*(uint32_u *)&local_118[12];
            sub_1402d86e0(&local_118[8]);
            v47 = (void *)shadow_0;
            v82 = v90 ? v82 : v87;
        }
        a2 = (struct s_140f0bf60_1 *)shadow_1;
        v91 = *(uint32_u *)&a2->f0x8_64;
        v92 = v91 + 1;
        *(uint32_u *)&a2->f0x8_64 = v92;
        v93 = *(uint32_u *)((void *)a2 + 12);
        if (v92 <= v93) goto continue_b58;
        v94 = sub_1402d7bd0((uint32_t)v92, (uint32_t)v93, 8);
        *(uint32_u *)((void *)a2 + 12) = v94;
        v95 = a2->f0x0_64;
        if (v95 != 0 || (int32_t)v94 >= 1) {
            a2->f0x0_64 = sub_140324c10(v95, (uint32_t)(v94 << 3), 8) /* likely */;
        }
    continue_b58:
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v91 << 3)) = v82;
        *(uint32_u *)&local_d8[8] = *(uint32_u *)&local_d8[8] & ~*(uint32_u *)&local_e8[12];
        sub_1402d86e0(&local_e8[8]);
        v1 = (void *)shadow_2;
    }
    if (*(uint32_u *)local_b0 != 0 && *(uint32_u *)&local_b0[4] != 0) {
        v96 = (struct s_140f0bf60_34 *)local_b8;
        sub_1409afae0(v96, v96->f0x8_32 - v96->f0x34_32, 1);
    }
    return (void *)a2;
}
