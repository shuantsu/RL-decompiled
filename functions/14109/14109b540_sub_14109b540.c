/* sub_14109b540 @ 0x14109b540
 * 2699 bytes, 104 blocks, 694 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b55e (indirect)
 *   0x14109b56c (indirect)
 *   0x14109b582 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14109b5bf sub_140fe9490
 *   0x14109b606 sub_140fea1a0
 *   0x14109b630 sub_14109a7b0
 *   0x14109b63a sub_14109a710
 *   0x14109b6e1 sub_140fea1a0
 *   0x14109b70b sub_14109a7b0
 *   0x14109b715 sub_14109a710
 *   0x14109b753 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109bab0 void AK::MemoryMgr::Free(int, void*)
 *   0x14109baee void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109bb0f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109bb7a void AK::MemoryMgr::Free(int, void*)
 *   0x14109bb9b sub_14109a530
 *   0x14109bbb1 void AK::MemoryMgr::Free(int, void*)
 *   0x14109bbc9 sub_14109c260
 *   0x14109bbf7 sub_14109aef0
 *   0x14109bc3b sub_14109aef0
 *   0x14109bcac sub_14109b440
 *   0x14109bce3 sub_141007f00
 *   0x14109bd38 void AK::MemoryMgr::Free(int, void*)
 *   0x14109bd54 void AK::MemoryMgr::Free(int, void*)
 *   0x14109bd79 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109bde4 sub_14109bfd0
 * structure: 57 ifs, 0 switches, 8 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142517c40 g_142517c40 read 8
 *   0x142519b5c g_142519b5c read 4
 * interface:
 *   signature: i32@rax sub_14109b540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109a530_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14109b540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* struct s_14109b540_36 * */
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_0) == 305, "");

struct s_140fe9490_0; /* likely: accessed elsewhere (types.h) */

struct s_14109b540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_32) == 9, "");

struct s_14109b540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint32_t f0x5_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_33) == 9, "");

struct s_14109a530_1; /* likely: accessed elsewhere (types.h) */

struct s_14109b540_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_34) == 184, "");

struct s_14109b540_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_35) == 40, "");

struct s_14109b440_0; /* likely: accessed elsewhere (types.h) */

struct s_14109b540_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_36) == 64, "");

struct s_14109b540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b540_37) == 44, "");

