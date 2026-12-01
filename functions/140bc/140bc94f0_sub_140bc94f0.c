/* sub_140bc94f0 @ 0x140bc94f0
 * 2040 bytes, 99 blocks, 547 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc97c6 sub_140bc4910
 *   0x140bc9810 sub_1402d86e0
 *   0x140bc9834 sub_140bc9210
 *   0x140bc98d7 sub_140bc73b0
 *   0x140bc9b4d sub_140bc4910
 *   0x140bc9b8a sub_140bc4910
 *   0x140bc9bd8 sub_140bc4910
 *   0x140bc9c19 sub_140bc9210
 *   0x140bc9c2e sub_1402d86e0
 *   0x140bc9cc7 sub_14030ce40
 * structure: 49 ifs, 0 switches, 8 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc94f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bc94f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc94f0_32 * */
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[68];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc94f0_0) == 276, "");

struct s_140bc9210_1; /* likely: accessed elsewhere (types.h) */

struct s_140bc94f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc94f0_32 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc94f0_32) == 160, "");

struct s_140bc94f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc94f0_33) == 76, "");

struct s_140bc94f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc94f0_34) == 160, "");

struct s_140bc94f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc94f0_35) == 76, "");

// 0x140bc94f0 sub_140bc94f0 (2040 bytes)
// likely: that there is no result (heuristic)
void sub_140bc94f0(struct s_140bc94f0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v47, *v54, *v61, *v104, *v111;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v46, v49, v53, v62, v64, v65, v68, v86, v87, v90, v106, v110,
        v114;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v48, v52, v58, v60, v63, v66, v70, v72,
        v77, v81, v82, v88, v92, v94, v99, v105, v109, v113, v117, v119;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v45, v55, v57,
        v59, v67, v69, v71, v73, v74, v75, v76, v84, v85, v89, v91, v93, v95, v96, v97, v98, v103, v116,
        v118;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v44, v78, v79, v80, v100, v101, v102;
    uint8_t v24, v83;
    struct s_140bc9210_1 *v50;
    struct s_140bc94f0_32 *v51, *v108;
    struct s_140bc94f0_33 *v56;
    struct s_140bc9210_1 *v107;
    struct s_140bc94f0_34 *v112;
    struct s_140bc94f0_35 *v115;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint32_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a1 + 152;
    *(uint32_u *)local_138 = 0;
    *(uint32_u *)&local_138[4] = 1;
    v2 = (uint64_t)a1 + 168;
    *(uint64_u *)&local_138[8] = v2;
    *(uint32_u *)local_128 = 0xffffffff;
    *(uint32_u *)&local_128[4] = 0;
    *(uint32_u *)&local_128[8] = 0;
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
                *(uint32_u *)local_138 = v12;
                v13 = v11 + 32;
                *(uint32_u *)&local_128[8] = v13;
                if (v12 > v6) {
                    *(uint32_u *)&local_128[4] = v3;
                    goto L_140bc95e6;
                }
                v14 = *(uint32_u *)(v5 + ((int64_t)v10 << 2) + 4);
                *(uint32_u *)local_128 = 0xffffffff;
                v10 = v12;
                v11 = v13;
            } while (v14 == 0);
            v8 = v14;
            v9 = v13;
        }
        v15 = ~(uint32_t)(v8 - 1) & (uint32_t)v8;
        *(uint32_u *)&local_138[4] = v15;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)v15 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v9 - v16 + 31;
        *(uint32_u *)&local_128[4] = v17;
        if (v17 > v3) {
            *(uint32_u *)&local_128[4] = v3;
        }
    }
