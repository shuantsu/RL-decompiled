/* class_1420533e0::vf49 @ 0x141641630
 * name: class_1420533e0::vf49 (vtable); C name class_1420533e0__vf49
 * 1478 bytes, 101 blocks, 413 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x141641665 sub_141639970
 *   0x1416416cb sub_141388660
 *   0x1416416ef sub_141520960
 *   0x141641777 sub_141560fd0
 *   0x1416417bb sub_141560fd0
 *   0x14164180a sub_141560fd0
 *   0x141641856 sub_141560fd0
 *   0x141641877 (indirect)
 *   0x141641891 sub_14161bd80
 *   0x1416418d5 sub_141520960
 *   0x14164192c sub_141560fd0
 *   0x141641961 sub_1413c5580
 *   0x141641973 sub_1413c5580
 *   0x1416419c2 sub_141520960
 *   0x141641a17 sub_141560fd0
 *   0x141641a42 sub_1413c5580
 *   0x141641a50 sub_1413c5280
 *   0x141641a6c sub_1413c5580
 *   0x141641ac0 (indirect)
 *   0x141641aca (indirect)
 *   0x141641b07 sub_141397690
 *   0x141641b47 sub_141520960
 *   0x141641bd0 (indirect)
 *   0x141641be5 sub_141650390
 * structure: 52 ifs, 1 switches, 12 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: ? class_1420533e0__vf49(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141641630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141641630_33 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_32) == 68, "");

struct s_141641630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_33) == 124, "");

struct s_141388660_0; /* likely: accessed elsewhere (types.h) */

struct s_141641630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141641630_35 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_34) == 52, "");

struct s_141641630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_35) == 28, "");

struct s_141641630_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_36) == 20, "");

struct s_141641630_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_37) == 24, "");

struct s_141641630_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_38) == 24, "");

struct s_141641630_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_39) == 1, "");

struct s_141641630_40 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_141641630_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_40) == 24, "");

struct s_141641630_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_41) == 28, "");

struct s_141641630_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_42) == 52, "");

struct s_141641630_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_43) == 28, "");

struct s_141641630_44 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_141641630_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_44) == 24, "");

struct s_141641630_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_45) == 28, "");

struct s_141641630_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_46) == 28, "");

struct s_141641630_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_47) == 28, "");

struct s_141641630_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_48) == 28, "");

struct s_141641630_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641630_49) == 12, "");

