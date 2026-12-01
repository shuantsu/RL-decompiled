/* class_141caac48::vf106 @ 0x1408920e0
 * name: class_141caac48::vf106 (vtable); C name class_141caac48__vf106
 * 2634 bytes, 162 blocks, 633 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140892149 (indirect)
 *   0x140892162 (indirect)
 *   0x14089216c (indirect)
 *   0x14089219e memmove (import)
 *   0x1408921be sub_1402d7bd0
 *   0x1408921f0 sub_140324c10
 *   0x140892208 (indirect)
 *   0x14089221b sub_1406ce680
 *   0x140892248 sub_1406ce6c0
 *   0x140892281 sub_1406ce580
 *   0x1408922c8 sub_1406ce4c0
 *   0x1408923a2 memmove (import)
 *   0x140892404 sub_1406ce680
 *   0x14089249d (indirect)
 *   0x1408924d8 memmove (import)
 *   0x1408924ec sub_1402d7bd0
 *   0x140892513 sub_140324c10
 *   0x14089261a memmove (import)
 *   0x140892684 sub_1406ce680
 *   0x14089270c (indirect)
 *   0x140892748 memmove (import)
 *   0x14089275c sub_1402d7bd0
 *   0x140892780 sub_140324c10
 *   0x140892815 sub_140324820
 *   0x140892854 sub_140324c10
 *   0x140892869 sub_140842fe0
 *   0x140892877 sub_1408430a0
 *   0x14089291b memmove (import)
 *   0x140892984 sub_1406ce680
 *   0x140892a0d (indirect)
 *   0x140892a47 memmove (import)
 *   0x140892a5e sub_1402d7bd0
 *   0x140892a88 sub_140324c10
 * structure: 99 ifs, 0 switches, 24 loops, 13 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141caac48 (slot 106, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 106 of 0x141caac48 vtable_141caac48 [code]
 *   slot 106 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 106 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf106(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408920e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1408920e0_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_1) == 256, "");

struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32, f0x154_32, f0x158_64, f0x160_32, f0x168_64, f0x170_32, f0x178_64, f0x180_32 */

struct s_1408920e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408920e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_32) == 136, "");

struct s_1408920e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408920e0_34 * */
    uint8_t _pad_0x58[200];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_33) == 300, "");

struct s_1408920e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408920e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_34) == 136, "");

struct s_1408920e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408920e0_36 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_35) == 268, "");

struct s_1408920e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408920e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_36) == 136, "");

struct s_1408920e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408920e0_38 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_37) == 284, "");

struct s_1408920e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408920e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408920e0_38) == 136, "");