L_140bc95e6:
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_138;
    v18 = *(uint128_u *)local_128;
    *(uint128_u *)&local_108[24] = v18;
    v19 = *(uint128_u *)local_108;
    v20 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_108[40] = v1;
    *(uint128_u *)local_c8 = v19;
    *(uint128_u *)local_b8 = v20;
    v21 = insert128(*(uint128_u *)&local_108[32], (uint64_t)v_shuffle64x2(v18, v18, 1, 3), 0, 64);
    *(uint128_u *)&local_108[32] = v21;
    local_a8 = v21;
    local_98 = (uint64_t)v1;
    *(uint64_u *)local_90 = 0;
    v22 = a1->f0xc0_32;
    v23 = v22 >> 5;
    *(uint32_u *)local_138 = v23;
    v24 = (uint32_t)v22 & 0x1f;
    *(uint32_u *)&local_138[4] = shl32(1, v24);
    *(uint64_u *)&local_138[8] = v2;
    v25 = shl32(0xffffffff, v24);
    *(uint32_u *)local_128 = v25;
    *(uint32_u *)&local_128[4] = v22;
    v26 = (uint32_t)v22 & 0xffffffe0;
    *(uint32_u *)&local_128[8] = v26;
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
                *(uint32_u *)local_138 = v35;
                v36 = v34 + 32;
                *(uint32_u *)&local_128[8] = v36;
                if (v35 > v29) {
                    *(uint32_u *)&local_128[4] = v3;
                    goto L_140bc970f;
                }
                v37 = *(uint32_u *)(v28 + ((int64_t)v33 << 2) + 4);
                *(uint32_u *)local_128 = 0xffffffff;
                v33 = v35;
                v34 = v36;
            } while (v37 == 0);
            v31 = v37;
            v32 = v36;
        }
        v38 = ~(uint32_t)(v31 - 1) & (uint32_t)v31;
        *(uint32_u *)&local_138[4] = v38;
        if (v38 != 0) {
            v39 = 31 - (uint32_t)(v38 == 0 ? (uint64_t)v38 : (uint64_t)(31 - clz32(v38)));
        } else {
            v39 = 32;
        }
        v40 = v32 - v39 + 31;
        *(uint32_u *)&local_128[4] = v40;
        if (v40 > v3) {
            *(uint32_u *)&local_128[4] = v3;
        }
    }
L_140bc970f:
    *(ptr_u *)local_108 = v1;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_138;
    v41 = *(uint128_u *)local_128;
    *(uint128_u *)&local_108[24] = v41;
    v42 = *(uint128_u *)local_108;
    v43 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_118[8] = v1;
    local_78 = v42;
    local_68 = v43;
    v44 = insert128(*(uint128_u *)local_118, (uint64_t)v_shuffle64x2(v41, v41, 1, 3), 0, 64);
    *(uint128_u *)local_118 = v44;
    local_58 = v44;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    v45 = *(uint32_u *)&local_108[28];
    v46 = *(uint64_u *)&local_108[16];
    for (;;) {
        v47 = *(ptr_u *)local_c8;
        v48 = *(uint32_u *)&local_b8[12];
        if ((uint32_t)v48 == v45 && *(uint64_u *)local_b8 == v46 && (uint64_t)v47 == (uint64_t)a1 + 152) break;
        v49 = (int64_t)v48 * 88 + *(uint64_u *)v47;
        v50 = *(ptr_u *)v49;
        v51 = (struct s_140bc94f0_32 *)a1->f0x80_64;
        if (v51 == NULL) goto continue_b31;
        while (v51 != a2) {
            sub_140bc4910((void *)v51 + 152, &shadow_3, v50);
            v52 = shadow_3;
            if (v52 == -1) goto continue_140bc97f4;
            v53 = (int64_t)v52 * 88 + v51->f0x98_64;
            v54 = (void *)(v53 == 0 ? 0 : v53 + 8);
            if (v54 != NULL) {
                a1 = (struct s_140bc94f0_0 *)shadow_0;
                sub_140bc9210(a1, v50, v54, v49 + 8, shadow_2);
                goto continue_b31;
            }
        continue_140bc97f4:
            v51 = (struct s_140bc94f0_32 *)v51->f0x80_64;
            if (v51 == NULL) {
                a1 = (struct s_140bc94f0_0 *)shadow_0;
                goto continue_b31;
            }
        }
        a1 = (struct s_140bc94f0_0 *)shadow_0;
    continue_b31:
        *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_b8[8] & ~*(uint32_u *)&local_c8[12];
        sub_1402d86e0(&local_c8[8]);
    }
    if (*(uint32_u *)local_90 == 0) {
        v55 = 1;
    } else if (*(uint32_u *)&local_90[4] == 0) {
        v55 = 1;
    } else {
        v56 = (struct s_140bc94f0_33 *)local_98;
        v57 = v56->f0x8_32 - v56->f0x34_32;
        if (v57 < 4) {
            v58 = 1;
            v55 = 1;
        } else {
            v59 = v57 >> 1;
            v58 = (uint32_t)1 << ((uint8_t)((32 - clz32(v59 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v59 + 8)) << 26)) >> 31)) & 0x1f);
            v55 = 1;
        }
        if ((int32_t)v57 >= 1) {
            v60 = v56->f0x48_32;
            if (v60 != 0) {
                if (v60 >= v58 && v60 <= v58) goto L_b44;
            }
            v56->f0x48_32 = v58;
            sub_140bc73b0(v56);
        }
    }