// 0x14109b540 sub_14109b540 (2699 bytes)
// likely: the result (heuristic)
int32_t sub_14109b540(struct s_14109b540_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    struct s_14109b540_33 *v1;
    uint8_t v2, v3, v4, v5, v126;
    uint32_t v6, v9, v12, v13, v14, v18, v19, v20, v24, v26, v28, v38, v40, v42, v52, v54, v56, v66, v68,
        v70, v82, v84, v86, v97, v98, v108, v111, v112, v113, v114, v117, v118, v121, v122, v123, v124,
        v125, v127, v129, v131, v134, v136, v140, v142, v144, v146, v149, v156, v157, v158, v159, v162,
        v163;
    void *v7, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51,
        *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v81, *v83, *v85,
        *v87, *v89, *v91, *v93, *v95, *v101, *v107, *v109, *v119, *v120, *v132, *v135, *v137, *v139, *v141,
        *v143, *v145, *v147;
    uint64_t v8, v10, v17, v22, v30, v32, v34, v36, v44, v46, v48, v50, v58, v60, v62, v64, v72, v74,
        v76, v78, v80, v88, v90, v92, v94, v96, v99, v100, v102, v103, v104, v105, v106, v115, v138, v148,
        v153, v160;
    uint128_t v11, v150, v161;
    bool v15, v110;
    struct s_14109a530_1 *v16;
    struct s_14109b540_34 *v21;
    struct s_14109b540_35 *v79;
    struct s_14109b440_0 *v116;
    struct s_14109b540_36 *v128, *v130, *v133;
    double v151, v152;
    struct s_14109b540_37 *v154;
    struct s_14109b540_32 *v155;
    uint64_t local_88;
    uint128_t local_78;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_60[16];
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 6) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    if (a5 == 0) {
        v1 = (struct s_14109b540_33 *)shadow_1;
        shadow_1 = (uint64_t)&v1->f0x4_8;
        v2 = v1->f0x4_8;
        v3 = a1->f0x130_8;
        shadow_1 = (uint64_t)&v1->f0x5_32;
        v4 = ((v3 ^ v2) & 2) ^ v3;
        v5 = (((v2 >> 2) ^ v4) & 1) ^ v4;
        a1->f0x130_8 = (((v2 >> 1) ^ v5) & 4) ^ v5;
        v6 = v1->f0x5_32;
        v7 = (void *)v1 + 9;
        shadow_1 = (uint64_t)v7;
        if (v6 == 0) {
            v8 = 1;
        } else {
            v8 = 1;
            v9 = 0;
            do {
                if ((uint32_t)v8 != 1) goto continue_b22;
                v8 = sub_140fea1a0(&shadow_1, &shadow_2, local_68);
                if ((uint32_t)v8 != 1) {
                    return v8;
                }
                if (local_50 != 0) {
                    v10 = sub_14109a710(a1, *(uint32_u *)local_60);
                } else {
                    v11 = *(uint128_u *)local_60;
                    v12 = local_64;
                    local_78 = v11;
                    v10 = sub_14109a7b0(a1, (uint32_t)v11, v12, &local_78);
                }
                v8 = (uint32_t)v10;
                if ((uint32_t)v10 != 1) {
                    return v8;
                }
            continue_b22:
                v13 = v9 + 1;
                v9 = v13;
            } while (v9 < v6);
            v7 = (void *)shadow_1;
        }
        v14 = *(uint32_u *)v7;
        shadow_1 = (uint64_t)v7 + 4;
        v15 = v14 == 0;
        if (!v15) {
            v16 = (struct s_14109a530_1 *)AK__MemoryMgr__Malloc(0, (uint64_t)v14 * 48) /* likely */;
            if (v16 == NULL) {
                return 52;
            }
            if (v14 < 4) {
                if (v15) goto L_b37;
                v17 = 0;
                v18 = 0;
            } else {
                v19 = ((v14 - 4) >> 2) + 1;
                v20 = v19 << 2;
                v21 = (void *)v16 + 8;
                v22 = v19;
                do {
                    v23 = (void *)shadow_1;
                    v24 = *(uint32_u *)v23;
                    shadow_1 = (uint64_t)v23 + 4;
                    *(uint32_u *)((void *)v21 - 8) = v24;
                    v25 = (void *)shadow_1;
                    v26 = *(uint32_u *)v25;
                    shadow_1 = (uint64_t)v25 + 4;
                    *(uint32_u *)((void *)v21 - 4) = v26;
                    v27 = (void *)shadow_1;
                    v28 = *(uint32_u *)v27;
                    shadow_1 = (uint64_t)v27 + 4;
                    v21->f0x0_32 = v28;
                    v29 = (void *)shadow_1;
                    v30 = *(uint64_u *)v29;
                    shadow_1 = (uint64_t)v29 + 8;
                    v21->f0x8_64 = v30;
                    v31 = (void *)shadow_1;
                    v32 = *(uint64_u *)v31;
                    shadow_1 = (uint64_t)v31 + 8;
                    v21->f0x10_64 = v32;
                    v33 = (void *)shadow_1;
                    v34 = *(uint64_u *)v33;
                    shadow_1 = (uint64_t)v33 + 8;
                    v21->f0x18_64 = v34;
                    v35 = (void *)shadow_1;
                    v36 = *(uint64_u *)v35;
                    shadow_1 = (uint64_t)v35 + 8;
                    v21->f0x20_64 = v36;
                    v37 = (void *)shadow_1;
                    v38 = *(uint32_u *)v37;
                    shadow_1 = (uint64_t)v37 + 4;
                    v21->f0x28_32 = v38;
                    v39 = (void *)shadow_1;
                    v40 = *(uint32_u *)v39;
                    shadow_1 = (uint64_t)v39 + 4;
                    v21->f0x2c_32 = v40;
                    v41 = (void *)shadow_1;
                    v42 = *(uint32_u *)v41;
                    shadow_1 = (uint64_t)v41 + 4;
                    v21->f0x30_32 = v42;
                    v43 = (void *)shadow_1;
                    v44 = *(uint64_u *)v43;
                    shadow_1 = (uint64_t)v43 + 8;
                    v21->f0x38_64 = v44;
                    v45 = (void *)shadow_1;
                    v46 = *(uint64_u *)v45;
                    shadow_1 = (uint64_t)v45 + 8;
                    v21->f0x40_64 = v46;
                    v47 = (void *)shadow_1;
                    v48 = *(uint64_u *)v47;
                    shadow_1 = (uint64_t)v47 + 8;
                    v21->f0x48_64 = v48;
                    v49 = (void *)shadow_1;
                    v50 = *(uint64_u *)v49;
                    shadow_1 = (uint64_t)v49 + 8;
                    v21->f0x50_64 = v50;
                    v51 = (void *)shadow_1;
                    v52 = *(uint32_u *)v51;
                    shadow_1 = (uint64_t)v51 + 4;
                    v21->f0x58_32 = v52;
                    v53 = (void *)shadow_1;
                    v54 = *(uint32_u *)v53;
                    shadow_1 = (uint64_t)v53 + 4;
                    v21->f0x5c_32 = v54;
                    v55 = (void *)shadow_1;
                    v56 = *(uint32_u *)v55;
                    shadow_1 = (uint64_t)v55 + 4;
                    v21->f0x60_32 = v56;
                    v57 = (void *)shadow_1;
                    v58 = *(uint64_u *)v57;
                    shadow_1 = (uint64_t)v57 + 8;
                    v21->f0x68_64 = v58;
                    v59 = (void *)shadow_1;
                    v60 = *(uint64_u *)v59;
                    shadow_1 = (uint64_t)v59 + 8;
                    v21->f0x70_64 = v60;
                    v61 = (void *)shadow_1;
                    v62 = *(uint64_u *)v61;
                    shadow_1 = (uint64_t)v61 + 8;
                    v21->f0x78_64 = v62;
                    v63 = (void *)shadow_1;
                    v64 = *(uint64_u *)v63;
                    shadow_1 = (uint64_t)v63 + 8;
                    v21->f0x80_64 = v64;
                    v65 = (void *)shadow_1;
                    v66 = *(uint32_u *)v65;
                    shadow_1 = (uint64_t)v65 + 4;
                    v21->f0x88_32 = v66;
                    v67 = (void *)shadow_1;
                    v68 = *(uint32_u *)v67;
                    shadow_1 = (uint64_t)v67 + 4;
                    v21->f0x8c_32 = v68;
                    v69 = (void *)shadow_1;
                    v70 = *(uint32_u *)v69;
                    shadow_1 = (uint64_t)v69 + 4;
                    v21->f0x90_32 = v70;
                    v71 = (void *)shadow_1;
                    v72 = *(uint64_u *)v71;
                    shadow_1 = (uint64_t)v71 + 8;
                    v21->f0x98_64 = v72;
                    v73 = (void *)shadow_1;
                    v74 = *(uint64_u *)v73;
                    shadow_1 = (uint64_t)v73 + 8;
                    v21->f0xa0_64 = v74;
                    v75 = (void *)shadow_1;
                    v76 = *(uint64_u *)v75;
                    shadow_1 = (uint64_t)v75 + 8;
                    v21->f0xa8_64 = v76;
                    v77 = (void *)shadow_1;
                    v78 = *(uint64_u *)v77;
                    shadow_1 = (uint64_t)v77 + 8;
                    v21->f0xb0_64 = v78;
                    v21 = (void *)v21 + 192;
                    v22 = v22 - 1;
                } while (v22 != 0);
                if (v20 >= v14) goto L_b37;
                v17 = (uint64_t)v19 << 2;
                v18 = v20;
            }
            v79 = (void *)v16 + (v17 * 48 + 8);
            v80 = v14 - v18;
            do {
                v81 = (void *)shadow_1;
                v82 = *(uint32_u *)v81;
                shadow_1 = (uint64_t)v81 + 4;
                *(uint32_u *)((void *)v79 - 8) = v82;
                v83 = (void *)shadow_1;
                v84 = *(uint32_u *)v83;
                shadow_1 = (uint64_t)v83 + 4;
                *(uint32_u *)((void *)v79 - 4) = v84;
                v85 = (void *)shadow_1;
                v86 = *(uint32_u *)v85;
                shadow_1 = (uint64_t)v85 + 4;
                v79->f0x0_32 = v86;
                v87 = (void *)shadow_1;
                v88 = *(uint64_u *)v87;
                shadow_1 = (uint64_t)v87 + 8;
                v79->f0x8_64 = v88;
                v89 = (void *)shadow_1;
                v90 = *(uint64_u *)v89;
                shadow_1 = (uint64_t)v89 + 8;
                v79->f0x10_64 = v90;
                v91 = (void *)shadow_1;
                v92 = *(uint64_u *)v91;
                shadow_1 = (uint64_t)v91 + 8;
                v79->f0x18_64 = v92;
                v93 = (void *)shadow_1;
                v94 = *(uint64_u *)v93;
                shadow_1 = (uint64_t)v93 + 8;
                v79->f0x20_64 = v94;
                v79 = (void *)v79 + 48;
                v80 = v80 - 1;
            } while (v80 != 0);
        L_b37:
            v95 = (void *)shadow_1;
            v96 = a1->f0x108_64;
            v97 = *(uint32_u *)v95;
            shadow_1 = (uint64_t)v95 + 4;
            if (v96 != 0) {
                a1->f0x110_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                a1->f0x108_64 = 0;
                a1->f0x114_32 = 0;
                v96 = 0;
            }
            a1->f0x100_32 = v97;
            if (v14 > a1->f0x114_32) {
                v98 = a1->f0x110_32;
                v99 = (uint64_t)v14 * 28;
                if (v96 == 0) {
                    v100 = AK__MemoryMgr__Malloc(0, v99) /* likely */;
                    if (v100 == 0) {
                        v8 = 2;
                        AK__MemoryMgr__Free(0) /* likely */;
                        goto L_b57;
                    }
                    v101 = (void *)a1->f0x108_64;
                    if (v101 != NULL && (uint64_t)v101 != v100) {
                        if (v98 != 0) {
                            v102 = 0;
                            v103 = v98;
                            do {
                                v102 = v102 + 28;
                                v104 = v102 + a1->f0x108_64;
                                v105 = v102 + v100;
                                *(uint128_u *)(v105 - 28) = *(uint128_u *)(v104 - 28);
                                *(uint64_u *)(v105 - 12) = *(uint64_u *)(v104 - 12);
                                *(uint32_u *)(v105 - 4) = *(uint32_u *)(v104 - 4);
                                v103 = v103 - 1;
                            } while (v103 != 0);
                        }
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                } else {
                    v100 = AK__MemoryMgr__Realloc(0, v96, v99) /* likely */;
                    if (v100 == 0) {
                        v8 = 2;
                        AK__MemoryMgr__Free(0) /* likely */;
                        goto L_b57;
                    }
                }
                a1->f0x108_64 = v100;
                a1->f0x114_32 = v14;
            }
            if (v15) {
                v8 = 1;
                AK__MemoryMgr__Free(0) /* likely */;
            } else {
                v106 = v14;
                do {
                    sub_14109a530(a1, v16);
                    v16 = (void *)v16 + 48;
                    v106 = v106 - 1;
                } while (v106 != 0);
                v8 = 1;
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
    L_b57:
        if ((uint32_t)v8 != 1) {
            return (uint64_t)(uint32_t)v8;
        }
        sub_14109c260((void *)a1 + 240);
        v107 = (void *)shadow_1;
        v108 = *(uint32_u *)v107;
        v109 = v107 + 4;
        shadow_1 = (uint64_t)v109;
        v110 = v108 == 0;
        if (!v110) {
            v111 = a1->f0xfc_32;
            if (v108 > v111) {
                if ((uint8_t)sub_14109aef0((void *)a1 + 240, v108 - v111) == 0) {
                    return 2;
                }
                v109 = (void *)shadow_1;
            }
            if (!v110) {
                v112 = 0;
                do {
                    v113 = a1->f0xf8_32;
                    v114 = a1->f0xfc_32;
                    if (v113 >= v114) {
                        v115 = sub_14109aef0((void *)a1 + 240, v114 == 0 ? 1 : (v114 >> 1) + v114);
                        v109 = (void *)shadow_1;
                        if ((uint8_t)v115 == 0) {
                            v116 = NULL;
                            goto L_b70;
                        }
                    }
                    if (v113 >= a1->f0xfc_32) {
                        v116 = NULL;
                    } else {
                        v117 = a1->f0xf8_32;
                        a1->f0xf8_32 = v117 + 1;
                        v116 = (struct s_14109b440_0 *)(((uint64_t)v117 << 5) + a1->f0xf0_64);
                        if (v116 != NULL) {
                            *(uint64_u *)((void *)v116 + 8) = 0;
                            *(uint32_u *)((void *)v116 + 16) = 0;
                            *(uint8_t *)((void *)v116 + 20) = 0;
                            *(uint32_u *)((void *)v116 + 24) = 1;
                            v109 = (void *)shadow_1;
                        }
                    }
                L_b70:
                    v118 = *(uint32_u *)v109;
                    v119 = v109 + 4;
                    shadow_1 = (uint64_t)v119;
                    v120 = v109 + 8;
                    v121 = *(uint32_u *)v119;
                    v109 = v109 + 12;
                    shadow_1 = (uint64_t)v120;
                    v122 = *(uint32_u *)v120;
                    shadow_1 = (uint64_t)v109;
                    if (v122 == 0) goto continue_b73;
                    if ((uint32_t)sub_14109b440(v116, v118, v121, v109, v122) != 1) {
                        return 2;
                    }
                    v109 = (void *)(shadow_1 + (uint64_t)v122 * 12);
                    shadow_1 = (uint64_t)v109;
                continue_b73:
                    v123 = v112 + 1;
                    v112 = v123;
                } while (v112 < v108);
            }
        }
        v124 = (uint32_t)sub_141007f00(a1, &shadow_1, &shadow_2, 0);
        if (v124 != 1) {
            v8 = v124;
            return (uint64_t)(uint32_t)v8;
        }
        v125 = a1->f0x11c_32;
        v126 = *(uint8_t *)shadow_1;
        shadow_1 = shadow_1 + 1;
        shadow_0 = v126;
        if (v126 == v125) {
            v127 = v125;
            v8 = 1;
        } else {
            v128 = (struct s_14109b540_36 *)a1->f0x128_64;
            if (v128 == NULL) {
                v129 = v126;
            } else {
                if (v128->f0x10_64 != 0) {
                    v128->f0x18_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v128->f0x10_64 = 0;
                    v128->f0x1c_32 = 0;
                }
                AK__MemoryMgr__Free(2) /* likely */;
                v129 = shadow_0;
                a1->f0x128_64 = 0;
            }
            if (v129 != 3) {
                v8 = 1;
            } else {
                v130 = (struct s_14109b540_36 *)AK__MemoryMgr__Malloc(2, 64) /* likely */;
                if (v130 == NULL) {
                    a1->f0x128_64 = 0;
                    v8 = 52;
                } else {
                    v130->f0x20_32 = v130->f0x20_32 & 0xffffffe8;
                    v130->f0x20_32 = v130->f0x20_32 | 8;
                    v130->f0x0_64 = 0;
                    v130->f0x8_8 = 2;
                    v130->f0x10_64 = 0;
                    v130->f0x18_64 = 0;
                    a1->f0x128_64 = (uint64_t)v130;
                    v8 = 1;
                }
                v129 = shadow_0;
            }
            a1->f0x11c_32 = v129;
            if ((uint32_t)v8 != 1) {
                return (uint64_t)(uint32_t)v8;
            }
            v127 = v129;
        }
        if (v127 == 3) {
            v131 = (uint32_t)sub_14109bfd0(a1->f0x128_64, &shadow_1);
            if (v131 != 1) {
                v8 = v131;
                return (uint64_t)(uint32_t)v8;
            }
            v132 = (void *)shadow_1;
            v133 = (struct s_14109b540_36 *)a1->f0x128_64;
            v134 = *(uint32_u *)v132;
            shadow_1 = (uint64_t)v132 + 4;
            v133->f0x28_32 = v134;
            v135 = (void *)shadow_1;
            v136 = *(uint32_u *)v135;
            shadow_1 = (uint64_t)v135 + 4;
            v133->f0x2c_32 = v136;
            v137 = (void *)shadow_1;
            v138 = *(int32_u *)v137;
            shadow_1 = (uint64_t)v137 + 4;
            v133->f0x30_32 = (int64_t)(v138 * *(uint32_u *)&g_14238fe74) / 1000;
            v139 = (void *)shadow_1;
            v140 = *(uint32_u *)v139;
            shadow_1 = (uint64_t)v139 + 4;
            v133->f0x20_32 = v133->f0x20_32 ^ ((v133->f0x20_32 ^ v140) & 0x1f);
            v141 = (void *)shadow_1;
            v142 = *(uint32_u *)v141;
            shadow_1 = (uint64_t)v141 + 4;
            v133->f0x24_32 = v142;
            v143 = (void *)shadow_1;
            v144 = *(uint32_u *)v143;
            shadow_1 = (uint64_t)v143 + 4;
            v133->f0x34_32 = v144;
            v145 = (void *)shadow_1;
            v146 = *(uint32_u *)v145;
            shadow_1 = (uint64_t)v145 + 4;
            v133->f0x38_32 = v146;
            v147 = (void *)shadow_1;
            v148 = *(int32_u *)v147;
            shadow_1 = (uint64_t)v147 + 4;
            v133->f0x3c_32 = (int64_t)(v148 * *(uint32_u *)&g_14238fe74) / 1000;
            v8 = 1;
        }
        v149 = *(uint32_u *)shadow_1;
        shadow_1 = shadow_1 + 4;
        v150 = v_sitof32x4((uint128_t)v149);
        v151 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v150, as_u32(as_f32((uint32_t)v150) * *(float_u *)&g_142519b5c), 0, 32))) * (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * 0.001;
        if (!(v151 > 0.0)) {
            v152 = -0.5;
        } else {
            v152 = 0.5;
        }
        a1->f0x118_32 = f64_to_i32_trunc(v152 + v151);
        v153 = a1->f0xe0_64;
        if (v153 == ((uint64_t)a1->f0xe8_32 << 4) + v153) {
            return (uint64_t)(uint32_t)v8;
        }
        do {
            v154 = *(ptr_u *)(v153 + 8);
            if (v154->f0x1a_16 != 16) {
                v154->f0x28_32 = a1->f0x118_32;
            }
            v153 = v153 + 16;
        } while (v153 != ((uint64_t)a1->f0xe8_32 << 4) + a1->f0xe0_64);
        return (uint64_t)(uint32_t)v8;
    }
    if ((uint8_t)sub_140fe9490(*(uint64_u *)&g_142517c40) != 0) {
        v8 = 1;
    } else {
        shadow_0 = shadow_2;
        v155 = (struct s_14109b540_32 *)shadow_1;
        local_88 = (uint64_t)&v155->f0x5_32;
        v156 = v155->f0x5_32;
        local_88 = (uint64_t)v155 + 9;
        if (v156 == 0) {
            v157 = 1;
            return (uint64_t)v157;
        }
        v157 = 1;
        v158 = 0;
        do {
            if (v157 != 1) goto continue_b11;
            v159 = (uint32_t)sub_140fea1a0(&local_88, &shadow_0, local_68);
            if (v159 != 1) {
                v157 = v159;
                break;
            }
            if (local_50 != 0) {
                v160 = sub_14109a710(a1, *(uint32_u *)local_60);
            } else {
                v161 = *(uint128_u *)local_60;
                v162 = local_64;
                local_78 = v161;
                v160 = sub_14109a7b0(a1, (uint32_t)v161, v162, &local_78);
            }
            v157 = v160;
            if ((uint32_t)v160 != 1) break;
        continue_b11:
            v163 = v158 + 1;
            v158 = v163;
        } while (v158 < v156);
        v8 = v157;
    }
    return v8;
}
