/* sub_14142a160 @ 0x14142a160
 * 2516 bytes, 80 blocks, 616 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142a25b sub_14141d320
 *   0x14142a291 sub_14141d320
 *   0x14142a39a sub_141421fc0
 *   0x14142a3f0 sub_14141d320
 *   0x14142a554 sub_1414228a0
 *   0x14142a630 sub_141421fc0
 *   0x14142a671 sub_14141d3c0
 *   0x14142a70c sub_141421ca0
 *   0x14142a7da sub_1414228a0
 *   0x14142a88f sub_14142b430
 *   0x14142a8a8 sub_141421fc0
 *   0x14142a8f5 sub_141421fc0
 *   0x14142a953 sub_14141d3c0
 *   0x14142a9b1 sub_14141d3c0
 *   0x14142aa6c sub_141421ca0
 *   0x14142aab3 sub_141421ca0
 * structure: 38 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142a160(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142a160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[800];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[8];
            uint64_t f0x338_64; /* pointer */
            uint8_t _pad_0x340[256];
            uint64_t f0x440_64; /* pointer */
            uint8_t _pad_0x448[8];
            uint32_t f0x450_32;
            uint8_t _pad_0x454[4];
            uint64_t f0x458_64;
            uint8_t _pad_0x460[8];
            uint64_t f0x468_64;
            uint8_t _pad_0x470[8];
            uint32_t f0x478_32;
            uint8_t _pad_0x47c[4];
            uint64_t f0x480_64;
            uint8_t _pad_0x488[8];
            uint64_t f0x490_64; /* pointer */
            uint8_t _pad_0x498[8];
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[4];
            uint64_t f0x4a8_64;
            uint8_t _pad_0x4b0[8];
            uint64_t f0x4b8_64; /* pointer */
            uint8_t _pad_0x4c0[88];
            uint32_t f0x518_32;
            uint8_t _pad_0x51c[4];
            uint64_t f0x520_64;
            uint8_t _pad_0x528[8];
            uint64_t f0x530_64; /* pointer */
            uint8_t _pad_0x538[8];
            uint32_t f0x540_32;
            uint8_t _pad_0x544[4];
            uint64_t f0x548_64;
            uint8_t _pad_0x550[8];
            uint64_t f0x558_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
            uint8_t _pad1_0x328[296];
            uint64_t f0x450_64;
            uint8_t _pad1_0x458[32];
            uint64_t f0x478_64;
            uint8_t _pad1_0x480[32];
            uint64_t f0x4a0_64;
            uint8_t _pad1_0x4a8[112];
            uint64_t f0x518_64;
            uint8_t _pad1_0x520[32];
            uint64_t f0x540_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_0) == 1376, "");

struct s_14142a160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_32) == 8, "");

struct s_14142a160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_33) == 8, "");

struct s_14142a160_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_34) == 8, "");

struct s_14142a160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_35) == 8, "");

struct s_14142a160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142a160_36) == 18, "");