L_b44:
    v61 = (void *)a1 + 232;
    *(uint32_u *)local_138 = 0;
    *(uint32_u *)&local_138[4] = v55;
    v62 = (uint64_t)a1 + 248;
    *(uint64_u *)&local_138[8] = v62;
    *(uint32_u *)local_128 = 0xffffffff;
    *(uint64_u *)&local_128[4] = 0;
    v63 = a1->f0x110_32;
    if (v63 != 0) {
        v64 = a1->f0x108_64;
        v65 = (v64 == 0 ? v62 : 0) | v64;
        v66 = (v63 - 1) / 32;
        v67 = *(uint32_u *)v65;
        if (v67 != 0) {
            v68 = v67;
            v69 = 0;
        } else {
            v70 = 0;
            v71 = 0;
            do {
                v72 = v70 + 1;
                *(uint32_u *)local_138 = v72;
                v73 = v71 + 32;
                *(uint32_u *)&local_128[8] = v73;
                if (v72 > v66) {
                    *(uint32_u *)&local_128[4] = v63;
                    goto L_140bc99ab;
                }
                v74 = *(uint32_u *)(v65 + ((int64_t)v70 << 2) + 4);
                *(uint32_u *)local_128 = 0xffffffff;
                v70 = v72;
                v71 = v73;
            } while (v74 == 0);
            v68 = v74;
            v69 = v73;
        }
        v75 = ~(uint32_t)(v68 - 1) & (uint32_t)v68;
        *(uint32_u *)&local_138[4] = v75;
        if (v75 != 0) {
            v76 = 31 - (uint32_t)(v75 == 0 ? (uint64_t)v75 : (uint64_t)(31 - clz32(v75)));
        } else {
            v76 = 32;
        }
        v77 = v69 - v76 + 31;
        *(uint32_u *)&local_128[4] = v77;
        if (v77 > v63) {
            *(uint32_u *)&local_128[4] = v63;
        }
    }
L_140bc99ab:
    *(ptr_u *)local_108 = v61;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_138;
    v78 = *(uint128_u *)local_128;
    *(uint128_u *)&local_108[24] = v78;
    v79 = *(uint128_u *)local_108;
    v80 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_108[40] = v61;
    *(uint128_u *)local_c8 = v79;
    *(uint128_u *)local_b8 = v80;
    local_a8 = insert128(*(uint128_u *)&local_108[32], (uint64_t)v_shuffle64x2(v78, v78, 1, 3), 0, 64);
    local_98 = (uint64_t)v61;
    *(uint64_u *)local_90 = 0;
    v81 = a1->f0x110_32;
    v82 = v81 >> 5;
    *(uint32_u *)local_138 = v82;
    v83 = (uint32_t)v81 & 0x1f;
    *(uint32_u *)&local_138[4] = shl32(v55, v83);
    *(uint64_u *)&local_138[8] = v62;
    v84 = shl32(0xffffffff, v83);
    *(uint32_u *)local_128 = v84;
    *(uint32_u *)&local_128[4] = v81;
    v85 = (uint32_t)v81 & 0xffffffe0;
    *(uint32_u *)&local_128[8] = v85;
    if (v81 != v63) {
        v86 = a1->f0x108_64;
        v87 = (v86 == 0 ? v62 : 0) | v86;
        v88 = (v63 - 1) / 32;
        v89 = v84 & *(uint32_u *)(v87 + ((int64_t)v82 << 2));
        if (v89 != 0) {
            v90 = v89;
            v91 = v85;
        } else {
            v92 = v82;
            v93 = v85;
            do {
                v94 = v92 + 1;
                *(uint32_u *)local_138 = v94;
                v95 = v93 + 32;
                *(uint32_u *)&local_128[8] = v95;
                if (v94 > v88) {
                    *(uint32_u *)&local_128[4] = v63;
                    goto L_b64;
                }
                v96 = *(uint32_u *)(v87 + ((int64_t)v92 << 2) + 4);
                *(uint32_u *)local_128 = 0xffffffff;
                v92 = v94;
                v93 = v95;
            } while (v96 == 0);
            v90 = v96;
            v91 = v95;
        }
        v97 = ~(uint32_t)(v90 - 1) & (uint32_t)v90;
        *(uint32_u *)&local_138[4] = v97;
        if (v97 != 0) {
            v98 = 31 - (uint32_t)(v97 == 0 ? (uint64_t)v97 : (uint64_t)(31 - clz32(v97)));
        } else {
            v98 = 32;
        }
        v99 = v91 - v98 + 31;
        *(uint32_u *)&local_128[4] = v99;
        if (v99 > v63) {
            *(uint32_u *)&local_128[4] = v63;
        }
    }
