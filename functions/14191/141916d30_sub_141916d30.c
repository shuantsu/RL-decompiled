/* sub_141916d30 @ 0x141916d30
 * 3177 bytes, 146 blocks, 868 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a014f9, unwind sub_141a01505, unwind sub_141a01511
 * calls:
 *   0x141916d81 (indirect)
 *   0x141916d9b memset (import)
 *   0x141916e74 sub_141753eb0
 *   0x141916e9a sub_141753eb0
 *   0x141916ed2 sub_14174ee30
 *   0x141916f39 (indirect)
 *   0x141916f5e (indirect)
 *   0x141917048 (indirect)
 *   0x1419170c3 (indirect)
 *   0x1419170e8 (indirect)
 *   0x1419171c0 (indirect)
 *   0x141917214 (indirect)
 *   0x14191728f (indirect)
 *   0x141917306 (indirect)
 *   0x14191732b (indirect)
 *   0x141917484 sub_14174ee30
 *   0x1419174b4 sub_14174ee30
 *   0x1419175a4 sub_14174ee30
 *   0x1419175f0 sub_14174ee30
 *   0x14191762e sub_14174ee30
 *   0x141917758 sub_14174ee30
 *   0x1419177ef (indirect)
 *   0x141917826 (indirect)
 *   0x141917953 (indirect)
 *   0x14191796a (indirect)
 *   0x141917981 (indirect)
 * structure: 79 ifs, 0 switches, 19 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141916d30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x198_32, f0x248_64, f0x250_64, f0x388_64, f0x390_64, f0x3b8_64, f0x3c0_64, f0x548_64 */

struct s_141916d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_32) == 144, "");

struct s_141916d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[128];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[160];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_33) == 920, "");

struct s_141916d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint8_t _pad_0x2e0[40];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[120];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_34) == 912, "");

struct s_141916d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_35) == 128, "");

struct s_141916d30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_36) == 128, "");

struct s_141916d30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_37) == 24, "");

struct s_141916d30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[32];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_38) == 784, "");

struct s_141916d30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_39) == 80, "");

struct s_141916d30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916d30_40) == 736, "");

