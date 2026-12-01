/* sub_1413ae430 @ 0x1413ae430
 * 1890 bytes, 133 blocks, 531 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ae4ba (indirect)
 *   0x1413ae561 (indirect)
 *   0x1413ae585 (indirect)
 *   0x1413ae59c (indirect)
 *   0x1413ae5a9 (indirect)
 *   0x1413ae5ce (indirect)
 *   0x1413ae5e7 sub_1413ae430
 *   0x1413ae5f6 (indirect)
 *   0x1413ae5fc sub_1413af580
 *   0x1413ae612 (indirect)
 *   0x1413ae61b (indirect)
 *   0x1413ae662 sub_1413af580
 *   0x1413ae675 (indirect)
 *   0x1413ae6c0 (indirect)
 *   0x1413ae74f (indirect)
 *   0x1413ae759 sub_1413ae430
 *   0x1413ae769 (indirect)
 *   0x1413ae76f sub_1413af580
 *   0x1413ae786 (indirect)
 *   0x1413ae78f (indirect)
 *   0x1413ae7d2 sub_1413af580
 *   0x1413ae7e5 (indirect)
 *   0x1413ae824 (indirect)
 *   0x1413ae8b7 (indirect)
 *   0x1413ae8c1 sub_1413ae430
 *   0x1413ae8d1 (indirect)
 *   0x1413ae8d7 sub_1413af580
 *   0x1413ae8ee (indirect)
 *   0x1413ae8f7 (indirect)
 *   0x1413ae93a sub_1413af580
 *   0x1413ae94d (indirect)
 *   0x1413ae995 (indirect)
 *   0x1413ae9ac (indirect)
 *   0x1413ae9d0 (indirect)
 *   0x1413aeb4e (indirect)
 *   0x1413aeb58 sub_1413ae430
 *   0x1413aeb66 (indirect)
 *   0x1413aeb75 (indirect)
 * structure: 64 ifs, 0 switches, 6 loops, 19 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200f7e0 "stub"
 * interface:
 *   signature: void sub_1413ae430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ae430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_0) == 80, "");

struct s_1413ae430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413ae430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_32) == 16, "");

struct s_1413ae430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_33) == 17, "");

struct s_1413ae430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_34) == 80, "");

struct s_1413ae430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_35) == 16, "");

struct s_1413af580_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ae430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_36) == 80, "");

struct s_1413ae430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_37) == 16, "");

struct s_1413ae430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_38) == 80, "");

struct s_1413ae430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_39) == 16, "");

struct s_1413ae430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_40) == 80, "");

struct s_1413ae430_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413ae430_42 * */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_41) == 80, "");

struct s_1413ae430_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_42) == 80, "");

struct s_1413ae430_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae430_43) == 16, "");

