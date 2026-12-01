/* sub_14179bfe0 @ 0x14179bfe0
 * 2543 bytes, 82 blocks, 635 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc0ea
 * calls:
 *   0x14179c00f sub_14179cb80
 *   0x14179c03f sub_14179cb80
 *   0x14179c063 sub_141747170
 *   0x14179c088 (indirect)
 *   0x14179c09c sub_141747170
 *   0x14179c0ad (indirect)
 *   0x14179c0bd sub_141747170
 *   0x14179c0ce (indirect)
 *   0x14179c0db sub_141747170
 *   0x14179c0ec (indirect)
 *   0x14179c13e sub_14179cb80
 *   0x14179c160 sub_14179cb80
 *   0x14179c234 sub_14177c0b0
 *   0x14179c252 sub_14177c150
 *   0x14179c26a sub_14177c150
 *   0x14179c281 sub_141747170
 *   0x14179c299 (indirect)
 *   0x14179c2aa sub_141747170
 *   0x14179c2cd (indirect)
 *   0x14179c2de sub_141747170
 *   0x14179c2ef (indirect)
 *   0x14179c300 sub_141747170
 *   0x14179c311 (indirect)
 *   0x14179c434 sub_141747170
 *   0x14179c447 (indirect)
 *   0x14179c453 sub_141747170
 *   0x14179c46e (indirect)
 *   0x14179c496 memcpy (import)
 *   0x14179c49b sub_141747170
 *   0x14179c4ab (indirect)
 *   0x14179c4c7 sub_14177c150
 *   0x14179c4df sub_14177c150
 *   0x14179c4f2 sub_141747170
 *   0x14179c505 (indirect)
 *   0x14179c511 sub_141747170
 *   0x14179c52b (indirect)
 *   0x14179c5b2 sub_141747170
 *   0x14179c5c2 (indirect)
 *   0x14179c5c6 sub_141747170
 *   0x14179c5d6 (indirect)
 *   0x14179c5da sub_141747170
 *   0x14179c5ea (indirect)
 *   0x14179c5ee sub_141747170
 *   0x14179c5fe (indirect)
 *   0x14179c60c sub_141747170
 *   0x14179c61f (indirect)
 *   0x14179c62b sub_141747170
 *   0x14179c647 (indirect)
 *   0x14179c66d memset (import)
 *   0x14179c715 sub_141747170
 *   0x14179c728 (indirect)
 *   0x14179c734 sub_141747170
 *   0x14179c74c (indirect)
 *   0x14179c808 sub_141747170
 *   0x14179c818 (indirect)
 *   0x14179c81c sub_141747170
 *   0x14179c82c (indirect)
 *   0x14179c830 sub_141747170
 *   0x14179c840 (indirect)
 *   0x14179c851 sub_14179bfe0
 *   0x14179c863 sub_14179bfe0
 *   0x14179c881 sub_14179bfe0
 *   0x14179c88e sub_141747170
 *   0x14179c8ae (indirect)
 *   0x14179c910 sub_14177ad10
 *   0x14179c9ab sub_14177c0e0
 * structure: 47 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14179bfe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179bfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14179bfe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_0) == 16, "");

struct s_14179bfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint64_t f0x5c_64; /* pointer */
    uint64_t f0x64_64; /* struct s_14179bfe0_35 * */
    uint64_t f0x6c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_32) == 116, "");

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_0; /* likely: accessed elsewhere (types.h) */

struct s_14179bfe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_33) == 16, "");

struct s_14179bfe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_34) == 16, "");

struct s_14179bfe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_35) == 8, "");

struct s_14179bfe0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179bfe0_36) == 12, "");

