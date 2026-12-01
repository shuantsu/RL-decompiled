/* sub_140ef8fc0 @ 0x140ef8fc0
 * 1321 bytes, 58 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f85f0
 * calls:
 *   0x140ef943a sub_1402d7bd0
 *   0x140ef9459 sub_140324c10
 *   0x140ef9480 sub_1402d86e0
 *   0x140ef9496 sub_1402d86e0
 *   0x140ef94bf sub_1409afae0
 * structure: 29 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ef8fc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef8fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ef8fc0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef8fc0_1) == 16, "");

struct s_140ef8fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8fc0_0) == 156, "");

struct s_140ef8fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8fc0_32) == 56, "");

// 0x140ef8fc0 sub_140ef8fc0 (1321 bytes)
// likely: the result (heuristic)
struct s_140ef8fc0_1 *sub_140ef8fc0(struct s_140ef8fc0_0 *a1, struct s_140ef8fc0_1 *a2)
{
    void *v1, *v44, *v47, *v49, *v82, *v84;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v46, v48, v51, v52, v70, v71, v81, v89;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v45, v50, v53, v57, v59, v64, v66, v67,
        v72, v75, v76, v80, v83, v85, v86, v87, v88;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v54, v55, v56,
        v58, v60, v61, v62, v63, v68, v69, v73, v74, v77, v78, v79;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v65;
    uint8_t v24;
    struct s_140ef8fc0_32 *v90;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;
    uint8_t local_130[40];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[48];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_138 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_138 = 1;
    v1 = (void *)a1 + 112;
    *(uint32_u *)local_158 = 0;
    *(uint32_u *)&local_158[4] = 1;
    v2 = (uint64_t)a1 + 128;
    *(uint64_u *)&local_158[8] = v2;
    *(uint32_u *)local_148 = 0xffffffff;
    *(uint64_u *)&local_148[4] = 0;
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
                *(uint32_u *)local_158 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_148[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_148[4] = v3;
                    goto L_140ef90b9;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_148 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_158[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_148[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_148[4] = v3;
        }
    }
L_140ef90b9:
    *(ptr_u *)local_130 = v1;
    *(uint128_u *)&local_130[8] = *(uint128_u *)local_158;
    v18 = *(uint128_u *)local_148;
    *(uint128_u *)&local_130[24] = v18;
    v19 = *(uint128_u *)local_130;
    v20 = *(uint128_u *)&local_130[16];
    *(ptr_u *)&local_98[40] = v1;
    *(uint128_u *)local_d8 = v19;
    *(uint128_u *)local_c8 = v20;
    v21 = insert128(*(uint128_u *)&local_98[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)&local_98[32] = v21;
    local_b8 = v21;
    local_a8 = (uint64_t)v1;
    *(uint64_u *)local_a0 = 0;
    v22 = a1->f0x98_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_158 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_158[4] = shl32(1, v24);
    *(uint64_u *)&local_158[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_148 = v25;
    *(uint32_u *)&local_148[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_148[8] = v26;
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
                *(uint32_u *)local_158 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_148[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_148[4] = v3;
                    goto L_b20;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_148 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_158[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_148[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_148[4] = v3;
        }
    }
L_b20:
    *(ptr_u *)local_130 = v1;
    *(uint128_u *)&local_130[8] = *(uint128_u *)local_158;
    v41 = *(uint128_u *)local_148;
    *(uint128_u *)&local_130[24] = v41;
    v42 = *(uint128_u *)local_130;
    v43 = *(uint128_u *)&local_130[16];
    *(ptr_u *)&local_98[40] = v1;
    local_68 = v42;
    local_58 = v43;
    local_48 = insert128(*(uint128_u *)&local_98[32], (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    local_38 = (uint64_t)v1;
    local_30 = 0;
    for (;;) {
        v44 = *(ptr_u *)local_d8;
        v45 = *(uint32_u *)&local_c8[12];
        if ((uint32_t)v45 == *(uint32_u *)&local_130[28] && *(uint64_u *)local_c8 == *(uint64_u *)&local_130[16] && v44 == v1) break;
        v46 = (int64_t)v45 * 96 + *(uint64_u *)v44;
        v47 = (void *)(v46 + 8);
        *(uint32_u *)local_158 = 0;
        *(uint32_u *)&local_158[4] = 1;
        v48 = v46 + 24;
        *(uint64_u *)&local_158[8] = v48;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint64_u *)&local_148[4] = 0;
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
                    *(uint32_u *)local_158 = v59;
                    v60 = v58 + 32;
                    *(uint32_u *)&local_148[8] = v60;
                    if (v59 > v53) {
                        *(uint32_u *)&local_148[4] = v50;
                        goto L_140ef9318;
                    }
                    v61 = *(uint32_u *)(v52 + ((int64_t)v57 << 2) + 4);
                    *(uint32_u *)local_148 = 0xffffffff;
                    v57 = v59;
                    v58 = v60;
                } while (v61 == 0);
                v55 = v61;
                v56 = v60;
            }
            v62 = -v55 & v55;
            *(uint32_u *)&local_158[4] = v62;
            if (v62 != 0) {
                v63 = 31 - (uint32_t)(v62 == 0 ? (uint64_t)v62 : (uint64_t)(31 - clz32(v62)));
            } else {
                v63 = 32;
            }
            v64 = v56 - v63 + 31;
            *(uint32_u *)&local_148[4] = v64;
            if (v64 > v50) {
                *(uint32_u *)&local_148[4] = v50;
            }
        }
    L_140ef9318:
        *(ptr_u *)local_98 = v47;
        *(uint128_u *)&local_98[8] = *(uint128_u *)local_158;
        v65 = *(uint128_u *)local_148;
        *(uint128_u *)&local_98[24] = v65;
        *(uint128_u *)local_108 = *(uint128_u *)local_98;
        *(uint128_u *)local_f8 = *(uint128_u *)&local_98[16];
        local_e8 = v_shuffle64x2(v65, v65, 1, 3);
        v66 = *(uint32_u *)v49;
        v67 = v66 >> 5;
        v68 = (uint32_t)0xffffffff << ((uint8_t)v66 & 0x1f);
        *(uint32_u *)local_148 = v68;
        *(uint32_u *)&local_148[4] = v66;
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
                        *(uint32_u *)&local_148[4] = v50;
                        goto L_140ef93f0;
                    }
                    v77 = *(uint32_u *)(v71 + ((int64_t)v75 << 2) + 4);
                    *(uint32_u *)local_148 = 0xffffffff;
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
            *(uint32_u *)&local_148[4] = v80;
            if (v80 > v50) {
                *(uint32_u *)&local_148[4] = v50;
            }
        }
    L_140ef93f0:
        v81 = *(uint64_u *)local_148;
        for (;;) {
            v82 = *(ptr_u *)local_108;
            v83 = *(uint32_u *)&local_f8[12];
            if ((uint32_t)v83 == (uint32_t)(v81 >> 32) && *(uint64_u *)local_f8 == v48 && v82 == v47) break;
            v84 = *(ptr_u *)(*(uint64_u *)v82 + ((int64_t)v83 << 4));
            v85 = a2->f0x8_32;
            v86 = v85 + 1;
            a2->f0x8_32 = v86;
            v87 = a2->f0xc_32;
            if (v86 <= v87) goto continue_b52;
            v88 = (uint32_t)sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 16);
            a2->f0xc_32 = v88;
            v89 = a2->f0x0_64;
            if (v89 != 0 || v88 >= 1) {
                a2->f0x0_64 = sub_140324c10(v89, (uint32_t)(v88 << 4), 8) /* likely */;
            }
        continue_b52:
            *(uint128_u *)(a2->f0x0_64 + ((int64_t)v85 << 4)) = *(uint128_u *)(v84 + 104);
            *(uint32_u *)&local_f8[8] = *(uint32_u *)&local_f8[8] & ~*(uint32_u *)&local_108[12];
            sub_1402d86e0(&local_108[8]);
        }
        *(uint32_u *)&local_c8[8] = *(uint32_u *)&local_c8[8] & ~*(uint32_u *)&local_d8[12];
        sub_1402d86e0(&local_d8[8]);
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v90 = (struct s_140ef8fc0_32 *)local_a8;
        sub_1409afae0(v90, v90->f0x8_32 - v90->f0x34_32, 1);
    }
    return a2;
}