// 0x141916d30 sub_141916d30 (3177 bytes)
// likely: that there is no result (heuristic)
void sub_141916d30(struct class_1420a2590 *this)
{
    void *v1, *v8, *v10, *v11, *v12, *v14, *v16, *v18, *v19, *v23, *v25, *v30, *v31, *v34, *v35, *v36,
        *v37, *v40, *v42, *v43, *v49, *v55, *v60, *v62, *v66, *v67, *v68, *v70, *v71, *v72, *v74, *v76,
        *v78, *v81, *v92, *v93, *v96, *v99, *v125, *v131, *v140, *v141, *v142, *v143, *v146, *v150, *v160,
        *v161, *v162, *v167, *v170, *v173, *v175, *v177;
    struct s_141916d30_32 *v2, *v3;
    uint32_t v4, v5, v20, v27, v29, v46, v48, v50, v52, v53, v65, v86, v89, v97, v100, v101, v102, v103,
        v105, v106, v115, v116, v118, v120, v126, v127, v128, v129, v135, v138, v139, v155, v163, v165,
        v166, v169, v171;
    int64_t v6, v17, v24, v41, v51, v63, v77, v82, v149;
    bool v7, v28, v64, v137;
    uint64_t v9, v13, v15, v21, v22, v26, v32, v33, v38, v39, v45, v47, v54, v56, v57, v58, v59, v61,
        v69, v73, v75, v79, v80, v84, v85, v87, v88, v90, v91, v94, v95, v98, v104, v107, v109, v110,
        v111, v112, v113, v114, v119, v121, v122, v123, v124, v132, v133, v134, v136, v144, v145, v147,
        v148, v151, v152, v154, v156, v157, v158, v164, v168, v172, v174, v176;
    struct s_141916d30_33 *v44;
    struct s_141916d30_34 *v83;
    struct s_141916d30_35 *v108;
    struct s_141916d30_36 *v117;
    struct s_141916d30_37 *v130;
    struct s_141916d30_38 *v153;
    struct s_141916d30_39 *v159;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_58 = 0xfffffffffffffffe;
    local_90 = 0;
    if (this->f0x548_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_141916d30_32 *)VCALL(v1, 2)(v1, 144, 293) /* likely */;
        *(ptr_u *)shadow_1 = v2;
        if (v2 != NULL) {
            memset(v2, 0, 144) /* likely */;
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x48_64 = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_64 = 0;
            v2->f0x60_64 = 0;
            v2->f0x68_64 = 0;
            v2->f0x70_64 = 0;
            v2->f0x78_64 = 0;
            v2->f0x80_64 = 0;
            v2->f0x88_64 = 0;
        }
        this->f0x548_64 = (uint64_t)v2;
    }
    v3 = (struct s_141916d30_32 *)this->f0x548_64;
    shadow_2 = (uint64_t)v3;
    v3->f0x8_64 = v3->f0x0_64;
    v3->f0x20_64 = v3->f0x18_64;
    v3->f0x38_64 = v3->f0x30_64;
    v3->f0x50_64 = v3->f0x48_64;
    shadow_3 = (uint64_t)&v3->f0x60_64;
    v3->f0x68_64 = v3->f0x60_64;
    v3->f0x80_64 = v3->f0x78_64;
    v4 = this->f0x198_32;
    v5 = (uint32_t)((this->f0x3c0_64 - this->f0x3b8_64) >> 2);
    *(uint32_u *)shadow_1 = 0;
    sub_141753eb0((void *)v3 + 120, ((v5 < v4 ? v4 : v5) >> 5) + 1, shadow_1);
    *(uint32_u *)shadow_1 = 0xffffffff;
    sub_141753eb0(v3, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4, shadow_1);
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    v6 = this->f0x250_64 - this->f0x248_64;
    v7 = (uint32_t)((uint64_t)v6 >> 4) == 0;
    if (!v7) {
        sub_14174ee30(local_d8, (uint32_t)(v6 >> 4 << 1));
        v8 = *(ptr_u *)local_d8;
        v9 = local_c8;
        v10 = v8 - 4;
        v11 = *(ptr_u *)&local_d8[8];
        v12 = v11 - 4;
        v13 = (uint32_t)((uint64_t)v6 >> 4);
        v14 = v11 + (v13 << 2);
        v15 = (uint64_t)v14 - 4;
        if (v12 != v10) {
            v15 = v15 - (uint64_t)v12;
            do {
                *(uint32_u *)(v12 + v15) = *(uint32_u *)v12;
                v12 = v12 - 4;
            } while (v12 != v10);
        }
        if (!v7) {
            v16 = v8;
            while (v13 != 0) {
                *(uint32_u *)v16 = 0;
                v13 = v13 - 1;
                v16 = v16 + 4;
            }
        }
        *(ptr_u *)&local_d8[8] = v14;
        if (v8 != v14) {
            if (v9 <= (uint64_t)v14) goto L_b17;
            v17 = (uint64_t)v14 - (uint64_t)v8;
            v18 = *(ptr_u *)&g_1425578d0;
            v8 = (void *)VCALL(v18, 4)(v18, v8, (uint64_t)(uint32_t)((uint64_t)v17 >> 2) << 2, v10) /* likely */;
            *(ptr_u *)local_d8 = v8;
            v14 = v8 + (v17 >> 2 << 2);
            *(ptr_u *)&local_d8[8] = v14;
            local_c8 = (uint64_t)v14;
            v9 = (uint64_t)v14;
            goto L_b17;
        }
        if (v8 != NULL) {
            v19 = *(ptr_u *)&g_1425578d0;
            VCALL(v19, 5)(v19, v8, v15, v10) /* likely */;
        }
    }
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    v8 = *(ptr_u *)local_d8;
    v14 = *(ptr_u *)&local_d8[8];
    v9 = 0;