// 0x1408920e0 class_141caac48__vf106 (2634 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf106(struct class_141caac48 *this, struct s_1408920e0_1 *a2)
{
    void *v1, *v3, *v22, *v34, *v39, *v42, *v44, *v54, *v66, *v71, *v73, *v90, *v104, *v109, *v112, *v114;
    uint64_t v2, v6, v7, v8, v9, v10, v12, v14, v24, v25, v27, v30, v32, v36, v37, v41, v43, v45, v56,
        v57, v60, v62, v64, v68, v69, v75, v79, v80, v81, v82, v83, v92, v93, v95, v98, v100, v102, v106,
        v108, v111, v113, v115;
    int64_t v4, v18, v50, v86;
    int32_t v5, v16, v17, v20, v23, v26, v28, v33, v35, v40, v46, v47, v48, v49, v52, v55, v58, v59, v65,
        v67, v72, v74, v76, v77, v78, v84, v85, v88, v91, v96, v97, v103, v105, v110, v116, v117;
    struct s_1408920e0_32 *v11, *v13, *v15, *v94;
    uint32_t v19, v21, v38, v51, v53, v70, v87, v89, v107;
    struct s_1408920e0_33 *v29;
    struct s_1408920e0_34 *v31;
    struct s_1408920e0_35 *v61;
    struct s_1408920e0_36 *v63;
    struct s_1408920e0_37 *v99;
    struct s_1408920e0_38 *v101;
    uint64_t local_58;

    v1 = (void *)this->f0x148_64;
    v2 = (uint64_t)v1 + ((int64_t)(int32_t)this->f0x150_32 << 3);
    if ((uint64_t)v1 >= v2) {
        return;
    }
    v3 = v1;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v3 = v3 + 8;
        if ((uint64_t)v3 >= v2) {
            return;
        }
    }
    v4 = (uint64_t)v3 - (uint64_t)v1;
    if ((uint32_t)((uint64_t)v4 >> 3) == -1) {
        return;
    }
    if ((uint32_t)VCALL(a2, 91)(a2, a2, v2, v1) /* likely */ == 0) {
        return;
    }
    this->vt->vf6(this, 1) /* likely */;
    VCALL(a2, 83)(a2) /* likely */;
    v5 = ~(uint32_t)((uint64_t)v4 >> 3) + this->f0x150_32;
    if (v5 != 0) {
        v6 = this->f0x148_64;
        memmove(v6 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v4 >> 3) << 3), v6 + ((int64_t)(int32_t)((v4 >> 3) + 1) << 3), (int64_t)v5 << 3, v6) /* likely */;
    }
    this->f0x150_32 = this->f0x150_32 - 1;
    v7 = sub_1402d7bd0(this->f0x150_32, this->f0x154_32, 8);
    if ((uint32_t)v7 != this->f0x154_32) {
        this->f0x154_32 = v7;
        v8 = this->f0x148_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x148_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    VCALL(a2, 6)(a2, 1) /* likely */;
    if (a2->f0x68_64 == (uint64_t)this) {
        a2->f0x68_64 = 0;
    }
    v9 = sub_1406ce680();
    if (v9 != 0) {
        v10 = (uint64_t)&a2->f0x50_64;
        for (;;) {
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto L_140892248;
            if ((uint64_t)v11 == v9) break;
            v10 = (uint64_t)&v11->f0x80_64;
        }
    }
    if (a2 != NULL) {
        v12 = sub_1406ce580();
        if (v12 != 0) {
            v13 = (struct s_1408920e0_32 *)a2->f0x50_64;
            while (v13 != NULL) {
                if ((uint64_t)v13 == v12) goto L_1408923cf;
                v13 = (struct s_1408920e0_32 *)v13->f0x80_64;
            }
            v14 = sub_1406ce4c0();
            if (v14 != 0) {
                v15 = (struct s_1408920e0_32 *)a2->f0x50_64;
                if (v15 == NULL) goto L_b85;
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_1408920e0_32 *)v15->f0x80_64;
                    if (v15 == NULL) goto L_b85;
                }
            }
            v16 = this->f0x170_32;
            if (v16 == 0) goto L_b85;
            v17 = 0;
            v18 = 0;
            v19 = *(uint64_u *)this->f0x168_64 != (uint64_t)a2;
            v20 = 0;
            do {
                v21 = v17 + 1;
                v18 = v18 + 1;
                v22 = (void *)(this->f0x168_64 + (v18 << 3));
                while (v18 < v16) {
                    if (v19 != (*(uint64_u *)v22 != (uint64_t)a2)) break;
                    v21 = v21 + 1;
                    v18 = v18 + 1;
                    v22 = v22 + 8;
                }
                v23 = v21 - v17;
                if (v19 == 0) goto continue_b46;
                if (v20 != v17) {
                    v24 = this->f0x168_64;
                    memmove(v24 + ((int64_t)v20 << 3), v24 + ((int64_t)v17 << 3), (int64_t)v23 << 3) /* likely */;
                }
                v20 = v20 + v23;
            continue_b46:
                v17 = v21;
                v19 = v19 ^ 1;
            } while (v18 < v16);
            this->f0x170_32 = v20;
            goto L_b85;
        }
    L_1408923cf:
        if ((int32_t)this->f0x150_32 >= 1) {
            v25 = 0;
            v26 = 0;
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v25 + this->f0x148_64);
                if (v29 == NULL) goto continue_b71;
                v30 = sub_1406ce680();
                if (v30 != 0) {
                    v31 = (struct s_1408920e0_34 *)v29->f0x50_64;
                    if (v31 == NULL) goto continue_b71;
                    while ((uint64_t)v31 != v30) {
                        v31 = (struct s_1408920e0_34 *)v31->f0x80_64;
                        if (v31 == NULL) goto continue_b71;
                    }
                }
                if ((int32_t)v29->f0x128_32 < 1) goto continue_b71;
                v32 = 0;
                v33 = 0;
                do {
                    v34 = (void *)v29->f0x120_64;
                    if (*(int32_u *)(v34 + v32 + 16) < 1) goto continue_b69;
                    v35 = 0;
                    v36 = 0;
                    do {
                        if (*(uint64_u *)(v36 + *(uint64_u *)(v34 + v32 + 8)) != (uint64_t)a2) goto continue_b68;
                        VCALL(v29, 6)(v29, 1) /* likely */;
                        v37 = v29->f0x120_64 + v32;
                        v38 = v35 - 1;
                        v36 = v36 - 8;
                        v39 = (void *)(v37 + 16);
                        v40 = *(uint32_u *)v39 + ~v35;
                        if (v40 != 0) {
                            v41 = *(uint64_u *)(v37 + 8);
                            memmove(v41 + ((int64_t)v35 << 3), v41 + ((int64_t)(v35 + 1) << 3), (int64_t)v40 << 3, v41) /* likely */;
                        }
                        *(uint32_u *)v39 = *(uint32_u *)v39 - 1;
                        v42 = (void *)(v37 + 20);
                        v43 = sub_1402d7bd0(*(uint32_u *)v39, *(uint32_u *)v42, 8);
                        if ((uint32_t)v43 == *(uint32_u *)v42) {
                            v35 = v38;
                            goto continue_b68;
                        }
                        *(uint32_u *)v42 = v43;
                        v44 = (void *)(v37 + 8);
                        v45 = *(uint64_u *)v44;
                        if (v45 != 0 || (int32_t)v43 >= 1) {
                            *(uint64_u *)v44 = sub_140324c10(v45, (uint32_t)(v43 << 3), 8) /* likely */;
                            v35 = v38;
                        } else {
                            v35 = v38;
                        }
                    continue_b68:
                        v46 = v35 + 1;
                        v34 = (void *)v29->f0x120_64;
                        v35 = v46;
                        v36 = v36 + 8;
                    } while (v35 < *(int32_u *)(v34 + v32 + 16));
                continue_b69:
                    v47 = v33 + 1;
                    v32 = v32 + 56;
                    v33 = v47;
                } while (v33 < (int32_t)v29->f0x128_32);
                v26 = v28;
                v25 = v27;
            continue_b71:
                v28 = v26 + 1;
                v25 = v25 + 8;
                local_58 = v25;
                v26 = v28;
                v27 = v25;
            } while (v26 < (int32_t)this->f0x150_32);
        }
        v48 = this->f0x180_32;
        if (v48 != 0) {
            v49 = 0;
            v50 = 0;
            v51 = *(uint64_u *)this->f0x178_64 != (uint64_t)a2;
            v52 = 0;
            do {
                v53 = v49 + 1;
                v50 = v50 + 1;
                v54 = (void *)(this->f0x178_64 + (v50 << 3));
                while (v50 < v48) {
                    if (v51 != (*(uint64_u *)v54 != (uint64_t)a2)) break;
                    v53 = v53 + 1;
                    v50 = v50 + 1;
                    v54 = v54 + 8;
                }
                v55 = v53 - v49;
                if (v51 == 0) goto continue_b82;
                if (v52 != v49) {
                    v56 = this->f0x178_64;
                    memmove(v56 + ((int64_t)v52 << 3), v56 + ((int64_t)v49 << 3), (int64_t)v55 << 3) /* likely */;
                }
                v52 = v52 + v55;
            continue_b82:
                v49 = v53;
                v51 = v51 ^ 1;
            } while (v50 < v48);
            this->f0x180_32 = v52;
        }
    L_b85:
        if ((int32_t)this->f0x150_32 >= 1) {
            v57 = 0;
            v58 = 0;
            v59 = 0;
            v60 = 0;
            do {
                v61 = *(ptr_u *)(v57 + this->f0x148_64);
                if (v61 == NULL) goto continue_b109;
                v62 = sub_1406ce680();
                if (v62 != 0) {
                    v63 = (struct s_1408920e0_36 *)v61->f0x50_64;
                    if (v63 == NULL) goto continue_b109;
                    while ((uint64_t)v63 != v62) {
                        v63 = (struct s_1408920e0_36 *)v63->f0x80_64;
                        if (v63 == NULL) goto continue_b109;
                    }
                }
                if ((void *)v61 == a2) goto continue_b109;
                if ((int32_t)v61->f0x108_32 < 1) goto continue_b109;
                v64 = 0;
                v65 = 0;
                do {
                    v66 = (void *)v61->f0x100_64;
                    if (*(int32_u *)(v66 + v64 + 8) < 1) goto continue_b107;
                    v67 = 0;
                    v68 = 0;
                    do {
                        if (*(uint64_u *)(v68 + *(uint64_u *)(v66 + v64)) != (uint64_t)a2) goto continue_b106;
                        VCALL(v61, 6)(v61, 1) /* likely */;
                        v69 = v61->f0x100_64 + v64;
                        v70 = v67 - 1;
                        v68 = v68 - 16;
                        v71 = (void *)(v69 + 8);
                        v72 = *(uint32_u *)v71 + ~v67;
                        if (v72 != 0) {
                            memmove(((int64_t)v67 << 4) + *(uint64_u *)v69, ((int64_t)(v67 + 1) << 4) + *(uint64_u *)v69, (int64_t)v72 << 4) /* likely */;
                        }
                        *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
                        v73 = (void *)(v69 + 12);
                        v74 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v71, *(uint32_u *)v73, 16);
                        if ((uint32_t)v74 == *(uint32_u *)v73) {
                            v67 = v70;
                            goto continue_b106;
                        }
                        *(uint32_u *)v73 = v74;
                        v75 = *(uint64_u *)v69;
                        if (v75 != 0 || v74 >= 1) {
                            *(uint64_u *)v69 = sub_140324c10(v75, (uint32_t)(v74 << 4), 8) /* likely */;
                            v67 = v70;
                        } else {
                            v67 = v70;
                        }
                    continue_b106:
                        v76 = v67 + 1;
                        v66 = (void *)v61->f0x100_64;
                        v67 = v76;
                        v68 = v68 + 16;
                    } while (v67 < *(int32_u *)(v66 + v64 + 8));
                continue_b107:
                    v77 = v65 + 1;
                    v64 = v64 + 72;
                    v65 = v77;
                } while (v65 < (int32_t)v61->f0x108_32);
                v58 = v59;
                v57 = v60;
            continue_b109:
                v59 = v58 + 1;
                v57 = v57 + 8;
                v58 = v59;
                v60 = v57;
            } while (v58 < (int32_t)this->f0x150_32);
        }
        v78 = a2->f0xf8_32;
        if (v78 >= 1) {
            v79 = 0;
            v80 = v78;
            do {
                v81 = a2->f0xf0_64 + v79;
                *(uint64_u *)(v81 + 8) = 0;
                v82 = *(uint64_u *)v81;
                if (v82 != 0) {
                    sub_140324820(v82) /* likely */;
                    *(uint64_u *)v81 = 0;
                }
                v79 = v79 + 64;
                v80 = v80 - 1;
            } while (v80 != 0);
        }
        a2->f0xf8_32 = 0;
        if (a2->f0xfc_32 != 0) {
            a2->f0xfc_32 = 0;
            v83 = a2->f0xf0_64;
            if (v83 != 0) {
                a2->f0xf0_64 = sub_140324c10(v83, 0, 8) /* likely */;
            }
        }
        sub_140842fe0((void *)a2 + 256, 0);
        sub_1408430a0((void *)a2 + 272, 0);
        v84 = this->f0x160_32;
        if (v84 == 0) goto L_b157;
        v85 = 0;
        v86 = 0;
        v87 = *(uint64_u *)this->f0x158_64 != (uint64_t)a2;
        v88 = 0;
        for (;;) {
            v89 = v85 + 1;
            v86 = v86 + 1;
            if (v86 < v84) {
                v90 = (void *)(this->f0x158_64 + (v86 << 3));
                while (v87 == (*(uint64_u *)v90 != (uint64_t)a2)) {
                    v89 = v89 + 1;
                    v86 = v86 + 1;
                    if (v86 >= v84) break;
                    v90 = v90 + 8;
                }
            }
            v91 = v89 - v85;
            if (v87 != 0) {
                if (v88 != v85) {
                    v92 = this->f0x158_64;
                    memmove(v92 + ((int64_t)v88 << 3), v92 + ((int64_t)v85 << 3), (int64_t)v91 << 3) /* likely */;
                }
                v88 = v88 + v91;
            }
            if (v86 >= v84) break;
            v85 = v89;
            v87 = v87 ^ 1;
        }
        this->f0x160_32 = v88;
        goto L_b157;
    }