// 0x14142a160 sub_14142a160 (2516 bytes)
// likely: that there is no result (heuristic)
void sub_14142a160(struct s_14142a160_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v10, v11, v12, v14, v15, v18, v21, v22, v23, v24, v25, v39, v40, v47, v50, v52,
        v53, v54, v64, v65, v73, v75, v77, v79, v80, v81, v83, v84, v85, v87, v88, v90, v93, v94, v95,
        v96, v97, v99, v100, v103, v106, v107, v109;
    uint32_t v2, v3, v4, v13, v17, v26, v28, v32, v33, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46,
        v48, v51, v57, v58, v59, v60, v62, v63, v70, v74, v76, v78, v102, v104, v108;
    void *v6, *v7, *v8, *v16, *v19, *v20, *v27, *v29, *v30, *v31, *v38, *v56, *v61, *v67, *v82, *v86,
        *v89, *v92, *v98, *v101;
    uint16_t v49, v71, v72, v105;
    struct s_14142a160_34 *v55;
    uint8_t v66, v68;
    struct s_14142a160_36 *v69;
    uint128_t v91;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[16];
    uint32_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == (uint32_t)a3) {
        return;
    }
    shadow_2 = a3;
    *(uint32_u *)shadow_1 = a2;
    v1 = a2;
    shadow_3 = (uint32_t)a3 - a2;
    a1->f0x450_64 = 0;
    a1->f0x478_64 = 0;
    if (a2 >= (uint32_t)a3) {
        v2 = a3;
    } else {
        v3 = shadow_2;
        v4 = a3 - 1;
        v5 = v1 * 24;
        do {
            v6 = (void *)a1->f0x440_64;
            v7 = v6 + v5;
            v8 = v6 + (uint64_t)v4 * 24;
            if (((*(uint32_u *)*(uint64_u *)(v7 + 8) ^ *(uint32_u *)*(uint64_u *)(v8 + 8)) & 0xfffffff) != 0) {
                if (*(uint16_u *)(v8 + 18) == *(uint16_u *)(v7 + 18) || *(int16_u *)(v8 + 16) < 0 || *(int16_u *)(v7 + 16) > -1) goto continue_b13;
            } else if (((*(uint16_u *)(v7 + 16) ^ *(uint16_u *)(v8 + 16)) & 0x7fff) == 0) goto continue_b13;
            v9 = a1->f0x450_64;
            v10 = v9 >> 3;
            if (v10 >= a1->f0x458_64) {
                sub_14141d320((void *)a1 + 1096, v10);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0x468_64 + (v9 & 0xfffffffffffffff8)) + ((uint64_t)(a1->f0x450_32 & 7) << 2)) = v1;
            a1->f0x450_64 = a1->f0x450_64 + 1;
            v11 = a1->f0x478_64;
            v12 = v11 >> 3;
            if (v12 >= a1->f0x480_64) {
                sub_14141d320((void *)a1 + 1136, v12);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0x490_64 + (v11 & 0xfffffffffffffff8)) + ((uint64_t)(a1->f0x478_32 & 7) << 2)) = v4;
            a1->f0x478_64 = a1->f0x478_64 + 1;
        continue_b13:
            v13 = (uint32_t)v1 + 1;
            v4 = v1;
            v5 = v5 + 24;
            v1 = v13;
        } while (v13 < v3);
        v1 = *(uint32_u *)shadow_1;
        v2 = shadow_2;
    }
    if (a1->f0x450_64 != 0) {
        v14 = a1->f0x478_64;
        v15 = v14 >> 3;
        v16 = *(ptr_u *)a1->f0x490_64;
        if (v15 >= a1->f0x480_64) {
            sub_14141d320((void *)a1 + 1136, v15);
        }
        *(uint32_u *)(*(uint64_u *)(a1->f0x490_64 + (v14 & 0xfffffffffffffff8)) + ((uint64_t)(a1->f0x478_32 & 7) << 2)) = *(uint32_u *)v16;
        a1->f0x478_64 = a1->f0x478_64 + 1;
        v17 = a1->f0x540_32;
        local_98 = v17;
        *(uint32_u *)local_78 = *(uint32_u *)*(uint64_u *)(a1->f0x440_64 + (uint64_t)(uint32_t)v1 * 24) & 0xfffffff;
        if (a1->f0x450_64 == 0) {
            v18 = v17;
        } else {
            v19 = (void *)a1 + 792;
            v20 = (void *)a1 + 1336;
            v21 = 0;
            do {
                v22 = a1->f0x468_64;
                v23 = (uint32_t)v21 & 7;
                local_a0 = v23;
                v24 = v21 + 1;
                local_50 = v24;
                v25 = v21 & 0xfffffffffffffff8;
                v26 = *(uint32_u *)(*(uint64_u *)(v22 + v25) + (v23 << 2));
                v27 = (void *)a1->f0x440_64;
                v28 = *(uint32_u *)(*(uint64_u *)(a1->f0x490_64 + (v24 & 0xfffffffffffffff8)) + ((uint64_t)((uint32_t)v24 & 7) << 2));
                v29 = v27 + (uint64_t)v26 * 24;
                v30 = v29 + 8;
                v31 = *(ptr_u *)v30;
                local_70 = (uint64_t)v29;
                v32 = *(uint32_u *)v31;
                v33 = *(uint32_u *)*(uint64_u *)v29;
                v34 = v33 & 0xfffffff;
                v35 = v32 & 0xfffffff;
                if (v35 != v34) {
                    v36 = *(uint32_u *)*(uint64_u *)(v27 + (uint64_t)v28 * 24 + 8);
                    v37 = v36 & 0xfffffff;
                    if (v37 != v34) {
                        v38 = (void *)a1->f0x338_64;
                        sub_1414228a0(a1, *(uint64_u *)(v38 + ((uint64_t)v35 >> 4 << 3)) + (uint64_t)(v32 & 0xf) * 20, *(uint64_u *)(v38 + ((uint64_t)v34 >> 4 << 3)) + (uint64_t)(v33 & 0xf) * 20, *(uint64_u *)(v38 + ((uint64_t)v37 >> 4 << 3)) + (uint64_t)(v36 & 0xf) * 20, local_b8, 0);
                        goto L_b30;
                    }
                }
                v39 = a1->f0x338_64 + ((uint64_t)v34 >> 4 << 3);
                v40 = (uint64_t)(v33 & 0xf) * 20;
                *(uint32_u *)local_b8 = *(uint32_u *)(*(uint64_u *)v39 + v40);
                *(uint32_u *)&local_b8[4] = *(uint32_u *)(*(uint64_u *)v39 + v40 + 4);
            L_b30:
                v41 = a1->f0x320_32;
                if (v28 >= v26) {
                    v42 = v28;
                } else {
                    v43 = v28 + shadow_3;
                    if (v26 > v43) {
                        v42 = v43;
                        goto L_b38;
                    }
                    v42 = v43;
                }
                v44 = shadow_2;
                v45 = shadow_3;
                v46 = v26;
                do {
                    if (v46 >= v44) {
                        v47 = v46 - v45;
                    } else {
                        v47 = v46;
                    }
                    v48 = v46 + 1;
                    *(uint32_u *)(*(uint64_u *)(a1->f0x440_64 + v47 * 24) + 4) = v41;
                    v46 = v48;
                } while (v46 <= v42);
            L_b38:
                v49 = *(uint16_u *)(v29 + 16) & 0x7fff;
                v50 = a1->f0x320_64 >> 4;
                *(uint32_u *)&local_b8[8] = 0xffffffff;
                *(uint16_u *)&local_b8[14] = v49;
                *(uint16_u *)&local_b8[12] = v49;
                local_a8 = 0xffff0002;
                *(uint32_u *)&local_78[4] = v41;
                if (v50 >= a1->f0x328_64) {
                    sub_141421fc0(v19, v50);
                }
                v51 = local_a8;
                v52 = *(uint64_u *)(a1->f0x338_64 + (v50 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
                *(uint128_u *)v52 = *(uint128_u *)local_b8;
                *(uint32_u *)(v52 + 16) = v51;
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v53 = a1->f0x540_64 >> 4;
                if (v53 >= a1->f0x548_64) {
                    sub_14141d3c0(v20, v53);
                }
                *(uint64_u *)(*(uint64_u *)(a1->f0x558_64 + (v53 << 3)) + ((uint64_t)(a1->f0x540_32 & 0xf) << 3)) = *(uint64_u *)local_78;
                a1->f0x540_64 = a1->f0x540_64 + 1;
                v54 = a1->f0x440_64 + (uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x490_64 + v25) + (local_a0 << 2)) * 24;
                v55 = *(ptr_u *)(v54 + 8);
                v56 = *(ptr_u *)v30;
                local_58 = v54;
                v57 = v55->f0x0_32;
                v58 = *(uint32_u *)v56;
                v59 = v57 & 0xfffffff;
                v60 = v58 & 0xfffffff;
                if (v60 != v59) {
                    v61 = *(ptr_u *)v29;
                    *(uint8_t *)shadow_1 = 0;
                    v62 = *(uint32_u *)v61;
                    v63 = v62 & 0xfffffff;
                    if (v60 == v63 || v59 == v63) {
                        v64 = a1->f0x338_64 + ((uint64_t)v63 >> 4 << 3);
                        v65 = (uint64_t)(v62 & 0xf) * 20;
                        *(uint32_u *)local_b8 = *(uint32_u *)(*(uint64_u *)v64 + v65);
                        *(uint32_u *)&local_b8[4] = *(uint32_u *)(*(uint64_u *)v64 + v65 + 4);
                        v66 = 0;
                    } else {
                        v67 = (void *)a1->f0x338_64;
                        v68 = (uint8_t)sub_1414228a0(a1, *(uint64_u *)(v67 + ((uint64_t)v59 >> 4 << 3)) + (uint64_t)(v57 & 0xf) * 20, *(uint64_u *)(v67 + ((uint64_t)v63 >> 4 << 3)) + (uint64_t)(v62 & 0xf) * 20, *(uint64_u *)(v67 + ((uint64_t)v60 >> 4 << 3)) + (uint64_t)(v58 & 0xf) * 20, local_b8, local_90);
                        *(uint8_t *)shadow_1 = v68;
                        v66 = v68;
                    }
                    v69 = (struct s_14142a160_36 *)local_70;
                    v70 = a1->f0x320_32;
                    v71 = *(uint16_u *)(v54 + 16) & 0x7fff;
                    *(uint32_u *)&local_90[8] = 0xffffffff;
                    v72 = v69->f0x10_16 & 0x7fff;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint16_u *)&local_b8[14] = v71;
                    *(uint16_u *)&local_b8[12] = v71;
                    *(uint16_u *)&local_90[14] = v72;
                    *(uint16_u *)&local_90[12] = v72;
                    local_80 = 0xffff0000;
                    local_a8 = 0xffff0000;
                    if (v71 != v72) {
                        sub_14142b430(a1, v71, v72);
                    }
                    v73 = a1->f0x320_64 >> 4;
                    if (v73 >= a1->f0x328_64) {
                        sub_141421fc0(v19, v73);
                    }
                    v74 = local_a8;
                    v75 = *(uint64_u *)(a1->f0x338_64 + (v73 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
                    *(uint128_u *)v75 = *(uint128_u *)local_b8;
                    *(uint32_u *)(v75 + 16) = v74;
                    a1->f0x320_64 = a1->f0x320_64 + 1;
                    if (v66 == 0) {
                        v76 = v70;
                    } else {
                        v76 = a1->f0x320_32;
                        v77 = a1->f0x320_64 >> 4;
                        if (v77 >= a1->f0x328_64) {
                            sub_141421fc0(v19, v77);
                        }
                        v78 = local_80;
                        v79 = *(uint64_u *)(a1->f0x338_64 + (v77 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
                        *(uint128_u *)v79 = *(uint128_u *)local_90;
                        *(uint32_u *)(v79 + 16) = v78;
                        a1->f0x320_64 = a1->f0x320_64 + 1;
                    }
                    v80 = a1->f0x540_64 - 1;
                    v81 = a1->f0x540_64 >> 4;
                    v82 = *(ptr_u *)(a1->f0x558_64 + (v80 >> 4 << 3));
                    local_a0 = (uint64_t)v82;
                    if (v81 >= a1->f0x548_64) {
                        sub_14141d3c0(v20, v81);
                        v82 = (void *)local_a0;
                    }
                    *(uint64_u *)(*(uint64_u *)(a1->f0x558_64 + (v81 << 3)) + ((uint64_t)(a1->f0x540_32 & 0xf) << 3)) = *(uint64_u *)(v82 + ((uint64_t)((uint32_t)v80 & 0xf) << 3));
                    a1->f0x540_64 = a1->f0x540_64 + 1;
                    if (*(uint8_t *)shadow_1 == 0) {
                        v83 = a1->f0x540_64 - 2;
                        *(uint32_u *)(*(uint64_u *)(a1->f0x558_64 + (v83 >> 4 << 3)) + ((uint64_t)((uint32_t)v83 & 0xf) << 3) + 4) = v70;
                    } else {
                        v84 = a1->f0x540_64 - 1;
                        v85 = a1->f0x540_64 >> 4;
                        v86 = *(ptr_u *)(a1->f0x558_64 + (v84 >> 4 << 3));
                        local_a0 = (uint64_t)v86;
                        if (v85 >= a1->f0x548_64) {
                            sub_14141d3c0(v20, v85);
                            v86 = (void *)local_a0;
                        }
                        *(uint64_u *)(*(uint64_u *)(a1->f0x558_64 + (v85 << 3)) + ((uint64_t)(a1->f0x540_32 & 0xf) << 3)) = *(uint64_u *)(v86 + ((uint64_t)((uint32_t)v84 & 0xf) << 3));
                        a1->f0x540_64 = a1->f0x540_64 + 1;
                        v87 = a1->f0x540_64 - 3;
                        *(uint32_u *)(*(uint64_u *)(a1->f0x558_64 + (v87 >> 4 << 3)) + ((uint64_t)((uint32_t)v87 & 0xf) << 3) + 4) = v70;
                        v88 = a1->f0x540_64 - 2;
                        *(uint32_u *)(*(uint64_u *)(a1->f0x558_64 + (v88 >> 4 << 3)) + ((uint64_t)((uint32_t)v88 & 0xf) << 3) + 4) = v76;
                    }
                    v89 = (void *)a1 + 1176;
                    v90 = a1->f0x4a0_64 >> 4;
                    *(uint64_u *)local_68 = local_70;
                    *(uint32_u *)&local_68[8] = v76;
                    if (v90 >= a1->f0x4a8_64) {
                        sub_141421ca0(v89, v90);
                    }
                    v91 = *(uint128_u *)local_68;
                    v92 = (void *)a1->f0x4b8_64;
                    v93 = a1->f0x4a0_32 & 0xf;
                    *(uint32_u *)&local_68[8] = v70 | 0x40000000;
                    *(uint128_u *)(*(uint64_u *)(v92 + (v90 << 3)) + (v93 << 4)) = v91;
                    a1->f0x4a0_64 = a1->f0x4a0_64 + 1;
                    v94 = a1->f0x4a0_64 >> 4;
                    *(uint64_u *)local_68 = local_58;
                    if (v94 >= a1->f0x4a8_64) {
                        sub_141421ca0(v89, v94);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x4b8_64 + (v94 << 3)) + ((uint64_t)(a1->f0x4a0_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                    a1->f0x4a0_64 = a1->f0x4a0_64 + 1;
                } else {
                    if ((v55->f0x4_32 & 0x40000000) != 0) goto continue_b71;
                    *(uint64_u *)&local_48[8] = v54;
                    v95 = a1->f0x518_64 >> 4;
                    *(ptr_u *)local_48 = v29;
                    if (v95 >= a1->f0x520_64) {
                        sub_141421ca0((void *)a1 + 1296, v95);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x530_64 + (v95 << 3)) + ((uint64_t)(a1->f0x518_32 & 0xf) << 4)) = *(uint128_u *)local_48;
                    a1->f0x518_64 = a1->f0x518_64 + 1;
                    v96 = *(uint64_u *)v29 + 4;
                    *(uint32_u *)v96 = *(uint32_u *)v96 | 0x40000000;
                }
            continue_b71:
                v21 = local_50;
            } while (v21 < a1->f0x450_64);
            v18 = local_98;
        }
        if ((uint32_t)(v18 + 3) > a1->f0x540_64) {
            v97 = (uint32_t)v18;
            if (v97 < a1->f0x540_64) {
                a1->f0x540_64 = v97;
            }
        }
    } else {
        v98 = (void *)a1->f0x440_64;
        v99 = (uint32_t)v1;
        *(uint32_u *)&local_b8[8] = 0xffffffff;
        local_a8 = 0xffff0002;
        v100 = v99 * 24;
        v101 = v98 + v100;
        v102 = *(uint32_u *)*(uint64_u *)v101;
        v103 = *(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v102 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v102 & 0xf) * 20;
        v104 = *(uint32_u *)(v103 + 4);
        v105 = *(uint16_u *)(v101 + 16) & 0x7fff;
        *(uint32_u *)local_b8 = *(uint32_u *)v103;
        *(uint32_u *)&local_b8[4] = v104;
        *(uint16_u *)&local_b8[14] = v105;
        *(uint16_u *)&local_b8[12] = v105;
        if ((uint32_t)v1 < v2) {
            v106 = v2 - v99;
            do {
                v100 = v100 + 24;
                *(uint32_u *)(*(uint64_u *)(v100 + a1->f0x440_64 - 24) + 4) = a1->f0x320_32;
                v106 = v106 - 1;
            } while (v106 != 0);
        }
        v107 = a1->f0x320_64 >> 4;
        if (v107 >= a1->f0x328_64) {
            sub_141421fc0((void *)a1 + 792, v107);
        }
        v108 = local_a8;
        v109 = *(uint64_u *)(a1->f0x338_64 + (v107 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
        *(uint128_u *)v109 = *(uint128_u *)local_b8;
        *(uint32_u *)(v109 + 16) = v108;
        a1->f0x320_64 = a1->f0x320_64 + 1;
    }
    return;
}