// 0x141641630 class_1420533e0__vf49 (1478 bytes)
__regs_t class_1420533e0__vf49(struct class_1420533e0 *this, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v3, v12, v15, v18, v20, v21, v26, v27, v30, v33, v35, v50, v52, v54, v56, v58, v59,
        v60, v65, v68, v77, v79, v82, v83, v85, v87, v90, v100, v102;
    uint128_t v4, v98;
    uint32_t v5, v6, v16, v17, v19, v24, v25, v29, v31, v37, v42, v46, v47, v48, v49, v51, v57, v67, v70,
        v71, v72, v74, v75, v89, v94, v96, v99, v103;
    uint8_t v7;
    struct s_141641630_32 *v8;
    struct s_141641630_33 *v9;
    struct s_141388660_0 *v10;
    struct s_141641630_34 *v11;
    struct s_141641630_35 *v13, *v36, *v55, *v88;
    void *v14, *v22, *v34, *v38, *v43, *v44, *v53, *v63, *v76, *v78, *v80, *v81, *v84, *v86, *v92, *v93,
        *v95, *v97;
    struct s_141641630_36 *v23;
    struct s_141641630_38 *v28;
    bool v32;
    struct s_141641630_40 *v39;
    struct s_141641630_41 *v40;
    struct s_141641630_42 *v41;
    struct s_141641630_43 *v45;
    struct s_141641630_44 *v61;
    struct s_141641630_45 *v62;
    struct s_141641630_46 *v64;
    struct s_141641630_47 *v66;
    struct s_141641630_48 *v69;
    struct s_141641630_49 *v73;
    struct s_141641630_39 *v91;
    struct s_141641630_37 *v101;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    local_8 = rbx;
    shadow_0 = rbp;
    shadow_1 = rsi;
    v1 = a4;
    local_10 = r12;
    v2 = (int32_t)a2;
    local_18 = r13;
    local_50 = 0;
    local_48 = 0;
    v3 = sub_141639970(this, &local_50, a3, /*out xmm0*/ &v4);
    v5 = local_50;
    if ((uint8_t)v3 == 0 || (v5 & 0x1f) - 12 > 3) {
        v6 = v5;
        v7 = 0;
    } else {
        v8 = (struct s_141641630_32 *)local_40;
        if (v8 == NULL) {
            v6 = v5;
            v7 = 0;
        } else {
            v9 = (struct s_141641630_33 *)v8->f0x28_64;
            if (v9->f0x78_32 != 7) {
                v6 = v5;
                v7 = 0;
            } else if ((~(v9->f0x70_8 >> 5) & 1) == 0) {
                v6 = v5;
                v7 = 0;
            } else {
                v10 = (struct s_141388660_0 *)this->f0x10_64;
                shadow_2 = rdi;
                local_20 = r14;
                local_28 = r15;
                v11 = (struct s_141641630_34 *)sub_141388660(v10);
                local_58 = (uint64_t)v11;
                v11->f0x30_32 = 0;
                v12 = v11->f0x18_64;
                sub_141520960((void *)v11 + 16, (void *)v11 + 16, 1, /*out xmm0*/ &v4, /*out rax*/ &v13);
                if (v12 == 0) {
                    if (v12 != 1) {
                        v14 = (void *)(v11->f0x10_64 + (v12 << 3));
                        v15 = 1 - v12;
                        do {
                            if (v14 != NULL) {
                                v13 = (struct s_141641630_35 *)v11->f0x28_64;
                                *(ptr_u *)v14 = v13;
                                v13->f0x18_32 = v13->f0x18_32 + 1;
                            }
                            v14 = v14 + 8;
                            v15 = v15 - 1;
                        } while (v15 != 0);
                    }
                }
                v16 = v8->f0x40_32;
                if (a2 <= 5) {
                    v12 = a5;
                    v17 = a6;
                    v18 = (uint64_t)*(uint32_u *)((v2 << 2) + 0x141641bf8) + 0x140000000;
                    switch (v2) {
                    case 0:
                        v19 = v16 < v17 ? v16 : v17;
                        if (v19 != 0) {
                            v20 = shadow_3;
                            v21 = 0;
                            v22 = (void *)v12;
                            do {
                                v23 = (struct s_141641630_36 *)sub_141560fd0((void *)v8 + 64, (uint32_t)(v21 + v20));
                                if ((v23->f0x0_8 & 0x1f) == 0) {
                                    *(uint32_u *)v22 = 0;
                                } else {
                                    *(uint32_u *)v22 = v23->f0x10_32;
                                }
                                v24 = (uint32_t)v21 + 1;
                                v21 = v24;
                                v22 = v22 + 4;
                            } while (v24 < v19);
                        }
                        v1 = shadow_3;
                        goto L_b19;
                    case 1:
                        v25 = v16 < v17 ? v16 : v17;
                        if (v25 != 0) {
                            v26 = shadow_3;
                            v27 = 0;
                            do {
                                v28 = (struct s_141641630_38 *)sub_141560fd0((void *)v8 + 64, (uint32_t)(v27 + v26));
                                if ((v28->f0x0_8 & 0x1f) == 0) {
                                    *(uint64_u *)v12 = 0;
                                } else {
                                    *(uint64_u *)v12 = v28->f0x10_64;
                                }
                                v29 = (uint32_t)v27 + 1;
                                v12 = v12 + 8;
                                v27 = v29;
                            } while (v29 < v25);
                        }
                        break;
                    case 2:
                        goto L_b19;
                    case 3:
                        v30 = v11->f0x18_64;
                        v31 = v16 < v17 ? v16 : v17;
                        v32 = v31 == 0;
                        v33 = v32 ? 1 : v31;
                        sub_141520960((void *)v11 + 16, (void *)v11 + 16, v33, /*out xmm0*/ &v4);
                        if (v33 > v30) {
                            v34 = (void *)(v11->f0x10_64 + (v30 << 3));
                            if (v33 != v30) {
                                v35 = v33 - v30;
                                do {
                                    if (v34 != NULL) {
                                        v36 = (struct s_141641630_35 *)v11->f0x28_64;
                                        *(ptr_u *)v34 = v36;
                                        v36->f0x18_32 = v36->f0x18_32 + 1;
                                    }
                                    v34 = v34 + 8;
                                    v35 = v35 - 1;
                                } while (v35 != 0);
                            }
                        }
                        if (v32) {
                            v12 = 0;
                        } else {
                            v37 = 0;
                            v38 = (void *)a5;
                            do {
                                v39 = (struct s_141641630_40 *)sub_141560fd0((void *)v8 + 64, shadow_3 + v37);
                                if ((v39->f0x0_8 & 0x1f) == 0) {
                                    *(uint64_u *)v38 = 0;
                                } else {
                                    v40 = (struct s_141641630_41 *)v39->f0x10_64;
                                    v41 = (struct s_141641630_42 *)local_58;
                                    v40->f0x18_32 = v40->f0x18_32 + 1;
                                    *(uint64_u *)v38 = v40->f0x0_64;
                                    v42 = v41->f0x30_32;
                                    v43 = (void *)v11->f0x10_64;
                                    v41->f0x30_32 = v42 + 1;
                                    v40->f0x18_32 = v40->f0x18_32 + 1;
                                    v44 = v43 + ((uint64_t)v42 << 3);
                                    v45 = *(ptr_u *)v44;
                                    v46 = v45->f0x18_32;
                                    v45->f0x18_32 = v46 - 1;
                                    if (v46 == 1) {
                                        sub_1413c5580(v45, /*out xmm0*/ &v4);
                                    }
                                    *(ptr_u *)v44 = v40;
                                    v47 = v40->f0x18_32;
                                    v40->f0x18_32 = v47 - 1;
                                    if (v47 == 1) {
                                        sub_1413c5580(v40, /*out xmm0*/ &v4);
                                    }
                                }
                                v48 = v37 + 1;
                                v37 = v48;
                                v38 = v38 + 8;
                            } while (v37 < v31);
                            v12 = 0;
                        }
                        break;
                    case 4:
                        v49 = a6;
                        v50 = v11->f0x18_64;
                        local_68 = 0;
                        v51 = v16 < v49 ? v16 : v49;
                        local_64 = v51;
                        v52 = v51 == 0 ? 1 : v51;
                        sub_141520960((void *)v11 + 16, (void *)v11 + 16, v52);
                        if (v52 > v50) {
                            if (v52 != v50) {
                                v53 = (void *)(v11->f0x10_64 + (v50 << 3));
                                v54 = v52 - v50;
                                do {
                                    if (v53 != NULL) {
                                        v55 = (struct s_141641630_35 *)v11->f0x28_64;
                                        *(ptr_u *)v53 = v55;
                                        v55->f0x18_32 = v55->f0x18_32 + 1;
                                    }
                                    v53 = v53 + 8;
                                    v54 = v54 - 1;
                                } while (v54 != 0);
                            }
                        }
                        if (v16 == 0) {
                            v56 = 0;
                            v57 = v51;
                        } else {
                            v58 = shadow_3;
                            v59 = 0;
                            v60 = 0;
                            v56 = 0;
                            do {
                                v61 = (struct s_141641630_44 *)sub_141560fd0((void *)v8 + 64, (uint32_t)(v59 + v58));
                                if ((v61->f0x0_8 & 0x1f) == 0) goto continue_b70;
                                v62 = (struct s_141641630_45 *)v61->f0x10_64;
                                local_60 = (uint64_t)v62;
                                v62->f0x18_32 = v62->f0x18_32 + 1;
                                v63 = (void *)v11->f0x10_64;
                                v64 = (struct s_141641630_46 *)local_60;
                                v64->f0x18_32 = v64->f0x18_32 + 1;
                                v65 = v60 + (uint64_t)v63;
                                v66 = *(ptr_u *)v65;
                                v67 = v66->f0x18_32;
                                v66->f0x18_32 = v67 - 1;
                                if (v67 == 1) {
                                    sub_1413c5580(v66);
                                }
                                *(ptr_u *)v65 = v64;
                                v68 = sub_1413c5280(&local_60);
                                v69 = (struct s_141641630_48 *)local_60;
                                v70 = local_68 + 1 + (uint32_t)v68;
                                local_68 = v70;
                                v71 = v69->f0x18_32;
                                v69->f0x18_32 = v71 - 1;
                                if (v71 != 1) {
                                    v56 = v70;
                                } else {
                                    sub_1413c5580(v69);
                                    v56 = v70;
                                }
                            continue_b70:
                                v72 = (uint32_t)v59 + 1;
                                v59 = v72;
                                v60 = v60 + 8;
                            } while (v72 < v16);
                            v57 = local_64;
                        }
                        v73 = (struct s_141641630_49 *)local_58;
                        v74 = (uint32_t)((v56 << 1) + 4095) & 0xfffff000;
                        v75 = v73->f0x8_32;
                        if (v75 < v74 || (v75 > v74 && v75 - v74 >= 4097)) {
                            v76 = *(ptr_u *)&g_14251f348;
                            v77 = v73->f0x0_64;
                            v78 = *(ptr_u *)v76;
                            if (v77 == 0) {
                                v79 = VTCALL(v78, 10)(v76, v74, 0) /* likely */;
                            } else {
                                v79 = VTCALL(v78, 11)(v76, v77, v74) /* likely */;
                            }
                            v73->f0x0_64 = v79;
                            v73->f0x8_32 = v74;
                        }
                        v80 = (void *)v73->f0x0_64;
                        if (v57 != 0) {
                            v81 = (void *)a5;
                            v82 = 0;
                            v83 = v57;
                            do {
                                local_60 = *(uint64_u *)*(uint64_u *)(v82 + v11->f0x10_64);
                                v84 = v80;
                                for (;;) {
                                    v85 = sub_141397690(&local_60);
                                    if ((uint32_t)v85 == 0) break;
                                    *(uint16_u *)v84 = v85;
                                    v84 = v84 + 2;
                                }
                                local_60 = local_60 - 1;
                                *(uint16_u *)v84 = 0;
                                *(ptr_u *)(v81 + v82) = v80;
                                v80 = v84 + 2;
                                v82 = v82 + 8;
                                v83 = v83 - 1;
                            } while (v83 != 0);
                        }
                        v12 = v11->f0x18_64;
                        sub_141520960((void *)v11 + 16, (void *)v11 + 16, 1, /*out xmm0*/ &v4);
                        if (v12 == 0) {
                            v86 = (void *)(v11->f0x10_64 + (v12 << 3));
                            if (v12 != 1) {
                                v87 = 1 - v12;
                                do {
                                    if (v86 != NULL) {
                                        v88 = (struct s_141641630_35 *)v11->f0x28_64;
                                        *(ptr_u *)v86 = v88;
                                        v88->f0x18_32 = v88->f0x18_32 + 1;
                                    }
                                    v86 = v86 + 8;
                                    v87 = v87 - 1;
                                } while (v87 != 0);
                            }
                        }
                        break;
                    case 5:
                        v89 = v16 < v17 ? v16 : v17;
                        if (v89 != 0) {
                            v90 = 0;
                            v12 = v12 + 16;
                            do {
                                v91 = (struct s_141641630_39 *)sub_141560fd0((void *)v8 + 64, (uint32_t)(v90 + v1));
                                v92 = (void *)(v12 + 8);
                                if (((uint8_t)(*(uint32_u *)v92 >> 6) & 1) != 0) {
                                    v93 = *(ptr_u *)v12;
                                    VCALL(v93, 2)(v93, v12 - 16, *(uint64_u *)(v12 + 16), /*out xmm0*/ &v4) /* likely */;
                                    *(uint64_u *)v12 = 0;
                                }
                                *(uint32_u *)v92 = 0;
                                if ((v91->f0x0_8 & 0x1f) == 0) {
                                    *(uint32_u *)v92 = 0;
                                } else {
                                    sub_14161bd80(this, v91, v12 - 16, /*out xmm0*/ &v4);
                                }
                                v94 = (uint32_t)v90 + 1;
                                v12 = v12 + 48;
                                v90 = v94;
                                v1 = shadow_3;
                            } while (v94 < v89);
                        }
                        break;
                    default:
                        __indirect_jump(__undef64(), /*rax*/ v13, /*rcx*/ v18, /*rdx*/ 0x140000000, /*rbx*/ v12, /*rbp*/ v17, /*rsi*/ v1, /*rdi*/ (void *)v11 + 16, /*r12*/ (void *)v8 + 64, /*r13*/ this, /*r14*/ v16, /*r15*/ 1);
                    }
                }
            L_b91:
                v6 = local_50;
                v7 = 1;
            }
        }
    }
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return __regs(/*rax*/ v7, /*xmm0*/ v4);
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_50, /*out xmm0*/ &v4);
    } else {
        v95 = (void *)local_48;
        v96 = *(uint32_u *)v95;
        *(uint32_u *)v95 = v96 - 1;
        if (v96 == 1) {
            v97 = *(ptr_u *)&g_14251f348;
            VCALL(v97, 12)(v97, v95, /*out xmm0*/ &v98) /* likely */;
            return __regs(/*rax*/ v7, /*xmm0*/ v98);
        }
    }
    return __regs(/*rax*/ v7, /*xmm0*/ v4);
L_b19:
    v99 = v16 < v17 ? v16 : v17;
    if (v99 == 0) goto L_b91;
    v100 = 0;
    do {
        v101 = (struct s_141641630_37 *)sub_141560fd0((void *)v8 + 64, (uint32_t)(v100 + v1));
        if ((v101->f0x0_8 & 0x1f) == 0) {
            *(uint32_u *)v12 = 0;
        } else {
            v102 = v_fconvert64to32x2((uint128_t)v101->f0x10_64);
            *(uint32_u *)v12 = v102;
            v4 = v102;
        }
        v103 = (uint32_t)v100 + 1;
        v12 = v12 + 4;
        v100 = v103;
    } while (v103 < v99);
    goto L_b91;
}