L_140892248:
    v93 = sub_1406ce6c0();
    if (v93 != 0) {
        v94 = (struct s_1408920e0_32 *)a2->f0x50_64;
        if (v94 == NULL) goto L_b157;
        while ((uint64_t)v94 != v93) {
            v94 = (struct s_1408920e0_32 *)v94->f0x80_64;
            if (v94 == NULL) goto L_b157;
        }
    }
    if (a2 != NULL) {
        if ((int32_t)this->f0x150_32 >= 1) {
            v95 = 0;
            v96 = 0;
            v97 = 0;
            v98 = 0;
            do {
                v99 = *(ptr_u *)(v95 + this->f0x148_64);
                if (v99 == NULL) goto continue_b155;
                v100 = sub_1406ce680();
                if (v100 != 0) {
                    v101 = (struct s_1408920e0_38 *)v99->f0x50_64;
                    if (v101 == NULL) goto continue_b155;
                    while ((uint64_t)v101 != v100) {
                        v101 = (struct s_1408920e0_38 *)v101->f0x80_64;
                        if (v101 == NULL) goto continue_b155;
                    }
                }
                if ((int32_t)v99->f0x118_32 < 1) goto continue_b155;
                v102 = 0;
                v103 = 0;
                do {
                    v104 = (void *)v99->f0x110_64;
                    if (*(int32_u *)(v104 + v102 + 16) < 1) goto continue_b153;
                    v105 = 0;
                    v106 = 0;
                    do {
                        if (*(uint64_u *)(v106 + *(uint64_u *)(v104 + v102 + 8)) != (uint64_t)a2) goto continue_b152;
                        VCALL(v99, 6)(v99, 1) /* likely */;
                        v107 = v105 - 1;
                        v106 = v106 - 8;
                        v108 = v99->f0x110_64 + v102;
                        v109 = (void *)(v108 + 16);
                        v110 = *(uint32_u *)v109 + ~v105;
                        if (v110 != 0) {
                            v111 = *(uint64_u *)(v108 + 8);
                            memmove(v111 + ((int64_t)v105 << 3), v111 + ((int64_t)(v105 + 1) << 3), (int64_t)v110 << 3, v111) /* likely */;
                        }
                        *(uint32_u *)v109 = *(uint32_u *)v109 - 1;
                        v112 = (void *)(v108 + 20);
                        v113 = sub_1402d7bd0(*(uint32_u *)v109, *(uint32_u *)v112, 8);
                        if ((uint32_t)v113 == *(uint32_u *)v112) {
                            v105 = v107;
                            goto continue_b152;
                        }
                        *(uint32_u *)v112 = v113;
                        v114 = (void *)(v108 + 8);
                        v115 = *(uint64_u *)v114;
                        if (v115 != 0 || (int32_t)v113 >= 1) {
                            *(uint64_u *)v114 = sub_140324c10(v115, (uint32_t)(v113 << 3), 8) /* likely */;
                            v105 = v107;
                        } else {
                            v105 = v107;
                        }
                    continue_b152:
                        v116 = v105 + 1;
                        v104 = (void *)v99->f0x110_64;
                        v105 = v116;
                        v106 = v106 + 8;
                    } while (v105 < *(int32_u *)(v104 + v102 + 16));
                continue_b153:
                    v117 = v103 + 1;
                    v102 = v102 + 88;
                    v103 = v117;
                } while (v103 < (int32_t)v99->f0x118_32);
                v96 = v97;
                v95 = v98;
            continue_b155:
                v97 = v96 + 1;
                v95 = v95 + 8;
                v96 = v97;
                v98 = v95;
            } while (v96 < (int32_t)this->f0x150_32);
        }
    }
L_b157:
    if (*(uint32_u *)&g_1423c1728 == 0 && (*(uint8_t *)&g_1423b0de8 & 8) == 0) {
        a2->f0x10_64 = a2->f0x10_64 | 0x2000000000000000;
    }
    return;
}