L_b17:
    v20 = (uint32_t)((this->f0x390_64 - this->f0x388_64) >> 2);
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = v8 + ((uint64_t)*(uint32_u *)(v21 + this->f0x388_64) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
            v21 = v21 + 4;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    v24 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v24 >> 4) >= 2) {
        v25 = v8 + 4;
        v26 = (uint32_t)((v24 >> 4) - 1);
        do {
            *(uint32_u *)v25 = *(uint32_u *)v25 + *(uint32_u *)v8;
            v8 = v8 + 4;
            v25 = v25 + 4;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    *(uint128_u *)local_c0 = 0;
    local_b0 = 0;
    v27 = *(uint32_u *)(v14 - 4);
    v28 = v27 == 0;
    if (!v28) {
        v29 = v27 << 1;
        if (v29 == 0) {
            v30 = *(ptr_u *)local_c0;
            v31 = *(ptr_u *)&local_c0[8];
            v32 = 0;
        } else {
            v33 = (uint64_t)v29 << 2;
            v34 = *(ptr_u *)&g_1425578d0;
            v30 = (void *)VCALL(v34, 2)(v34, v33, 289) /* likely */;
            v32 = v33 + (uint64_t)v30;
            local_b0 = v32;
            *(ptr_u *)local_c0 = v30;
            v31 = v30;
        }
        v35 = v30 - 4;
        v36 = v31 - 4;
        v37 = v31 + ((uint64_t)v27 << 2);
        v38 = (uint64_t)v37 - 4;
        if (v36 != v35) {
            v38 = v38 - (uint64_t)v36;
            do {
                *(uint32_u *)(v36 + v38) = *(uint32_u *)v36;
                v36 = v36 - 4;
            } while (v36 != v35);
        }
        if (!v28) {
            v39 = v27;
            v40 = v30;
            while (v39 != 0) {
                *(uint32_u *)v40 = 0;
                v39 = v39 - 1;
                v40 = v40 + 4;
            }
        }
        *(ptr_u *)&local_c0[8] = v37;
        if (v30 != v37) {
            if (v32 <= (uint64_t)v37) goto L_b38;
            v41 = (uint64_t)v37 - (uint64_t)v30;
            v42 = *(ptr_u *)&g_1425578d0;
            v30 = (void *)VCALL(v42, 4)(v42, v30, (uint64_t)(uint32_t)((uint64_t)v41 >> 2) << 2, v35) /* likely */;
            *(ptr_u *)local_c0 = v30;
            v37 = v30 + (v41 >> 2 << 2);
            *(ptr_u *)&local_c0[8] = v37;
            local_b0 = (uint64_t)v37;
            goto L_b38;
        }
        if (v30 != NULL) {
            v43 = *(ptr_u *)&g_1425578d0;
            VCALL(v43, 5)(v43, v30, v38, v35) /* likely */;
        }
    }
    *(uint128_u *)local_c0 = 0;
    local_b0 = 0;
    v30 = *(ptr_u *)local_c0;
    v37 = *(ptr_u *)&local_c0[8];
L_b38:
    v44 = (struct s_141916d30_33 *)shadow_0;
    v45 = *(uint64_u *)local_d8;
    v46 = (uint32_t)((v44->f0x390_64 - v44->f0x388_64) >> 2);
    if (v46 != 0) {
        v47 = 0;
        v48 = 0;
        do {
            v49 = (void *)(v45 + ((uint64_t)*(uint32_u *)(v47 + v44->f0x388_64) << 2));
            *(uint32_u *)v49 = *(uint32_u *)v49 - 1;
            *(uint32_u *)(v30 + ((uint64_t)*(uint32_u *)v49 << 2)) = v48;
            v50 = v48 + 1;
            v47 = v47 + 4;
            v48 = v50;
        } while (v48 < v46);
    }
    if (v9 <= (uint64_t)v14) {
        v51 = (uint64_t)v14 - v45;
        v52 = (v51 >> 2 << 1) + 2;
        if (v45 != 0) {
            v53 = (int64_t)(v9 - v45) >> 2;
        } else {
            v53 = 0;
        }
        if (v53 < v52) {
            v54 = (uint64_t)v52 << 2;
            *(uint64_u *)shadow_1 = v54;
            v55 = *(ptr_u *)&g_1425578d0;
            v56 = VCALL(v55, 2)(v55, v54, 289, v45) /* likely */;
            v57 = *(uint64_u *)local_d8;
            v58 = v57 > (uint64_t)v14 ? 0 : (uint64_t)(v51 + 3) >> 2;
            if (v58 == 0) {
                v59 = 0;
            } else {
                v59 = v57 - v56;
                v60 = (void *)v56;
                v61 = 0;
                do {
                    *(uint32_u *)v60 = *(uint32_u *)(v60 + v59);
                    v61 = v61 + 1;
                    v60 = v60 + 4;
                } while (v61 != v58);
            }
            if (v57 != 0) {
                v62 = *(ptr_u *)&g_1425578d0;
                VCALL(v62, 5)(v62, v57, v59) /* likely */;
            }
            local_c8 = *(uint64_u *)shadow_1 + v56;
            *(uint64_u *)local_d8 = v56;
            v14 = (void *)(v56 + ((uint64_t)(uint32_t)((uint64_t)v51 >> 2) << 2));
        }
        v44 = (struct s_141916d30_33 *)shadow_0;
    }
    *(uint32_u *)v14 = (uint32_t)(((uint64_t)v37 - (uint64_t)v30) >> 2);
    *(ptr_u *)&local_d8[8] = v14 + 4;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    v63 = v44->f0x390_64 - v44->f0x388_64;
    v64 = (uint32_t)((uint64_t)v63 >> 2) == 0;
    if (!v64) {
        v65 = v63 >> 2 << 1;
        if (v65 == 0) {
            v66 = *(ptr_u *)local_a8;
            v67 = *(ptr_u *)&local_a8[8];
            v68 = NULL;
        } else {
            v69 = (uint64_t)v65 << 2;
            v70 = *(ptr_u *)&g_1425578d0;
            v66 = (void *)VCALL(v70, 2)(v70, v69, 289) /* likely */;
            v68 = v66 + v69;
            local_98 = (uint64_t)v68;
            *(ptr_u *)local_a8 = v66;
            v67 = v66;
        }
        v71 = v66 - 4;
        v72 = v67 - 4;
        v73 = (uint32_t)((uint64_t)v63 >> 2);
        v74 = v67 + (v73 << 2);
        v75 = (uint64_t)v74 - 4;
        if (v72 != v71) {
            v75 = v75 - (uint64_t)v72;
            do {
                *(uint32_u *)(v72 + v75) = *(uint32_u *)v72;
                v72 = v72 - 4;
            } while (v72 != v71);
        }
        if (!v64) {
            v76 = v66;
            while (v73 != 0) {
                *(uint32_u *)v76 = 0xffffffff;
                v73 = v73 - 1;
                v76 = v76 + 4;
            }
        }
        *(ptr_u *)&local_a8[8] = v74;
        if (v66 != v74) {
            if ((uint64_t)v68 <= (uint64_t)v74) goto L_b68;
            v77 = (uint64_t)v74 - (uint64_t)v66;
            v78 = *(ptr_u *)&g_1425578d0;
            v79 = VCALL(v78, 4)(v78, v66, (uint64_t)(uint32_t)((uint64_t)v77 >> 2) << 2, v71) /* likely */;
            *(uint64_u *)local_a8 = v79;
            v80 = v79 + (v77 >> 2 << 2);
            *(uint64_u *)&local_a8[8] = v80;
            local_98 = v80;
            goto L_b68;
        }
        if (v66 != NULL) {
            v81 = *(ptr_u *)&g_1425578d0;
            VCALL(v81, 5)(v81, v66, v75, v71) /* likely */;
        }
    }
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
L_b68:
    v82 = v44->f0x2e0_64 - v44->f0x2d8_64;
    *(uint64_u *)local_68 = v82 >> 3;
    *(uint32_u *)shadow_1 = 0;
    if ((uint32_t)((uint64_t)v82 >> 3) != 0) {
        local_70 = 0;
        local_78 = 0;
        v83 = (struct s_141916d30_34 *)shadow_0;
        v84 = 0;
        v85 = 0;
        v86 = 0;
        do {
            if (((uint8_t)*(uint32_u *)(v84 + v83->f0x308_64) & 3) != 2) goto continue_b93;
            v87 = *(uint64_u *)(v85 + v83->f0x2d8_64);
            *(uint64_u *)local_88 = v87;
            local_80 = 2;
            v88 = *(uint32_u *)&local_88[4];
            v89 = v87;
            do {
                v90 = (uint32_t)v88;
                v91 = v90 << 2;
                v92 = *(ptr_u *)local_d8;
                v93 = *(ptr_u *)local_c0;
                v94 = (uint64_t)v93 + ((uint64_t)*(uint32_u *)(v92 + v91) << 2);
                v95 = (uint64_t)v93 + ((uint64_t)*(uint32_u *)(v92 + ((uint64_t)(uint32_t)(v88 + 1) << 2)) << 2);
                v96 = (void *)v83->f0x388_64;
                while (v94 < v95) {
                    v97 = *(uint32_u *)v94;
                    if (*(uint32_u *)(v96 + ((uint64_t)(v97 / 3 * 3 + (v97 + 1) % 3) << 2)) == v89) break;
                    v94 = v94 + 4;
                }
                *(uint32_u *)(v91 + *(uint64_u *)shadow_2) = (uint32_t)((v3->f0x20_64 - v3->f0x18_64) >> 2);
                v98 = v89;
                if (v94 != v95) {
                    v99 = *(ptr_u *)local_a8;
                    *(uint32_u *)(v99 + ((uint64_t)*(uint32_u *)v94 << 2)) = (uint32_t)((v3->f0x20_64 - v3->f0x18_64) >> 2);
                    v100 = *(uint32_u *)v94;
                    v101 = *(uint32_u *)(v99 + ((uint64_t)(v100 / 3 * 3 + (v100 + 2) % 3) << 2));
                    if (v101 != -1) {
                        *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v101 << 2)) = (uint32_t)((v3->f0x20_64 - v3->f0x18_64) >> 2);
                    }
                    v102 = *(uint32_u *)v94;
                    v103 = *(uint32_u *)(v99 + ((uint64_t)(v102 / 3 * 3 + (v102 + 1) % 3) << 2));
                    v104 = v3->f0x20_64;
                    if (v3->f0x28_64 <= v104) {
                        sub_14174ee30((void *)v3 + 24, (uint32_t)(((int64_t)(v104 - v3->f0x18_64) >> 2 << 1) + 2));
                    }
                    *(uint32_u *)v3->f0x20_64 = v103;
                    v3->f0x20_64 = v3->f0x20_64 + 4;
                    v105 = *(uint32_u *)v94;
                    v106 = v105 / 3 * 3 + (v105 + 1) % 3;
                    v107 = v3->f0x38_64;
                    if (v3->f0x40_64 <= v107) {
                        sub_14174ee30((void *)v3 + 48, (uint32_t)(((int64_t)(v107 - v3->f0x30_64) >> 2 << 1) + 2));
                    }
                    *(uint32_u *)v3->f0x38_64 = v106;
                    v3->f0x38_64 = v3->f0x38_64 + 4;
                    v108 = (struct s_141916d30_35 *)shadow_2;
                } else {
                    v109 = v3->f0x20_64;
                    if (v3->f0x28_64 <= v109) {
                        sub_14174ee30((void *)v3 + 24, (uint32_t)(((int64_t)(v109 - v3->f0x18_64) >> 2 << 1) + 2));
                    }
                    *(uint32_u *)v3->f0x20_64 = 0xffffffff;
                    v3->f0x20_64 = v3->f0x20_64 + 4;
                    v110 = v3->f0x38_64;
                    if (v3->f0x40_64 <= v110) {
                        sub_14174ee30((void *)v3 + 48, (uint32_t)(((int64_t)(v110 - v3->f0x30_64) >> 2 << 1) + 2));
                    }
                    *(uint32_u *)v3->f0x38_64 = 0xffffffff;
                    v3->f0x38_64 = v3->f0x38_64 + 4;
                    v108 = (struct s_141916d30_35 *)shadow_2;
                    v111 = v108->f0x78_64 + (v90 >> 5 << 2);
                    *(uint32_u *)v111 = *(uint32_u *)v111 | shl32(1, (uint8_t)((uint32_t)v88 & 0x1f));
                    v112 = v108->f0x78_64 + (v98 >> 5 << 2);
                    *(uint32_u *)v112 = *(uint32_u *)v112 | shl32(1, (uint8_t)(v89 & 0x1f));
                }
                v113 = local_80;
                local_80 = v113 - 1;
                v88 = v98;
                v89 = v90;
            } while (v113 != 1);
            v114 = v108->f0x50_64;
            if (v108->f0x58_64 <= v114) {
                sub_14174ee30((void *)v108 + 72, (uint32_t)(((int64_t)(v114 - v108->f0x48_64) >> 2 << 1) + 2));
            }
            v115 = *(uint32_u *)shadow_1;
            *(uint32_u *)v108->f0x50_64 = v115;
            v108->f0x50_64 = v108->f0x50_64 + 4;
            v86 = v115;
            v85 = local_70;
        continue_b93:
            v116 = v86 + 1;
            *(uint32_u *)shadow_1 = v116;
            v84 = local_78 + 4;
            local_78 = v84;
            v85 = v85 + 8;
            local_70 = v85;
            v86 = v116;
        } while (v86 < *(uint32_u *)local_68);
        v44 = (struct s_141916d30_33 *)shadow_0;
    }
    v117 = (struct s_141916d30_36 *)shadow_2;
    v118 = (uint32_t)((v44->f0x250_64 - v44->f0x248_64) >> 4);
    if (v118 != 0) {
        *(uint32_u *)shadow_1 = 1;
        v119 = 0;
        v120 = 1;
        v121 = 0;
        v122 = v118;
        do {
            if ((*(uint32_u *)(v117->f0x78_64 + (v119 >> 5 << 2)) & v120) == 0) goto continue_b102;
            v123 = v117->f0x0_64 + v121;
            v124 = *(uint32_u *)v123;
            v125 = (void *)v3->f0x18_64;
            v126 = *(uint32_u *)(v125 + ((v124 ^ 1) << 2));
            v127 = v126;
            while (v127 != -1) {
                v124 = v127;
                v128 = *(uint32_u *)(v125 + ((v124 ^ 1) << 2));
                v127 = v128;
            }
            *(uint32_u *)v123 = v124;
            v120 = *(uint32_u *)shadow_1;
        continue_b102:
            v129 = rol32(v120, 1);
            *(uint32_u *)shadow_1 = v129;
            v119 = v119 + 1;
            v120 = v129;
            v121 = v121 + 4;
            v122 = v122 - 1;
        } while (v122 != 0);
    }
    v130 = (struct s_141916d30_37 *)shadow_3;
    v131 = (void *)v130->f0x8_64;
    v132 = v130->f0x0_64;
    v133 = (uint64_t)v131 - v132;
    v134 = (int64_t)v133 >> 2;
    v135 = (uint32_t)((v117->f0x50_64 - v117->f0x48_64) >> 2);
    if (v135 <= (uint32_t)(v133 >> 2)) {
        if (v135 < (uint32_t)(v133 >> 2)) {
            v130->f0x8_64 = (uint64_t)v131 - (((uint64_t)v131 - (v132 + ((uint64_t)v135 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v136 = v135 - (uint32_t)(v133 >> 2);
        v137 = v135 == (uint32_t)(v133 >> 2);
        if (!v137) {
            if (v132 != 0) {
                v138 = (int64_t)(v130->f0x10_64 - v132) >> 2;
            } else {
                v138 = 0;
            }
            v139 = v134 + v136;
            if (v138 < v139) {
                sub_14174ee30(v130, v139 << 1);
                v130 = (struct s_141916d30_37 *)shadow_3;
                v131 = (void *)(v130->f0x0_64 + (v134 << 2));
            }
            v140 = v131 - 4;
            v141 = (void *)v130->f0x8_64;
            v142 = v141 - 4;
            v143 = v141 + ((v136 - 1) << 2);
            while (v142 != v140) {
                *(uint32_u *)v143 = *(uint32_u *)v142;
                v142 = v142 - 4;
                v143 = v143 - 4;
            }
            if (!v137) {
                v144 = v136;
                while (v144 != 0) {
                    *(uint32_u *)v131 = 0xffffffff;
                    v144 = v144 - 1;
                    v131 = v131 + 4;
                }
            }
            v130->f0x8_64 = v130->f0x8_64 + (v136 << 2);
        }
    }
    v145 = v130->f0x0_64;
    if (v145 == v130->f0x8_64) {
        if (v145 != 0) {
            v146 = *(ptr_u *)&g_1425578d0;
            VCALL(v146, 5)(v146, v145) /* likely */;
            v130 = (struct s_141916d30_37 *)shadow_3;
        }
        v130->f0x0_64 = 0;
        v130->f0x8_64 = 0;
        v130->f0x10_64 = 0;
    }
    v147 = v130->f0x8_64;
    if (v130->f0x10_64 > v147) {
        v148 = v130->f0x0_64;
        v149 = v147 - v148;
        v150 = *(ptr_u *)&g_1425578d0;
        v151 = VCALL(v150, 4)(v150, v148, (uint64_t)(uint32_t)((uint64_t)v149 >> 2) << 2) /* likely */;
        v130 = (struct s_141916d30_37 *)shadow_3;
        v130->f0x0_64 = v151;
        v152 = v151 + (v149 >> 2 << 2);
        v130->f0x8_64 = v152;
        v130->f0x10_64 = v152;
    }
    v153 = (struct s_141916d30_38 *)shadow_0;
    v154 = v153->f0x2d8_64;
    v155 = (uint32_t)((v153->f0x2e0_64 - v154) >> 3);
    if (v155 != 0) {
        v156 = 0;
        v157 = 0;
        do {
            if (((uint8_t)*(uint32_u *)(v156 + v153->f0x308_64) & 3) != 1) goto continue_b135;
            v158 = *(uint64_u *)(v157 + v153->f0x2d8_64);
            *(uint64_u *)local_68 = v158;
            v159 = (struct s_141916d30_39 *)shadow_2;
            v160 = (void *)v3->f0x18_64;
            v161 = (void *)v130->f0x0_64;
            v162 = (void *)v159->f0x48_64;
            v163 = *(uint64_u *)&local_68[4];
            v164 = *(uint32_u *)(v159->f0x0_64 + ((uint64_t)(uint32_t)v158 << 2));
            for (;;) {
                v165 = *(uint32_u *)(v160 + (v164 << 2));
                v166 = *(uint32_u *)(v160 + (((uint64_t)v165 ^ 1) << 2));
                v167 = v161 + ((uint64_t)v165 >> 1 << 2);
                if (*(uint32_u *)v167 == -1 && v166 != -1 && v163 == *(uint32_u *)(v154 + (((*(uint32_u *)(v162 + ((uint64_t)v166 >> 1 << 2)) << 1) | (uint64_t)(v166 & 1)) << 2))) break;
                v164 = (uint64_t)*(uint32_u *)(v160 + ((uint64_t)v165 << 2)) ^ 1;
            }
            *(uint32_u *)v167 = local_90;
            if (((uint8_t)v165 & 1) != 0) {
                v168 = *(uint64_u *)(shadow_0 + 728) + v157;
                v169 = *(uint32_u *)v168;
                v170 = (void *)(v168 + 4);
                *(uint32_u *)v168 = *(uint32_u *)v170;
                *(uint32_u *)v170 = v169;
            }
            v153 = (struct s_141916d30_38 *)shadow_0;
        continue_b135:
            v171 = (uint32_t)local_90 + 1;
            local_90 = v171;
            v156 = v156 + 4;
            v157 = v157 + 8;
            v130 = (struct s_141916d30_37 *)shadow_3;
        } while (v171 < v155);
    }
    v172 = *(uint64_u *)local_a8;
    if (v172 != 0) {
        v173 = *(ptr_u *)&g_1425578d0;
        VCALL(v173, 5)(v173, v172) /* likely */;
    }
    v174 = *(uint64_u *)local_c0;
    if (v174 != 0) {
        v175 = *(ptr_u *)&g_1425578d0;
        VCALL(v175, 5)(v175, v174) /* likely */;
    }
    v176 = *(uint64_u *)local_d8;
    if (v176 != 0) {
        v177 = *(ptr_u *)&g_1425578d0;
        VCALL(v177, 5)(v177, v176) /* likely */;
    }
    return;
}