// 0x14179bfe0 sub_14179bfe0 (2543 bytes)
// likely: the result (heuristic)
int8_t sub_14179bfe0(struct s_14179bfe0_0 *a1)
{
    struct s_14179bfe0_32 *v1, *v61, *v74, *v89, *v98, *v104, *v107, *v116;
    uint32_t v2, v3, v5, v7, v22, v24, v27, v29, v30, v33, v34, v49, v50, v53, v54, v55, v57, v76, v97,
        v112, v120, v122, v131;
    uint64_t v4, v6, v9, v10, v19, v23, v37, v40, v41, v43, v45, v46, v47, v48, v51, v52, v56, v60, v62,
        v68, v69, v72, v73, v75, v77, v78, v80, v88, v90, v92, v93, v94, v99, v103, v108, v109, v119,
        v121, v130;
    void *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v21, *v25, *v36, *v39, *v42, *v44,
        *v58, *v59, *v63, *v65, *v66, *v67, *v70, *v71, *v79, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v91, *v96, *v100, *v101, *v102, *v105, *v106, *v111, *v113, *v114, *v115, *v117, *v118, *v123;
    uint8_t v26, v28, v31, v32, v38;
    struct s_14177c150_0 *v35;
    struct s_14177c150_0 *v64;
    struct s_14179bfe0_35 *v95, *v110;
    struct s_14179bfe0_36 *v124;
    float v125, v126, v127, v128, v129;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[40];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    local_78 = 0xfffffffffffffffe;
    if (*(uint32_u *)(a1->f0x8_64 + 52) == 0) {
        sub_14179cb80(a1);
    }
    v1 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    v2 = v1->f0x34_32;
    shadow_3 = v2;
    shadow_1 = 0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = v2;
        do {
            if (v1->f0x38_64 == 0) {
                sub_14179cb80(a1);
            }
            v1 = (struct s_14179bfe0_32 *)a1->f0x8_64;
            v7 = v5 + *(uint16_u *)(v1->f0x38_64 + v4);
            v4 = v4 + 44;
            v5 = v7;
            v6 = v6 - 1;
        } while (v6 != 0);
        shadow_1 = v7;
        v3 = v7;
    }
    v8 = (void *)sub_141747170();
    v9 = v3;
    local_d0 = v9;
    v10 = v9 << 2;
    v11 = (void *)VCALL(v8, 0)(v8, v10, 1) /* likely */;
    local_b8 = (uint64_t)v11;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (void *)sub_141747170();
    v11 = (void *)VCALL(v12, 0)(v12, v10, 1) /* likely */;
    local_98 = (uint64_t)v11;
    if (v11 == NULL) {
        return 0;
    }
    v13 = (void *)sub_141747170();
    v14 = (void *)VCALL(v13, 0)(v13, v10, 1) /* likely */;
    local_a0 = (uint64_t)v14;
    if (v14 == NULL) {
        v11 = v14;
        return 0;
    }
    v15 = (void *)sub_141747170();
    v16 = (void *)VCALL(v15, 0)(v15, v10, 1) /* likely */;
    local_90 = (uint64_t)v16;
    if (v16 == NULL) {
        v11 = v16;
        return 0;
    }
    v17 = (void *)local_b8;
    v18 = (void *)local_a0;
    local_c0 = (uint64_t)v16;
    shadow_2 = 0;
    if (shadow_3 != 0) {
        local_d8 = 0;
        v19 = 0;
        do {
            if (*(uint64_u *)(a1->f0x8_64 + 56) == 0) {
                sub_14179cb80(a1);
                v19 = local_d8;
            }
            v20 = *(ptr_u *)(a1->f0x8_64 + 56);
            *(uint32_u *)local_c8 = *(uint16_u *)(v20 + v19);
            if (v20 == NULL) {
                sub_14179cb80(a1);
                v19 = local_d8;
            }
            v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + v19 + 4);
            local_b0 = (uint64_t)v21;
            v22 = *(uint32_u *)local_c8;
            if (v22 == 0) goto continue_b25;
            v23 = 0;
            v24 = v22;
            v25 = (void *)local_c0;
            do {
                v26 = *(uint8_t *)v21;
                v27 = v23 + 1;
                v28 = *(uint8_t *)(v27 % v24 + local_b0);
                if (v26 <= v28) {
                    v29 = v26;
                    v30 = v28;
                } else {
                    v31 = v26 ^ v28;
                    v32 = v31 ^ v28;
                    v29 = v32 ^ (uint32_t)v31;
                    v30 = v32;
                }
                *(uint32_u *)v17 = v29;
                v17 = v17 + 4;
                *(uint32_u *)v11 = v30;
                v11 = v11 + 4;
                *(uint32_u *)v18 = shadow_2;
                v18 = v18 + 4;
                *(uint32_u *)v25 = v23;
                v25 = v25 + 4;
                v33 = *(uint32_u *)local_c8;
                v21 = v21 + 1;
                v23 = v27;
                v24 = v33;
            } while (v27 < v24);
            local_c0 = (uint64_t)v25;
            v19 = local_d8;
            a1 = *(ptr_u *)shadow_0;
        continue_b25:
            v34 = shadow_2 + 1;
            shadow_2 = v34;
            v19 = v19 + 44;
            local_d8 = v19;
        } while (v34 < shadow_3);
    }
    sub_14177c0b0(local_70);
    v35 = (struct s_14177c150_0 *)sub_14177c150(local_70, local_98, shadow_1, 0);
    *(uint64_u *)local_c8 = *(uint64_u *)(sub_14177c150(v35, local_b8, shadow_1, 0) + 8);
    *(uint32_u *)(a1->f0x8_64 + 80) = 0;
    v36 = (void *)sub_141747170();
    v37 = VCALL(v36, 0)(v36, local_d0 << 1, 7) /* likely */;
    local_a8 = v37;
    if (v37 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    v39 = (void *)sub_141747170();
    v40 = local_d0 << 2;
    v41 = VCALL(v39, 0)(v39, v40, 1) /* likely */;
    local_d8 = v41;
    if (v41 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    v42 = (void *)sub_141747170();
    v43 = VCALL(v42, 0)(v42, v40, 1) /* likely */;
    local_c0 = v43;
    if (v43 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    v44 = (void *)sub_141747170();
    v45 = VCALL(v44, 0)(v44, v40, 1) /* likely */;
    local_b0 = v45;
    if (v45 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    if (shadow_1 != 0) {
        v46 = local_d8;
        v47 = *(uint64_u *)local_c8 - v46;
        *(uint64_u *)local_c8 = v47;
        *(uint64_u *)shadow_0 = local_c0 - v46;
        local_88 = v45 - v46;
        v48 = *(uint64_u *)shadow_0;
        v49 = 0xffffffff;
        v50 = 0xffffffff;
        v51 = local_d0;
        do {
            v52 = (uint64_t)*(uint32_u *)(v47 + v46) << 2;
            v53 = *(uint32_u *)(local_a0 + v52);
            *(uint32_u *)shadow_0 = v53;
            shadow_2 = *(uint32_u *)(local_90 + v52);
            v54 = *(uint32_u *)(local_b8 + v52);
            v55 = *(uint32_u *)(local_98 + v52);
            if (v54 != v49 || v55 != v50) {
                *(uint8_t *)(local_a8 + ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 80) << 1)) = v54;
                *(uint8_t *)(local_a8 + ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 80) << 1) + 1) = v55;
                v56 = a1->f0x8_64 + 80;
                *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
                v57 = *(uint32_u *)shadow_0;
                v49 = v54;
                v50 = v55;
            } else {
                v57 = v53;
            }
            *(uint32_u *)v46 = v57;
            *(uint32_u *)(v48 + v46) = shadow_2;
            *(uint32_u *)(local_88 + v46) = *(uint32_u *)(a1->f0x8_64 + 80) - 1;
            v47 = *(uint64_u *)local_c8;
            v46 = v46 + 4;
            v51 = v51 - 1;
        } while (v51 != 0);
    }
    if (*(uint64_u *)(a1->f0x8_64 + 84) != 0) {
        v58 = (void *)sub_141747170();
        VCALL(v58, 3)(v58, *(uint64_u *)(a1->f0x8_64 + 84)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 84) = 0;
    }
    v59 = (void *)sub_141747170();
    v60 = VCALL(v59, 0)(v59, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 80) << 1, 7) /* likely */;
    *(uint64_u *)(a1->f0x8_64 + 84) = v60;
    v61 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    v62 = v61->f0x54_64;
    if (v62 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    memcpy(v62, local_a8, (uint64_t)v61->f0x50_32 << 1) /* likely */;
    v63 = (void *)sub_141747170();
    VCALL(v63, 3)(v63, local_a8) /* likely */;
    v64 = (struct s_14177c150_0 *)sub_14177c150(local_70, local_c0, shadow_1, 0);
    v65 = *(ptr_u *)(sub_14177c150(v64, local_d8, shadow_1, 0) + 8);
    if (*(uint64_u *)(a1->f0x8_64 + 72) != 0) {
        v66 = (void *)sub_141747170();
        VCALL(v66, 3)(v66, *(uint64_u *)(a1->f0x8_64 + 72)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 72) = 0;
    }
    v67 = (void *)sub_141747170();
    v68 = VCALL(v67, 0)(v67, local_d0 << 1, 50) /* likely */;
    *(uint64_u *)(a1->f0x8_64 + 72) = v68;
    if (shadow_1 == 0) {
        v69 = 1;
    } else {
        v70 = (void *)local_b0;
        v71 = v65;
        v72 = 0;
        v73 = local_d0;
        for (;;) {
            *(uint16_u *)(v72 + *(uint64_u *)(a1->f0x8_64 + 72)) = *(uint16_u *)(v70 + ((uint64_t)*(uint32_u *)v71 << 2));
            if (v73 != 1) {
                v71 = v71 + 4;
                v72 = v72 + 2;
                v73 = v73 - 1;
            } else {
                break;
            }
        }
        v69 = (uint32_t)v73;
    }
    v74 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    v75 = v74->f0x48_64;
    v76 = shadow_3;
    if (v76 == 0) {
        v77 = v76;
    } else {
        v78 = 0;
        v79 = (void *)v74->f0x38_64;
        v80 = v76;
        for (;;) {
            *(uint64_u *)(v79 + v78 + 12) = v75;
            v79 = *(ptr_u *)(a1->f0x8_64 + 56);
            v77 = v80 - 1;
            if (v80 != 1) {
                v75 = v75 + ((uint64_t)*(uint16_u *)(v79 + v78) << 1);
                v78 = v78 + 44;
                v80 = v77;
            } else {
                break;
            }
        }
    }
    v81 = (void *)sub_141747170();
    v82 = *(ptr_u *)v81;
    VTCALL(v82, 3)(v81, local_90, v82, v77) /* likely */;
    v83 = (void *)sub_141747170();
    VCALL(v83, 3)(v83, local_a0) /* likely */;
    v84 = (void *)sub_141747170();
    VCALL(v84, 3)(v84, local_98) /* likely */;
    v85 = (void *)sub_141747170();
    VCALL(v85, 3)(v85, local_b8) /* likely */;
    if (*(uint64_u *)(a1->f0x8_64 + 100) != 0) {
        v86 = (void *)sub_141747170();
        VCALL(v86, 3)(v86, *(uint64_u *)(a1->f0x8_64 + 100)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 100) = 0;
    }
    v87 = (void *)sub_141747170();
    v88 = VCALL(v87, 0)(v87, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 80) << 3, 8) /* likely */;
    *(uint64_u *)(a1->f0x8_64 + 100) = v88;
    v89 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    v90 = v89->f0x64_64;
    if (v90 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    memset(v90, 0, (uint64_t)v89->f0x50_32 << 3) /* likely */;
    v91 = *(ptr_u *)(a1->f0x8_64 + 72);
    if (shadow_1 != 0) {
        v92 = local_d0;
        do {
            v93 = *(uint64_u *)(a1->f0x8_64 + 100) + ((uint64_t)*(uint16_u *)v91 << 3) + 2;
            *(uint16_u *)v93 = *(uint16_u *)v93 + 1;
            v91 = v91 + 2;
            v92 = v92 - 1;
        } while (v92 != 0);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 100) + 4) = 0;
    v94 = (uint32_t)v69;
    if (*(uint32_u *)(a1->f0x8_64 + 80) >= 2) {
        for (;;) {
            v95 = *(ptr_u *)(a1->f0x8_64 + 100);
            v96 = (void *)v95 + ((uint64_t)(uint32_t)(v94 - 1) << 3);
            *(uint32_u *)((void *)v95 + ((uint64_t)(uint32_t)v94 << 3) + 4) = *(uint16_u *)(v96 + 2) + *(uint32_u *)(v96 + 4);
            v97 = (uint32_t)v94 + 1;
            if (v97 < *(uint32_u *)(a1->f0x8_64 + 80)) {
                v94 = v97;
            } else {
                v94 = v97;
                break;
            }
        }
    }
    v98 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    v99 = v98->f0x64_64 + ((uint64_t)(v98->f0x50_32 - 1) << 3);
    *(uint32_u *)shadow_0 = *(uint16_u *)(v99 + 2) + *(uint32_u *)(v99 + 4);
    if (v98->f0x6c_64 != 0) {
        v100 = (void *)sub_141747170();
        v101 = *(ptr_u *)v100;
        VTCALL(v101, 3)(v100, *(uint64_u *)(a1->f0x8_64 + 108), v101, v94) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 108) = 0;
    }
    v102 = (void *)sub_141747170();
    v103 = VCALL(v102, 0)(v102, *(uint32_u *)shadow_0, 52) /* likely */;
    *(uint64_u *)(a1->f0x8_64 + 108) = v103;
    v104 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    if (v104->f0x6c_64 == 0) {
        v38 = 0;
        sub_14177c0e0(local_70);
        return v38;
    }
    v105 = (void *)v104->f0x48_64;
    if (shadow_1 != 0) {
        v106 = (void *)local_d8;
        do {
            v107 = (struct s_14179bfe0_32 *)a1->f0x8_64;
            *(uint8_t *)(*(uint32_u *)(v107->f0x64_64 + ((uint64_t)*(uint16_u *)v105 << 3) + 4) + v107->f0x6c_64) = *(uint8_t *)(v106 + ((uint64_t)*(uint32_u *)v65 << 2));
            v108 = *(uint64_u *)(a1->f0x8_64 + 100) + ((uint64_t)*(uint16_u *)v105 << 3) + 4;
            *(uint32_u *)v108 = *(uint32_u *)v108 + 1;
            v109 = local_d0;
            local_d0 = v109 - 1;
            v65 = v65 + 4;
            v105 = v105 + 2;
        } while (v109 != 1);
        v69 = 1;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 100) + 4) = 0;
    if (*(uint32_u *)(a1->f0x8_64 + 80) >= 2) {
        do {
            v110 = *(ptr_u *)(a1->f0x8_64 + 100);
            v111 = (void *)v110 + ((uint64_t)(uint32_t)(v69 - 1) << 3);
            *(uint32_u *)((void *)v110 + ((uint64_t)(uint32_t)v69 << 3) + 4) = *(uint16_u *)(v111 + 2) + *(uint32_u *)(v111 + 4);
            v112 = (uint32_t)v69 + 1;
            v69 = v112;
        } while (v112 < *(uint32_u *)(a1->f0x8_64 + 80));
    }
    v113 = (void *)sub_141747170();
    VCALL(v113, 3)(v113, local_b0) /* likely */;
    v114 = (void *)sub_141747170();
    VCALL(v114, 3)(v114, local_c0) /* likely */;
    v115 = (void *)sub_141747170();
    VCALL(v115, 3)(v115, local_d8) /* likely */;
    if (*(uint64_u *)(a1->f0x8_64 + 84) == 0) {
        sub_14179bfe0(a1) /* likely */;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 100) == 0) {
        sub_14179bfe0(a1) /* likely */;
    }
    v116 = (struct s_14179bfe0_32 *)a1->f0x8_64;
    *(uint64_u *)shadow_0 = v116->f0x64_64;
    if (v116->f0x6c_64 == 0) {
        sub_14179bfe0(a1) /* likely */;
    }
    v117 = *(ptr_u *)(a1->f0x8_64 + 108);
    v118 = (void *)sub_141747170();
    v119 = VCALL(v118, 0)(v118, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 80) * 12, 51) /* likely */;
    *(uint64_u *)(a1->f0x8_64 + 92) = v119;
    if (*(uint32_u *)(a1->f0x8_64 + 80) == 0) {
        v38 = 1;
        sub_14177c0e0(local_70);
        return v38;
    }
    v120 = 0;
    do {
        v121 = v120;
        v122 = *(uint32_u *)(*(uint64_u *)shadow_0 + (v121 << 3) + 4);
        v123 = *(ptr_u *)(a1->f0x8_64 + 56);
        v124 = (struct s_14179bfe0_36 *)sub_14177ad10(v123 + 20 + (uint64_t)*(uint8_t *)(v117 + v122) * 44, &local_88, v123 + ((uint64_t)*(uint8_t *)(v117 + (v122 + 1)) * 44 + 20));
        v125 = v124->f0x4_f32;
        v126 = v124->f0x0_f32;
        v127 = v124->f0x8_f32;
        v128 = v126 * v126 + v125 * v125 + v127 * v127;
        if (f32_lessgreater(v128, 0.0f)) {
            v129 = 1.0f / f32_sqrt(v128);
            v124->f0x0_f32 = v126 * v129;
            v124->f0x4_f32 = v125 * v129;
            v124->f0x8_f32 = v127 * v129;
        }
        v130 = *(uint64_u *)(a1->f0x8_64 + 92) + v121 * 12;
        *(uint64_u *)v130 = v124->f0x0_64;
        *(uint32_u *)(v130 + 8) = v124->f0x8_32;
        v131 = v120 + 1;
        v120 = v131;
    } while (v120 < *(uint32_u *)(a1->f0x8_64 + 80));
    v38 = 1;
    sub_14177c0e0(local_70);
    return v38;
}