// 0x1413ae430 sub_1413ae430 (1890 bytes)
// likely: that there is no result (heuristic)
void sub_1413ae430(struct s_1413ae430_0 *a1, uint64_t a2)
{
    bool v1, v25, v47, v66, v78, v87;
    void *v2, *v9, *v11, *v12, *v17, *v18, *v20, *v26, *v28, *v29, *v35, *v36, *v37, *v38, *v48, *v50,
        *v51, *v55, *v56, *v57, *v58, *v60, *v67, *v70, *v72, *v79, *v81, *v88;
    struct s_1413ae430_32 *v3;
    struct s_1413ae430_33 *v4;
    uint64_t v5, v6, v13, v14, v15, v19, v21, v22, v23, v30, v31, v32, v33, v39, v40, v42, v43, v45, v46,
        v52, v53, v59, v62, v63, v64, v77, v83, v84, v85;
    uint8_t v7, v44, v86;
    struct s_1413ae430_34 *v8;
    uint32_t v10, v27, v49, v61;
    struct s_1413ae430_35 *v16;
    struct s_1413ae430_36 *v24;
    struct s_1413ae430_37 *v34;
    struct s_1413ae430_38 *v41;
    struct s_1413ae430_39 *v54;
    struct s_1413ae430_42 *v65, *v76;
    struct s_1413ae430_43 *v68, *v74, *v80, *v82;
    struct s_1413ae430_41 *v69, *v73, *v75;
    struct s_1413ae430_40 *v71;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2 > 15;
    if (v1) {
        v2 = (void *)(a1->f0x48_64 + (a2 - 16) * 24);
    } else {
        v2 = (void *)a1 + (a2 + 4) * 24;
    }
    if (*(uint32_u *)v2 != 2) {
        return;
    }
    if (v1) {
        v3 = (struct s_1413ae430_32 *)(a1->f0x48_64 + (a2 - 16) * 24);
    } else {
        v3 = (void *)a1 + (a2 + 4) * 24;
    }
    v4 = (struct s_1413ae430_33 *)v3->f0x8_64;
    v5 = VCALL(v4, 6)(v4, a1, v2) /* likely */;
    shadow_3 = v5;
    if ((uint8_t)v5 != 0) {
        if (((uint8_t)v5 & 2) != 0) {
            v5 = a2 - 1;
            local_98 = v5;
            shadow_2 = 0;
            if (a2 != 0x100000000) {
                v6 = v5 * 24;
                local_90 = v6;
                v7 = 0;
                for (;;) {
                    if (v7 != 0) goto L_b38;
                    v8 = (struct s_1413ae430_34 *)shadow_0;
                    if (v5 > 15) {
                        v9 = (void *)(v8->f0x48_64 - 384);
                        v5 = local_98;
                    } else {
                        v9 = (void *)v8 + 96;
                    }
                    v10 = *(uint32_u *)(v9 + v6);
                    if (v10 == 0) {
                        if (v5 > 15) {
                            v11 = (void *)(v8->f0x48_64 - 384);
                        } else {
                            v11 = (void *)v8 + 96;
                        }
                        v12 = v11 + v6;
                        v13 = *(uint8_t *)(v12 + 16);
                        v14 = *(uint64_u *)(v12 + 8);
                        local_80 = v13;
                        local_70 = v13;
                        local_88 = v14;
                        local_78 = v14;
                        if ((uint8_t)sub_1413af580(&local_78) == 0) {
                            VCALL(v4, 7)(v4, &local_88) /* likely */;
                            v15 = local_98;
                            shadow_2 = 1;
                            v7 = 1;
                            goto continue_b34;
                        }
                        v5 = local_98;
                    } else if (v10 == 2) {
                        if (v5 > 15) {
                            v16 = (struct s_1413ae430_35 *)(v6 - 384 + v8->f0x48_64);
                        } else {
                            v16 = (void *)v8 + 96 + v6;
                        }
                        v17 = (void *)v16->f0x8_64;
                        if (((uint8_t)VCALL(v17, 6)(v17, v8) /* likely */ & 4) != 0) {
                            local_60 = 4;
                            local_68 = (uint64_t)"stub";
                            VCALL(v4, 7)(v4, &local_68) /* likely */;
                            v15 = local_98;
                            shadow_2 = 1;
                            v7 = 1;
                            goto continue_b34;
                        }
                        if (((uint8_t)VCALL(v17, 6)(v17) /* likely */ & 8) != 0) {
                            if ((uint32_t)VCALL(v17, 11)(v17) /* likely */ == 2) {
                                local_50 = 4;
                                local_58 = (uint64_t)"stub";
                                VCALL(v4, 7)(v4, &local_58) /* likely */;
                                v15 = local_98;
                                shadow_2 = 1;
                                v7 = 1;
                                goto continue_b34;
                            }
                        }
                        sub_1413ae430(shadow_0, local_98) /* likely */;
                        if ((uint8_t)sub_1413af580(VCALL(v17, 4)(v17, local_48) /* likely */) == 0) {
                            v18 = (void *)v4->f0x0_64;
                            v19 = VCALL(v17, 4)(v17, local_38) /* likely */;
                            VTCALL(v18, 7)(v4, v19) /* likely */;
                            v6 = local_90;
                            v15 = local_98;
                            shadow_2 = 1;
                            v7 = 1;
                            goto continue_b34;
                        }
                        v15 = local_98;
                        v7 = shadow_2;
                        goto continue_b34;
                    }
                    v15 = v5;
                    v7 = shadow_2;
                continue_b34:
                    v5 = v15 - 1;
                    v6 = v6 - 24;
                    local_98 = v5;
                    local_90 = v6;
                    if (v15 == 0x100000000) {
                        if (v7 != 0) goto L_b38;
                        break;
                    }
                }
            }
            v20 = (void *)v4->f0x0_64;
            local_88 = 0;
            local_80 = 0;
            VTCALL(v20, 7)(v4, &local_88, /*out rax*/ &v5) /* likely */;
        }
    L_b38:
        if ((shadow_3 & 1) != 0) {
            v21 = shadow_1;
            v22 = v21 - 1;
            shadow_2 = 0;
            local_98 = v22;
            if (v21 != 0x100000000) {
                v5 = (v5 & 0xffffffffffffff00) | 0;
                v23 = v22 * 24;
                for (;;) {
                    if ((uint8_t)v5 != 0) goto L_b61;
                    v24 = (struct s_1413ae430_36 *)shadow_0;
                    v25 = v22 > 15;
                    if (v25) {
                        v26 = (void *)(v24->f0x48_64 - 384);
                    } else {
                        v26 = (void *)v24 + 96;
                    }
                    v27 = *(uint32_u *)(v26 + v23);
                    if (v27 == 0) {
                        if (v25) {
                            v28 = (void *)(v24->f0x48_64 - 384);
                        } else {
                            v28 = (void *)v24 + 96;
                        }
                        v29 = v28 + v23;
                        v30 = *(uint8_t *)(v29 + 16);
                        v31 = *(uint64_u *)(v29 + 8);
                        local_70 = v30;
                        local_80 = v30;
                        local_78 = v31;
                        local_88 = v31;
                        if ((uint8_t)sub_1413af580(&local_88) == 0) {
                            VCALL(v4, 7)(v4, &local_78, /*out rax*/ &v32) /* likely */;
                            shadow_2 = 1;
                            v33 = v22;
                            v5 = (v32 & 0xffffffffffffff00) | 1;
                            goto continue_b58;
                        }
                    } else if (v27 == 2) {
                        if (v25) {
                            v34 = (struct s_1413ae430_37 *)(v23 - 384 + v24->f0x48_64);
                        } else {
                            v34 = (void *)v24 + 96 + v23;
                        }
                        v35 = (void *)v34->f0x8_64;
                        local_90 = (uint64_t)v35;
                        VCALL(v35, 6)(v35) /* likely */;
                        sub_1413ae430(shadow_0, v22) /* likely */;
                        v36 = (void *)local_90;
                        if ((uint8_t)sub_1413af580(VCALL(v36, 4)(v36, local_38) /* likely */) == 0) {
                            v37 = (void *)local_90;
                            v38 = (void *)v4->f0x0_64;
                            v39 = VCALL(v37, 4)(v37, local_48) /* likely */;
                            VTCALL(v38, 7)(v4, v39, /*out rax*/ &v40) /* likely */;
                            v33 = local_98;
                            shadow_2 = 1;
                            v5 = (v40 & 0xffffffffffffff00) | 1;
                            goto continue_b58;
                        }
                    }
                    v33 = v22;
                    v5 = shadow_2;
                continue_b58:
                    v22 = v33 - 1;
                    local_98 = v22;
                    if (v33 == 0x100000000) {
                        if ((uint8_t)v5 != 0) goto L_b61;
                        break;
                    }
                    v23 = v23 - 24;
                }
            }
            local_88 = 0;
            local_80 = 0;
            VCALL(v4, 7)(v4, &local_88, /*out rax*/ &v5) /* likely */;
        }
    L_b61:
        if ((shadow_3 & 4) != 0) {
            v41 = (struct s_1413ae430_38 *)shadow_0;
            v42 = shadow_1 + 1;
            shadow_2 = 0;
            local_68 = v42;
            v43 = v41->f0x40_64;
            local_98 = v43;
            if (v42 < v43) {
                v44 = 0;
                v45 = v42 * 24;
                v46 = local_98;
                do {
                    if (v44 != 0) goto L_b87;
                    v47 = v42 > 15;
                    if (v47) {
                        v48 = (void *)(v41->f0x48_64 - 384);
                    } else {
                        v48 = (void *)v41 + 96;
                    }
                    v49 = *(uint32_u *)(v48 + v45);
                    if (v49 == 0) {
                        if (v47) {
                            v50 = (void *)(v41->f0x48_64 - 384);
                        } else {
                            v50 = (void *)v41 + 96;
                        }
                        v51 = v50 + v45;
                        v52 = *(uint8_t *)(v51 + 16);
                        v53 = *(uint64_u *)(v51 + 8);
                        local_70 = v52;
                        local_80 = v52;
                        local_78 = v53;
                        local_88 = v53;
                        if ((uint8_t)sub_1413af580(&local_88) == 0) {
                            VCALL(v4, 9)(v4, &local_78) /* likely */;
                            shadow_2 = 1;
                            v44 = 1;
                            v46 = local_98;
                            v41 = (struct s_1413ae430_38 *)shadow_0;
                            goto continue_b83;
                        }
                        v44 = shadow_2;
                    } else {
                        if (v49 != 2) {
                            v44 = shadow_2;
                            goto continue_b83;
                        }
                        if (v47) {
                            v54 = (struct s_1413ae430_39 *)(v45 - 384 + v41->f0x48_64);
                        } else {
                            v54 = (void *)v41 + 96 + v45;
                        }
                        v55 = (void *)v54->f0x8_64;
                        local_90 = (uint64_t)v55;
                        VCALL(v55, 6)(v55, v41) /* likely */;
                        sub_1413ae430(shadow_0, v42) /* likely */;
                        v56 = (void *)local_90;
                        if ((uint8_t)sub_1413af580(VCALL(v56, 4)(v56, local_38) /* likely */) != 0) {
                            v44 = shadow_2;
                            v46 = local_98;
                            v41 = (struct s_1413ae430_38 *)shadow_0;
                            goto continue_b83;
                        }
                        v57 = (void *)local_90;
                        v58 = (void *)v4->f0x0_64;
                        v59 = VCALL(v57, 4)(v57, local_48) /* likely */;
                        VTCALL(v58, 9)(v4, v59) /* likely */;
                        v42 = local_68;
                        shadow_2 = 1;
                        v44 = 1;
                    }
                    v46 = local_98;
                    v41 = (struct s_1413ae430_38 *)shadow_0;
                continue_b83:
                    v42 = v42 + 1;
                    local_68 = v42;
                    v45 = v45 + 24;
                } while (v42 < v46);
                if (v44 != 0) goto L_b87;
            }
            v60 = (void *)v4->f0x0_64;
            local_88 = 0;
            local_80 = 0;
            VTCALL(v60, 9)(v4, &local_88) /* likely */;
        }
    L_b87:
        if ((shadow_3 & 8) != 0) {
            v61 = (uint32_t)VCALL(v4, 11)(v4) /* likely */;
            if (v61 == 1) {
                v62 = shadow_1;
                v63 = v62 - 1;
                if (v62 == 0x100000000) goto L_b129;
                v64 = v63 * 24;
                do {
                    v65 = (struct s_1413ae430_42 *)shadow_0;
                    v66 = v63 > 15;
                    if (v66) {
                        v67 = (void *)(v65->f0x48_64 - 384);
                    } else {
                        v67 = (void *)v65 + 96;
                    }
                    if (*(uint32_u *)(v67 + v64) != 2) goto continue_1413aeb12;
                    if (!v66) {
                        v68 = (void *)v65 + (v63 + 4) * 24;
                        v69 = (struct s_1413ae430_41 *)0xffffffff;
                        v70 = (void *)v68->f0x8_64;
                        VCALL(v70, 6)(v70, v65, v69) /* likely */;
                        v71 = (struct s_1413ae430_40 *)shadow_0;
                        goto L_b128;
                    }
                    v72 = (void *)v65->f0x48_64;
                    v73 = (struct s_1413ae430_41 *)0xffffffff;
                    v74 = v72 + (v63 - 16) * 24;
                    v70 = (void *)v74->f0x8_64;
                    VCALL(v70, 6)(v70, v65, v73) /* likely */;
                    v71 = (struct s_1413ae430_40 *)shadow_0;
                    goto L_b128;
                continue_1413aeb12:
                    v63 = v63 - 1;
                    v64 = v64 - 24;
                } while (v63 != 0xffffffff);
                goto L_b129;
            }
            if (v61 == 2) {
                v75 = (struct s_1413ae430_41 *)shadow_0;
                v63 = shadow_1 + 1;
                v76 = (struct s_1413ae430_42 *)v75->f0x40_64;
                if (v63 >= (uint64_t)v76) goto L_b129;
                v77 = v63 * 24;
                do {
                    v78 = v63 > 15;
                    if (v78) {
                        v79 = (void *)(v75->f0x48_64 - 384);
                    } else {
                        v79 = (void *)v75 + 96;
                    }
                    if (*(uint32_u *)(v79 + v77) != 2) goto continue_1413aea9e;
                    if (!v78) {
                        v80 = (void *)v75 + (v63 + 4) * 24;
                        v70 = (void *)v80->f0x8_64;
                        VCALL(v70, 6)(v70, v76, v75) /* likely */;
                        v71 = (struct s_1413ae430_40 *)shadow_0;
                        goto L_b128;
                    }
                    v81 = (void *)v75->f0x48_64;
                    v82 = v81 + (v63 - 16) * 24;
                    v70 = (void *)v82->f0x8_64;
                    VCALL(v70, 6)(v70, v76, v75) /* likely */;
                    v71 = (struct s_1413ae430_40 *)shadow_0;
                    goto L_b128;
                continue_1413aea9e:
                    v63 = v63 + 1;
                    v77 = v77 + 24;
                } while (v63 < (uint64_t)v76);
                goto L_b129;
            }
            if (v61 != 3) goto L_b129;
            v83 = VCALL(v4, 12)(v4) /* likely */;
            v71 = (struct s_1413ae430_40 *)shadow_0;
            v84 = v71->f0x40_64;
            if (v84 == 0) goto L_b129;
            v63 = 0;
            v85 = 0;
            v86 = 0;
            do {
                v87 = v63 > 15;
                if (v87) {
                    v88 = (void *)(v71->f0x48_64 - 384);
                } else {
                    v88 = (void *)v71 + 96;
                }
                if (*(uint32_u *)(v88 + v85) != 2) goto continue_b99;
                if (v86 == (uint8_t)v83) {
                    if (v87) {
                        v70 = *(ptr_u *)(v71->f0x48_64 + (v63 - 16) * 24 + 8);
                        goto L_b128;
                    }
                    v70 = *(ptr_u *)((void *)v71 + (v63 + 4) * 24 + 8);
                    goto L_b128;
                }
                v86 = v86 + 1;
            continue_b99:
                v63 = v63 + 1;
                v85 = v85 + 24;
            } while (v63 < v84);
            goto L_b129;
        L_b128:
            sub_1413ae430(v71, v63) /* likely */;
            VCALL(v4, 13)(v4, v70) /* likely */;
        }
    }
L_b129:
    if (v4->f0x10_8 == 0) {
        VCALL(v4, 3)(v4) /* likely */;
    }
    return;
}
