/* sub_140bc6d50 @ 0x140bc6d50
 * 1627 bytes, 77 blocks, 463 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc6fdd sub_140bbf580
 *   0x140bc6fee sub_1402d86e0
 *   0x140bc7081 sub_140bc73b0
 *   0x140bc72e0 sub_140bc4910
 *   0x140bc72f8 sub_140bbf580
 *   0x140bc7309 sub_1402d86e0
 *   0x140bc7384 sub_14030ce40
 * structure: 37 ifs, 0 switches, 6 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc6d50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bc6d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bbf580_0 * */
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[68];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6d50_0) == 276, "");

struct s_140bbf580_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc6d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6d50_32) == 76, "");

struct s_140bc6d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6d50_33) == 76, "");

// 0x140bc6d50 sub_140bc6d50 (1627 bytes)
// likely: that there is no result (heuristic)
void sub_140bc6d50(struct s_140bc6d50_0 *a1)
{
    void *v1, *v47, *v54, *v97;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v46, v55, v57, v58, v61, v79, v80, v83, v96, v99, v100;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v48, v51, v53, v56, v59, v63, v65, v70,
        v74, v75, v81, v85, v87, v92, v98, v103, v105;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v45, v50, v52,
        v60, v62, v64, v66, v67, v68, v69, v77, v78, v82, v84, v86, v88, v89, v90, v91, v102, v104;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v44, v71, v72, v73, v93, v94, v95;
    uint8_t v24, v76;
    struct s_140bc6d50_32 *v49;
    struct s_140bc6d50_33 *v101;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 152;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v2 = (uint64_t)a1 + 168;
    *(uint64_u *)&local_108[8] = v2;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint32_u *)&local_f8[4] = 0;
    *(uint32_u *)&local_f8[8] = 0;
    v3 = a1->f0xc0_32;
    if (v3 != 0) {
        v4 = a1->f0xb8_64;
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
                *(uint32_u *)local_108 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_f8[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_f8[4] = v3;
                    goto L_140bc6e46;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_108[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_f8[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_f8[4] = v3;
        }
    }
L_140bc6e46:
    *(ptr_u *)local_d8 = v1;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v18 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v18;
    v19 = *(uint128_u *)local_d8;
    v20 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v1;
    *(uint128_u *)local_a8 = v19;
    *(uint128_u *)local_98 = v20;
    v21 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)&local_d8[32] = v21;
    local_88 = v21;
    local_78 = (uint64_t)v1;
    *(uint64_u *)local_70 = 0;
    v22 = a1->f0xc0_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_108 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v24);
    *(uint64_u *)&local_108[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_f8 = v25;
    *(uint32_u *)&local_f8[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v26;
    if (v22 != v3) {
        v27 = a1->f0xb8_64;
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
                *(uint32_u *)local_108 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_f8[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_f8[4] = v3;
                    goto L_140bc6f5d;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_108[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_f8[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_f8[4] = v3;
        }
    }
L_140bc6f5d:
    *(ptr_u *)local_d8 = v1;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v41 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v41;
    v42 = *(uint128_u *)local_d8;
    v43 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v1;
    local_68 = v42;
    local_58 = v43;
    v44 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    *(uint128_u *)local_e8 = v44;
    local_48 = v44;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    v45 = *(uint32_u *)&local_d8[28];
    v46 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v47 = *(ptr_u *)local_a8;
        v48 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v48 == v45 && *(uint64_u *)local_98 == v46 && v47 == v1) break;
        sub_140bbf580(a1->f0x80_64, *(uint64_u *)((int64_t)v48 * 88 + *(uint64_u *)v47), a1);
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v49 = (struct s_140bc6d50_32 *)local_78;
        v50 = v49->f0x8_32 - v49->f0x34_32;
        if (v50 < 4) {
            v51 = 1;
        } else {
            v52 = v50 >> 1;
            v51 = (uint32_t)1 << ((uint8_t)((32 - clz32(v52 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v52 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v50 >= 1) {
            v53 = v49->f0x48_32;
            if (v53 != 0) {
                if (v53 >= v51 && v53 <= v51) goto L_140bc7087;
            }
            v49->f0x48_32 = v51;
            sub_140bc73b0(v49);
        }
    }
L_140bc7087:
    v54 = (void *)a1 + 232;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v55 = (uint64_t)a1 + 248;
    *(uint64_u *)&local_108[8] = v55;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v56 = a1->f0x110_32;
    if (v56 != 0) {
        v57 = a1->f0x108_64;
        v58 = (v57 == 0 ? v55 : 0) | v57;
        v59 = (v56 - 1) / 32;
        v60 = *(uint32_u *)v58;
        if (v60 != 0) {
            v61 = v60;
            v62 = 0;
        } else {
            v63 = 0;
            v64 = 0;
            do {
                v65 = v63 + 1;
                *(uint32_u *)local_108 = v65;
                v66 = v64 + 32;
                *(uint32_u *)&local_f8[8] = v66;
                if (v65 > v59) {
                    *(uint32_u *)&local_f8[4] = v56;
                    goto L_140bc7149;
                }
                v67 = *(uint32_u *)(v58 + ((int64_t)v63 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v63 = v65;
                v64 = v66;
            } while (v67 == 0);
            v61 = v67;
            v62 = v66;
        }
        v68 = ~(uint32_t)(v61 - 1) & (uint32_t)v61;
        *(uint32_u *)&local_108[4] = v68;
        if (v68 != 0) {
            v69 = 31 - (uint32_t)(v68 == 0 ? (uint64_t)v68 : (uint64_t)(31 - clz32(v68)));
        } else {
            v69 = 32;
        }
        v70 = v62 - v69 + 31;
        *(uint32_u *)&local_f8[4] = v70;
        if (v70 > v56) {
            *(uint32_u *)&local_f8[4] = v56;
        }
    }
L_140bc7149:
    *(ptr_u *)local_d8 = v54;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v71 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v71;
    v72 = *(uint128_u *)local_d8;
    v73 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v54;
    *(uint128_u *)local_a8 = v72;
    *(uint128_u *)local_98 = v73;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v71, v71, 1, 3), 0, 64);
    local_78 = (uint64_t)v54;
    *(uint64_u *)local_70 = 0;
    v74 = a1->f0x110_32;
    v75 = v74 >> 5;
    *(uint32_u *)local_108 = v75;
    v76 = (uint32_t)v74 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v76);
    *(uint64_u *)&local_108[8] = v55;
    v77 = shl32(0xffffffff, v76);
    *(uint32_u *)local_f8 = v77;
    *(uint32_u *)&local_f8[4] = v74;
    v78 = (uint32_t)v74 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v78;
    if (v74 != v56) {
        v79 = a1->f0x108_64;
        v80 = (v79 == 0 ? v55 : 0) | v79;
        v81 = (v56 - 1) / 32;
        v82 = v77 & *(uint32_u *)(v80 + ((int64_t)v75 << 2));
        if (v82 != 0) {
            v83 = v82;
            v84 = v78;
        } else {
            v85 = v75;
            v86 = v78;
            do {
                v87 = v85 + 1;
                *(uint32_u *)local_108 = v87;
                v88 = v86 + 32;
                *(uint32_u *)&local_f8[8] = v88;
                if (v87 > v81) {
                    *(uint32_u *)&local_f8[4] = v56;
                    goto L_b55;
                }
                v89 = *(uint32_u *)(v80 + ((int64_t)v85 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v85 = v87;
                v86 = v88;
            } while (v89 == 0);
            v83 = v89;
            v84 = v88;
        }
        v90 = ~(uint32_t)(v83 - 1) & (uint32_t)v83;
        *(uint32_u *)&local_108[4] = v90;
        if (v90 != 0) {
            v91 = 31 - (uint32_t)(v90 == 0 ? (uint64_t)v90 : (uint64_t)(31 - clz32(v90)));
        } else {
            v91 = 32;
        }
        v92 = v84 - v91 + 31;
        *(uint32_u *)&local_f8[4] = v92;
        if (v92 > v56) {
            *(uint32_u *)&local_f8[4] = v56;
        }
    }
L_b55:
    *(ptr_u *)local_d8 = v54;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v93 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v93;
    v94 = *(uint128_u *)local_d8;
    v95 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v54;
    local_68 = v94;
    local_58 = v95;
    local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v93, v93, 1, 3), 0, 64);
    local_38 = (uint64_t)v54;
    local_30 = 0;
    v96 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v97 = *(ptr_u *)local_a8;
        v98 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v98 == *(uint32_u *)&local_d8[28] && *(uint64_u *)local_98 == v96 && v97 == v54) break;
        v99 = *(uint64_u *)v97 + (int64_t)v98 * 24;
        v100 = *(uint64_u *)v99;
        if (*(uint32_u *)sub_140bc4910(v1, shadow_0, v100) == -1) {
            sub_140bbf580(a1->f0x80_64, v100, *(uint64_u *)(v99 + 8));
        }
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        return;
    }
    v101 = (struct s_140bc6d50_33 *)local_78;
    v102 = v101->f0x8_32 - v101->f0x34_32;
    if (v102 < 4) {
        v103 = 1;
    } else {
        v104 = v102 >> 1;
        v103 = (uint32_t)1 << ((uint8_t)((32 - clz32(v104 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v104 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v102 < 1) {
        return;
    }
    v105 = v101->f0x48_32;
    if (v105 != 0) {
        if (v105 >= v103 && v105 <= v103) {
            return;
        }
    }
    v101->f0x48_32 = v103;
    sub_14030ce40(v101);
    return;
}
