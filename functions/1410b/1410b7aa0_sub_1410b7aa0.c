/* sub_1410b7aa0 @ 0x1410b7aa0
 * 1625 bytes, 85 blocks, 440 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b7ba0 __chkstk
 *   0x1410b7bd4 __chkstk
 *   0x1410b7cf7 sub_1410bba50
 *   0x1410b7e13 (indirect)
 *   0x1410b7efc __chkstk
 *   0x1410b7fb0 sub_1410bba50
 *   0x1410b8086 (indirect)
 * structure: 48 ifs, 0 switches, 16 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410b7aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b7aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1410b7aa0_32 * */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_0) == 64, "");

struct s_1410b7aa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_1) == 39, "");

struct s_1410b7aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_32) == 72, "");

struct s_1410b7aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_33) == 16, "");

struct s_1410bba50_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b7aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_34) == 72, "");

struct s_1410b7aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7aa0_35) == 72, "");

// 0x1410b7aa0 sub_1410b7aa0 (1625 bytes)
// likely: the result (heuristic)
int32_t sub_1410b7aa0(struct s_1410b7aa0_0 *a1, struct s_1410b7aa0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    struct s_1410b7aa0_32 *v1;
    int32_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v39, v40, v41, v42, v43, v44, v45, v46, v48, v60,
        v66, v88, v98, v101, v102;
    uint64_t v4, v7, v14, v15, v16, v17, v21, v24, v26, v27, v29, v32, v35, v37, v51, v52, v53, v54, v56,
        v57, v58, v63, v70, v74, v76, v78, v82, v92, v94, v96;
    uint8_t v6;
    uint32_t v18, v19, v23, v28, v30, v33, v34, v55, v67, v81, v83, v85, v86, v87, v89, v97, v99, v100;
    int64_t v20, v22, v25, v47, v50, v61, v62, v64, v65, v69, v71, v72, v73, v75, v77, v80, v84, v93;
    int8_t v31;
    void *v36, *v38, *v49, *v79, *v90, *v91, *v95;
    bool v59;
    struct s_1410b7aa0_33 *v68;
    uint8_t local_b8[48];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = (struct s_1410b7aa0_32 *)a1->f0x18_64;
    v2 = a2->f0x20_32;
    v3 = a2->f0x18_32;
    v4 = ((uint64_t)a2->f0x25_8 << 5) + v1->f0x40_64;
    local_60 = v4;
    shadow_3 = rbx;
    v5 = a2->f0x0_32;
    v6 = *(uint8_t *)(v4 + 26);
    v7 = (int32_t)a1->f0x3c_32;
    local_58 = (uint64_t)v1;
    local_88 = v2;
    shadow_1 = v6;
    v8 = *(uint32_u *)((void *)v1 + (v7 << 2));
    v9 = a2->f0x1c_32;
    local_68 = v6;
    if (v5 > 1) {
        v10 = (int32_t)(v8 * a5) >> 1;
        v11 = (v9 >= v10 ? v10 : v9) - v3;
        if (v11 < 1) {
            return 0;
        }
        v12 = v11 / v2;
        v13 = (uint32_t)((uint64_t)v6 - 1) + v12;
        v14 = v13 - v13 % v6;
        v15 = v14 + 15;
        if (v15 <= v14) {
            v15 = 0xffffffffffffff0;
        }
        __chkstk();
        v16 = (uint64_t)local_b8 - (v15 & 0xfffffffffffffff0);
        v17 = v16 + 48;
        v18 = *(uint32_u *)(a4 + 4) | *(uint32_u *)a4;
        local_70 = v17;
        local_84 = (v3 - (v3 >> 31)) >> 1;
        if (v18 == 0) {
            return 0;
        }
        *(uint64_u *)local_78 = v12;
        local_88 = 0;
        v19 = (v2 - (v2 >> 31)) >> 1;
        if ((int8_t)a2->f0x26_8 < 1) {
            return 0;
        }
        v20 = v12;
        v21 = 0;
        do {
            if (v20 < 1) goto continue_b82;
            v22 = 0;
            v23 = 0;
            for (;;) {
                if ((uint32_t)v21 == 0) {
                    v24 = local_68;
                    v25 = v24 - 2;
                    *(uint8_t *)(v24 + v22 + v17 - 1) = 1;
                    if (v25 >= 0) {
                        v26 = v22 + v25 + v17;
                        v27 = v24 - 1;
                        do {
                            *(uint8_t *)v26 = *(uint8_t *)(v26 + 1) * a2->f0x24_8;
                            v26 = v26 - 1;
                            v27 = v27 - 1;
                        } while (v27 != 0);
                    }
                    v28 = (uint32_t)sub_1410bba50(local_60, a1);
                    if ((uint32_t)v24 != 0) {
                        v29 = v22 + v17;
                        do {
                            v30 = *(int8_t *)v29;
                            v31 = v28 / v30;
                            *(uint8_t *)v29 = v31;
                            v29 = v29 + 1;
                            v28 = v28 - v31 * v30;
                            v24 = v24 - 1;
                        } while (v24 != 0);
                        v21 = local_88;
                        goto L_b74;
                    }
                    v21 = local_88;
                    v20 = *(uint64_u *)local_78;
                }
                if (shadow_1 == 0) goto continue_b80;
            L_b74:
                v32 = v21;
                v33 = v23 * v19 + local_84;
                v34 = 0;
                for (;;) {
                    if (v22 >= *(int64_u *)local_78) goto break_b81;
                    v35 = *(int8_t *)(v22 + local_70);
                    if ((*(uint8_t *)(v35 + a2->f0x8_64) & (uint8_t)rol32(1, (uint8_t)v21 & 0x1f)) != 0) {
                        v36 = (void *)a2->f0x10_64;
                        v37 = shadow_0;
                        *(uint32_u *)(v16 + 32) = v19;
                        v38 = (void *)(((uint64_t)*(uint8_t *)(v36 + (int32_t)(v32 + (v35 << 3))) << 5) + *(uint64_u *)(local_58 + 64));
                        VCALL((uint64_t)v38 + 16, 9)(v38, shadow_2, v33, v37, v19) /* likely */;
                        v32 = local_88;
                    }
                    v39 = v34 + 1;
                    v23 = v23 + 1;
                    v22 = v22 + 1;
                    if (v39 >= (int32_t)shadow_1) {
                        v20 = *(uint64_u *)local_78;
                        v17 = local_70;
                        a1 = (struct s_1410b7aa0_0 *)shadow_0;
                        break;
                    }
                    v33 = v33 + v19;
                    v34 = v39;
                }
            continue_b80:
                v21 = local_88;
                if (v22 >= v20) {
                    v32 = v21;
                    break;
                }
            }
        break_b81:
            v21 = v32;
            v17 = local_70;
            a1 = (struct s_1410b7aa0_0 *)shadow_0;
        continue_b82:
            v40 = (int8_t)a2->f0x26_8;
            v41 = (uint32_t)v21 + 1;
            local_88 = v41;
            v20 = *(uint64_u *)local_78;
            v21 = (uint32_t)v41;
        } while (v41 < v40);
    } else {
        v42 = v8 >> 1;
        v43 = (v9 >= v42 ? v42 : v9) - v3;
        if (v43 < 1) {
            return 0;
        }
        v44 = a5;
        v45 = v43 / v2;
        v46 = (uint32_t)((uint64_t)v6 - 1) + v45;
        if (v44 < 1) {
            return 0;
        }
        v47 = 0;
        v48 = 0;
        v49 = a3;
        do {
            if (*(uint32_u *)(a4 + (v47 << 2)) != 0) {
                *(uint64_u *)v49 = *(uint64_u *)(a3 + (v47 << 3));
                v48 = v48 + 1;
                v49 = v49 + 8;
            }
            v47 = v47 + 1;
        } while (v47 < v44);
        if (v48 == 0) {
            return 0;
        }
        v50 = v48;
        v51 = v50 << 3;
        v52 = v51 + 15;
        if (v52 <= v51) {
            v52 = 0xffffffffffffff0;
        }
        __chkstk();
        v53 = (uint64_t)local_b8 - (v52 & 0xfffffffffffffff0);
        v54 = v53 + 48;
        v55 = v46 - v46 % v6;
        local_48 = v54;
        v56 = (int32_t)(v55 * v48);
        v57 = v56 + 15;
        if (v57 <= v56) {
            v57 = 0xffffffffffffff0;
        }
        __chkstk();
        v58 = v53 - (v57 & 0xfffffffffffffff0);
        *(uint64_u *)v54 = v58 + 48;
        v59 = v48 < 2;
        if (!v59) {
            v60 = v55;
            v61 = 1;
            do {
                *(uint64_u *)(v54 + (v61 << 3)) = v60 + *(uint64_u *)v54;
                v61 = v61 + 1;
                v60 = v60 + v55;
            } while (v61 < v50);
        }
        local_70 = v45;
        local_7c = 0;
        if ((int8_t)a2->f0x26_8 < 1) {
            return 0;
        }
        v62 = v45;
        v63 = 0;
        v64 = v6;
        do {
            local_80 = 0;
            if (v62 < 1) goto continue_b54;
            v65 = 0;
            v66 = shadow_1;
            v67 = 0;
            do {
                if ((uint32_t)v63 != 0) {
                    v68 = (struct s_1410b7aa0_33 *)shadow_0;
                } else {
                    v69 = v64 - 2;
                    *(uint8_t *)(v64 + v65 + *(uint64_u *)v54 - 1) = 1;
                    if (v69 >= 0) {
                        do {
                            v70 = v69 + v65 + *(uint64_u *)v54;
                            v69 = v69 - 1;
                            *(uint8_t *)v70 = *(uint8_t *)(v70 + 1) * a2->f0x24_8;
                        } while (v69 > -1);
                    }
                    if (v59) {
                        if (v48 < 1) {
                            v68 = (struct s_1410b7aa0_33 *)shadow_0;
                            goto L_b37;
                        }
                    } else {
                        v71 = v64 - 1;
                        v72 = 1;
                        do {
                            if (v71 < 0) goto continue_1410b7cce;
                            v73 = v71;
                            do {
                                v74 = v54 + (v72 << 3);
                                v75 = v73 - 1;
                                *(uint8_t *)(*(uint64_u *)v74 + v73 + v65) = *(uint8_t *)(v73 + v65 + *(uint64_u *)(v74 - 8));
                                v73 = v75;
                            } while (v73 > -1);
                        continue_1410b7cce:
                            v72 = v72 + 1;
                        } while (v72 < v50);
                    }
                    v68 = (struct s_1410b7aa0_33 *)shadow_0;
                    v76 = v54;
                    v77 = 0;
                    do {
                        v78 = sub_1410bba50(local_60, v68);
                        v68 = (struct s_1410b7aa0_33 *)shadow_0;
                        if ((int32_t)v68->f0xc_32 < 0) {
                            return 0;
                        }
                        if (shadow_1 == 0) goto continue_1410b7d4e;
                        v79 = *(ptr_u *)v76;
                        v80 = 0;
                        v81 = v78;
                        do {
                            v82 = (uint64_t)v79 + v80 + v65;
                            v83 = *(int8_t *)v82;
                            *(uint8_t *)v82 = v81 / v83;
                            v79 = *(ptr_u *)v76;
                            v84 = v80 + 1;
                            v81 = v81 - *(int8_t *)(v79 + v80 + v65) * v83;
                            v80 = v84;
                        } while (v80 < v64);
                    continue_1410b7d4e:
                        v77 = v77 + 1;
                        v76 = v76 + 8;
                    } while (v77 < v50);
                    v67 = local_80;
                    v63 = local_7c;
                L_b37:
                    v66 = shadow_1;
                    v62 = local_70;
                }
                *(uint32_u *)local_78 = 0;
                if (v66 == 0) continue;
                v85 = local_88;
                v86 = v67 * v85;
                local_84 = v86;
                v87 = v86;
                v88 = 0;
                v89 = v85;
                do {
                    if (v65 >= v62) {
                        v64 = local_68;
                        goto continue_b54;
                    }
                    if (v48 < 1) goto continue_b47;
                    v90 = (void *)shadow_2;
                    v91 = v90;
                    v92 = v63;
                    v93 = 0;
                    do {
                        v94 = *(int8_t *)(v65 + *(uint64_u *)(v91 + (v54 - (uint64_t)v90)));
                        if ((*(uint8_t *)(v94 + a2->f0x8_64) & (uint8_t)rol32(1, (uint8_t)v63 & 0x1f)) != 0) {
                            v95 = (void *)(((uint64_t)*(uint8_t *)((int32_t)(v92 + (v94 << 3)) + a2->f0x10_64) << 5) + *(uint64_u *)(local_58 + 64));
                            local_50 = *(uint64_u *)v91 + ((int64_t)(int32_t)(a2->f0x18_32 + v87) << 2);
                            v96 = *(uint64_u *)(*(uint64_u *)(v95 + 16) + 72);
                            v97 = local_88;
                            *(uint32_u *)(v58 + 32) = v97;
                            ((fn_t)v96)(v95, &local_50, 0, v68, v97) /* likely */;
                            v92 = local_7c;
                            v87 = local_84;
                        }
                        v93 = v93 + 1;
                        v91 = v91 + 8;
                        v68 = (struct s_1410b7aa0_33 *)shadow_0;
                    } while (v93 < v50);
                    v88 = *(uint32_u *)local_78;
                    v67 = local_80;
                    v89 = local_88;
                    v66 = shadow_1;
                    v63 = v92;
                    v54 = local_48;
                continue_b47:
                    v68 = (struct s_1410b7aa0_33 *)shadow_0;
                    v98 = v88 + 1;
                    v62 = local_70;
                    v99 = v67 + 1;
                    v100 = v87 + v89;
                    *(uint32_u *)local_78 = v98;
                    v65 = v65 + 1;
                    local_80 = v99;
                    local_84 = v100;
                    v87 = v100;
                    v88 = v98;
                    v67 = v99;
                } while (v88 < v66);
                v64 = local_68;
                v67 = v99;
            } while (v65 < v62);
        continue_b54:
            v101 = (int8_t)a2->f0x26_8;
            v102 = (uint32_t)v63 + 1;
            local_7c = v102;
            v63 = (uint32_t)v102;
        } while (v102 < v101);
    }
    return 0;
}
