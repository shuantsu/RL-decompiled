/* sub_140bcb590 @ 0x140bcb590
 * 1760 bytes, 83 blocks, 492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcb827 sub_140bc80b0
 *   0x140bcb849 sub_140bc4c40
 *   0x140bcb860 sub_140bc7580
 *   0x140bcb871 sub_1402d86e0
 *   0x140bcb913 sub_140bc73b0
 *   0x140bcbb7c sub_140bc80b0
 *   0x140bcbb9e sub_140bc4c40
 *   0x140bcbbb5 sub_140bc7580
 *   0x140bcbbc6 sub_1402d86e0
 *   0x140bcbc49 sub_14030ce40
 * structure: 42 ifs, 0 switches, 6 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bcb590(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bcb590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bcb590_32 * */
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[68];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb590_0) == 276, "");

struct s_140bcb590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc7580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb590_32) == 136, "");

struct s_140bc7580_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcb590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb590_33) == 76, "");

struct s_140bcb590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcb590_34) == 76, "");

// 0x140bcb590 sub_140bcb590 (1760 bytes)
// likely: that there is no result (heuristic)
void sub_140bcb590(struct s_140bcb590_0 *a1)
{
    void *v1, *v46, *v56, *v99;
    uint64_t v2, v4, v5, v8, v27, v28, v31, v45, v49, v57, v59, v60, v63, v81, v82, v85, v98, v102, v103,
        v104;
    int32_t v3, v6, v10, v12, v17, v22, v23, v29, v33, v35, v40, v47, v53, v55, v58, v61, v65, v67, v72,
        v76, v77, v83, v87, v89, v94, v100, v108, v110;
    uint32_t v7, v9, v11, v13, v14, v15, v16, v25, v26, v30, v32, v34, v36, v37, v38, v39, v52, v54, v62,
        v64, v66, v68, v69, v70, v71, v79, v80, v84, v86, v88, v90, v91, v92, v93, v107, v109;
    uint128_t v18, v19, v20, v21, v41, v42, v43, v44, v73, v74, v75, v95, v96, v97;
    uint8_t v24, v78;
    struct s_140bcb590_32 *v48, *v101;
    struct s_140bc7580_0 *v50, *v105;
    struct s_140bcb590_33 *v51;
    struct s_140bcb590_34 *v106;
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
                    goto L_140bcb686;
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
L_140bcb686:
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
                    goto L_140bcb79d;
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
L_140bcb79d:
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
    v45 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v46 = *(ptr_u *)local_a8;
        v47 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v47 == *(uint32_u *)&local_d8[28] && *(uint64_u *)local_98 == v45 && v46 == v1) break;
        v48 = (struct s_140bcb590_32 *)a1->f0x80_64;
        v49 = *(uint64_u *)((int64_t)v47 * 88 + *(uint64_u *)v46);
        if ((uint32_t)sub_140bc80b0((void *)v48 + 232, v49, a1) == 0) goto continue_b28;
        v50 = (struct s_140bc7580_0 *)v48->f0x80_64;
        if (v50 == NULL) goto continue_b28;
        if (sub_140bc4c40((void *)v50 + 232, v49, v48) == 0) {
            sub_140bc7580(v48->f0x80_64, v49, a1);
        }
    continue_b28:
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v51 = (struct s_140bcb590_33 *)local_78;
        v52 = v51->f0x8_32 - v51->f0x34_32;
        if (v52 < 4) {
            v53 = 1;
        } else {
            v54 = v52 >> 1;
            v53 = (uint32_t)1 << ((uint8_t)((32 - clz32(v54 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v54 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v52 >= 1) {
            v55 = v51->f0x48_32;
            if (v55 != 0) {
                if (v55 >= v53 && v55 <= v53) goto L_140bcb919;
            }
            v51->f0x48_32 = v53;
            sub_140bc73b0(v51);
        }
    }
L_140bcb919:
    v56 = (void *)a1 + 232;
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    v57 = (uint64_t)a1 + 248;
    *(uint64_u *)&local_108[8] = v57;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v58 = a1->f0x110_32;
    if (v58 != 0) {
        v59 = a1->f0x108_64;
        v60 = (v59 == 0 ? v57 : 0) | v59;
        v61 = (v58 - 1) / 32;
        v62 = *(uint32_u *)v60;
        if (v62 != 0) {
            v63 = v62;
            v64 = 0;
        } else {
            v65 = 0;
            v66 = 0;
            do {
                v67 = v65 + 1;
                *(uint32_u *)local_108 = v67;
                v68 = v66 + 32;
                *(uint32_u *)&local_f8[8] = v68;
                if (v67 > v61) {
                    *(uint32_u *)&local_f8[4] = v58;
                    goto L_140bcb9d9;
                }
                v69 = *(uint32_u *)(v60 + ((int64_t)v65 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v65 = v67;
                v66 = v68;
            } while (v69 == 0);
            v63 = v69;
            v64 = v68;
        }
        v70 = ~(uint32_t)(v63 - 1) & (uint32_t)v63;
        *(uint32_u *)&local_108[4] = v70;
        if (v70 != 0) {
            v71 = 31 - (uint32_t)(v70 == 0 ? (uint64_t)v70 : (uint64_t)(31 - clz32(v70)));
        } else {
            v71 = 32;
        }
        v72 = v64 - v71 + 31;
        *(uint32_u *)&local_f8[4] = v72;
        if (v72 > v58) {
            *(uint32_u *)&local_f8[4] = v58;
        }
    }
L_140bcb9d9:
    *(ptr_u *)local_d8 = v56;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v73 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v73;
    v74 = *(uint128_u *)local_d8;
    v75 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = v56;
    *(uint128_u *)local_a8 = v74;
    *(uint128_u *)local_98 = v75;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v73, v73, 1, 3), 0, 64);
    local_78 = (uint64_t)v56;
    *(uint64_u *)local_70 = 0;
    v76 = a1->f0x110_32;
    v77 = v76 >> 5;
    *(uint32_u *)local_108 = v77;
    v78 = (uint32_t)v76 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v78);
    *(uint64_u *)&local_108[8] = v57;
    v79 = shl32(0xffffffff, v78);
    *(uint32_u *)local_f8 = v79;
    *(uint32_u *)&local_f8[4] = v76;
    v80 = (uint32_t)v76 & 0xffffffe0;
    *(uint32_u *)&local_f8[8] = v80;
    if (v76 != v58) {
        v81 = a1->f0x108_64;
        v82 = (v81 == 0 ? v57 : 0) | v81;
        v83 = (v58 - 1) / 32;
        v84 = v79 & *(uint32_u *)(v82 + ((int64_t)v77 << 2));
        if (v84 != 0) {
            v85 = v84;
            v86 = v80;
        } else {
            v87 = v77;
            v88 = v80;
            do {
                v89 = v87 + 1;
                *(uint32_u *)local_108 = v89;
                v90 = v88 + 32;
                *(uint32_u *)&local_f8[8] = v90;
                if (v89 > v83) {
                    *(uint32_u *)&local_f8[4] = v58;
                    goto L_b59;
                }
                v91 = *(uint32_u *)(v82 + ((int64_t)v87 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v87 = v89;
                v88 = v90;
            } while (v91 == 0);
            v85 = v91;
            v86 = v90;
        }
        v92 = ~(uint32_t)(v85 - 1) & (uint32_t)v85;
        *(uint32_u *)&local_108[4] = v92;
        if (v92 != 0) {
            v93 = 31 - (uint32_t)(v92 == 0 ? (uint64_t)v92 : (uint64_t)(31 - clz32(v92)));
        } else {
            v93 = 32;
        }
        v94 = v86 - v93 + 31;
        *(uint32_u *)&local_f8[4] = v94;
        if (v94 > v58) {
            *(uint32_u *)&local_f8[4] = v58;
        }
    }
L_b59:
    *(ptr_u *)local_d8 = v56;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v95 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v95;
    v96 = *(uint128_u *)local_d8;
    v97 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = v56;
    local_68 = v96;
    local_58 = v97;
    local_48 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v95, v95, 1, 3), 0, 64);
    local_38 = (uint64_t)v56;
    local_30 = 0;
    v98 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v99 = *(ptr_u *)local_a8;
        v100 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v100 == *(uint32_u *)&local_d8[28] && *(uint64_u *)local_98 == v98 && v99 == v56) break;
        v101 = (struct s_140bcb590_32 *)a1->f0x80_64;
        v102 = *(uint64_u *)v99 + (int64_t)v100 * 24;
        v103 = *(uint64_u *)(v102 + 8);
        v104 = *(uint64_u *)v102;
        if ((uint32_t)sub_140bc80b0((void *)v101 + 232, v104, v103) == 0) goto continue_b67;
        v105 = (struct s_140bc7580_0 *)v101->f0x80_64;
        if (v105 == NULL) goto continue_b67;
        if (sub_140bc4c40((void *)v105 + 232, v104, v101) == 0) {
            sub_140bc7580(v101->f0x80_64, v104, v103);
        }
    continue_b67:
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        return;
    }
    v106 = (struct s_140bcb590_34 *)local_78;
    v107 = v106->f0x8_32 - v106->f0x34_32;
    if (v107 < 4) {
        v108 = 1;
    } else {
        v109 = v107 >> 1;
        v108 = (uint32_t)1 << ((uint8_t)((32 - clz32(v109 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v109 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v107 < 1) {
        return;
    }
    v110 = v106->f0x48_32;
    if (v110 != 0) {
        if (v110 >= v108 && v110 <= v108) {
            return;
        }
    }
    v106->f0x48_32 = v108;
    sub_14030ce40(v106);
    return;
}