L_b64:
    *(ptr_u *)local_108 = v61;
    *(uint128_u *)&local_108[8] = *(uint128_u *)local_138;
    v100 = *(uint128_u *)local_128;
    *(uint128_u *)&local_108[24] = v100;
    v101 = *(uint128_u *)local_108;
    v102 = *(uint128_u *)&local_108[16];
    *(ptr_u *)&local_118[8] = v61;
    local_78 = v101;
    local_68 = v102;
    local_58 = insert128(*(uint128_u *)local_118, (uint64_t)v_shuffle64x2(v100, v100, 1, 3), 0, 64);
    local_48 = (uint64_t)v61;
    local_40 = 0;
    v103 = *(uint32_u *)&local_108[28];
    for (;;) {
        v104 = *(ptr_u *)local_c8;
        v105 = *(uint32_u *)&local_b8[12];
        if ((uint32_t)v105 == v103 && *(uint64_u *)local_b8 == *(uint64_u *)&local_108[16] && v104 == v61) break;
        v106 = *(uint64_u *)v104 + (int64_t)v105 * 24;
        v107 = *(ptr_u *)v106;
        if (*(uint32_u *)sub_140bc4910((void *)a1 + 152, local_88, v107) != -1) goto continue_b81;
        v108 = (struct s_140bc94f0_32 *)a1->f0x80_64;
        if (v108 == NULL) goto continue_b81;
        while (v108 != a2) {
            sub_140bc4910((void *)v108 + 152, &shadow_3, v107);
            v109 = shadow_3;
            if (v109 == -1) goto continue_140bc9bb8;
            v110 = (int64_t)v109 * 88 + v108->f0x98_64;
            v111 = (void *)(v110 == 0 ? 0 : v110 + 8);
            if (v111 == NULL) goto continue_140bc9bb8;
            v112 = *(ptr_u *)(v106 + 8);
            sub_140bc4910((void *)v112 + 152, &local_d8, v107);
            v113 = local_d8;
            if (v113 == -1) {
                v114 = 0;
            } else {
                v114 = (int64_t)v113 * 88 + v112->f0x98_64;
            }
            sub_140bc9210(v112, v107, v111, v114 == 0 ? 0 : v114 + 8, shadow_2);
            break;
        continue_140bc9bb8:
            v108 = (struct s_140bc94f0_32 *)v108->f0x80_64;
            if (v108 == NULL) break;
        }
        a1 = (struct s_140bc94f0_0 *)shadow_0;
    continue_b81:
        *(uint32_u *)&local_b8[8] = *(uint32_u *)&local_b8[8] & ~*(uint32_u *)&local_c8[12];
        sub_1402d86e0(&local_c8[8]);
    }
    if (*(uint32_u *)local_90 == 0 || *(uint32_u *)&local_90[4] == 0) {
        return;
    }
    v115 = (struct s_140bc94f0_35 *)local_98;
    v116 = v115->f0x8_32 - v115->f0x34_32;
    if (v116 < 4) {
        v117 = 1;
    } else {
        v118 = v116 >> 1;
        v117 = (uint32_t)1 << ((uint8_t)((32 - clz32(v118 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v118 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v116 < 1) {
        return;
    }
    v119 = v115->f0x48_32;
    if (v119 != 0) {
        if (v119 >= v117 && v119 <= v117) {
            return;
        }
    }
    v115->f0x48_32 = v117;
    sub_14030ce40(v115);
    return;
}
