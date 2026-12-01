/* class_141e4b9c8::vf1_off8 @ 0x14033ffa0
 * name: class_141e4b9c8::vf1_off8 (vtable); C name class_141e4b9c8__vf1_off8
 * 3527 bytes, 188 blocks, 888 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033fffe Sleep (import)
 *   0x140340036 TryEnterCriticalSection (import)
 *   0x140340043 EnterCriticalSection (import)
 *   0x14034007c sub_1403192c0
 *   0x1403400a7 sub_1402d7bd0
 *   0x1403400d1 sub_140324c10
 *   0x140340102 wcslen (import)
 *   0x140340132 sub_140324c10
 *   0x14034014e memcpy (import)
 *   0x14034017b LeaveCriticalSection (import)
 *   0x14034019b sub_14031ae40
 *   0x1403401cd TryEnterCriticalSection (import)
 *   0x1403401db EnterCriticalSection (import)
 *   0x140340213 sub_140324c10
 *   0x1403402e7 sub_140334f40
 *   0x14034032f sub_140334f40
 *   0x14034037e sub_140324c10
 *   0x14034039e memcpy (import)
 *   0x1403403bd sub_14032f910
 *   0x1403403d2 sub_140324820
 *   0x140340405 sub_1402d7bd0
 *   0x140340425 sub_140324c10
 *   0x140340481 sub_140324c10
 *   0x1403404a1 memcpy (import)
 *   0x140340587 sub_140324820
 *   0x1403405cc memmove (import)
 *   0x140340637 LeaveCriticalSection (import)
 *   0x140340663 sub_1403192c0
 *   0x140340670 CloseHandle (import)
 *   0x14034067d sub_140320a90
 *   0x14034068c sub_14033f150
 *   0x1403406ad (indirect)
 *   0x1403406c4 sub_14031ae40
 *   0x1403406de sub_140324960
 *   0x140340708 sub_1402d7bd0
 *   0x140340731 sub_140324c10
 *   0x140340763 memset (import)
 *   0x1403407a7 sub_1402d3fe0
 *   0x140340883 TryEnterCriticalSection (import)
 *   0x140340891 EnterCriticalSection (import)
 *   0x1403408de sub_140324960
 *   0x140340914 CreateEventW (import)
 *   0x140340953 ReadFile (import)
 *   0x14034095d GetLastError (import)
 *   0x140340967 LeaveCriticalSection (import)
 *   0x1403409b2 sub_1403192c0
 *   0x1403409cf GetOverlappedResult (import)
 *   0x1403409d9 GetLastError (import)
 *   0x140340a00 sub_140335850
 *   0x140340a13 CloseHandle (import)
 *   0x140340a30 sub_140324820
 *   0x140340a44 sub_140334f40
 *   0x140340a91 sub_140324c10
 *   0x140340ab0 memcpy (import)
 *   0x140340acd sub_14032f910
 *   0x140340ae2 sub_140324820
 *   0x140340b1a (indirect)
 *   0x140340b4f sub_140324820
 *   0x140340b64 sub_1417096b8
 *   0x140340b9f memmove (import)
 *   0x140340bbf sub_1402d7bd0
 *   0x140340bf1 sub_140324c10
 *   0x140340c26 TryEnterCriticalSection (import)
 *   0x140340c34 EnterCriticalSection (import)
 *   0x140340c53 LeaveCriticalSection (import)
 *   0x140340c68 (indirect)
 *   0x140340c75 LeaveCriticalSection (import)
 *   0x140340c7e Sleep (import)
 *   0x140340cb0 sub_140324820
 *   0x140340cd3 sub_140324820
 *   0x140340d00 sub_140324820
 *   0x140340d28 sub_140324820
 * structure: 98 ifs, 0 switches, 13 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e64 g_1423b8e64 read 4
 * class: class_141e4b9c8 (slot 1 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4ba70 vtable_141e4ba70 [code]
 * interface:
 *   signature: i32@rax class_141e4b9c8__vf1_off8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033ffa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[72];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_0) == 276, "");

struct s_14031ae40_2; /* likely: accessed elsewhere (types.h) */

struct s_14033ffa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_32) == 20, "");

struct s_14033ffa0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t f0x4b_8;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
            uint8_t f0x4f_8;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_33) == 96, "");

struct s_14033ffa0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint8_t f0x58_8;
            uint8_t f0x59_8;
            uint8_t f0x5a_8;
            uint8_t f0x5b_8;
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t f0x5e_8;
            uint8_t f0x5f_8;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t f0x63_8;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[36];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_34) == 168, "");

struct s_14033ffa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_35) == 160, "");

struct s_14033ffa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_36) == 20, "");

struct s_14033ffa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ffa0_37) == 32, "");

// 0x14033ffa0 class_141e4b9c8__vf1_off8 (3527 bytes)
// likely: the result (heuristic)
int32_t class_141e4b9c8__vf1_off8(struct s_14033ffa0_0 *a1)
{
    uint64_t v1, v2, v5, v8, v14, v15, v19, v22, v23, v24, v28, v31, v40, v41, v42, v50, v56, v57, v63,
        v64, v65, v68, v69, v77, v78, v79, v81, v87, v91, v92, v93, v97, v98, v99, v106, v107, v108, v111,
        v116, v119, v120, v125, v126, v132, v134, v135, v136, v138, v142, v143, v146, v147, v148;
    uint32_t v3, v6, v32, v33, v43, v44, v72, v73, v74, v83, v95, v96, v101, v102;
    struct s_14031ae40_2 *v4;
    int32_t v7, v11, v12, v13, v17, v20, v21, v25, v26, v27, v35, v36, v37, v38, v39, v49, v52, v54, v55,
        v60, v61, v62, v66, v70, v82, v84, v88, v89, v90, v100, v103, v104, v105, v112, v121, v123, v124,
        v133, v137, v140, v144;
    void *v9, *v10, *v16, *v18, *v29, *v30, *v34, *v45, *v46, *v47, *v48, *v51, *v67, *v71, *v80, *v86,
        *v109, *v110, *v114, *v118, *v127, *v128, *v139, *v141, *v145;
    struct s_14033ffa0_32 *v53, *v58, *v59;
    int64_t v75, v76, v115, v129, v130;
    struct s_14033ffa0_33 *v85;
    struct s_14033ffa0_34 *v94;
    bool v113;
    struct s_14033ffa0_35 *v117;
    struct s_14033ffa0_36 *v122;
    struct s_14033ffa0_37 *v131;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x110_32 = 0;
    if ((int32_t)a1->f0x8c_32 < 1) {
        return 0;
    }
    do {
        if (*(uint32_u *)&g_1423b8e64 == 0) {
            while ((int32_t)a1->f0x98_32 >= 1) {
                Sleep(0.005f) /* likely */;
                if (*(uint32_u *)&g_1423b8e64 != 0) break;
            }
        }
        local_108 = 0;
        *(uint64_u *)local_100 = 0;
        v1 = a1->f0x18_64;
        *(uint64_u *)shadow_1 = v1;
        v2 = v1 + 8;
        *(uint64_u *)shadow_0 = v2;
        if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
            EnterCriticalSection(v2) /* likely */;
        }
        if ((int32_t)a1->f0x78_32 < 1) {
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            do {
                v8 = v5 + a1->f0x70_64;
                v9 = (void *)(v8 + 84);
                if ((*(uint8_t *)v9 & 3) != 0) goto continue_b28;
                v10 = (void *)(v8 + 16);
                if (sub_1403192c0((void *)a1 - 8, v10) != 0) goto continue_b28;
                v11 = *(uint32_u *)local_100;
                v12 = v11 + 1;
                *(uint32_u *)local_100 = v12;
                if (v12 > (int32_t)v6) {
                    v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v6, 16);
                    *(uint32_u *)&local_100[4] = v13;
                    v14 = local_108;
                    if (v14 != 0 || v13 >= 1) {
                        local_108 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
                        v6 = v13;
                    } else {
                        v6 = v13;
                    }
                }
                v15 = ((int64_t)v11 << 4) + local_108;
                *(uint64_u *)shadow_2 = v15;
                if (v15 != 0) {
                    if (*(uint32_u *)(v8 + 24) == 0) {
                        v16 = (void *)&g_141a682c0;
                        v17 = 0;
                    } else {
                        v16 = *(ptr_u *)v10;
                        if (v16 == NULL) {
                            v17 = 0;
                        } else if (*(uint16_u *)v16 == 0) {
                            v17 = 0;
                        } else {
                            v17 = (uint32_t)(wcslen(v16) /* likely */ + 1);
                        }
                    }
                    *(uint64_u *)v15 = 0;
                    v18 = (void *)(v15 + 8);
                    *(uint32_u *)v18 = v17;
                    *(uint32_u *)(v15 + 12) = v17;
                    if (v17 < 1) {
                        v19 = 0;
                    } else {
                        v19 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                        *(uint64_u *)v15 = v19;
                    }
                    v20 = *(uint32_u *)v18;
                    if (v20 != 0) {
                        memcpy(v19, v16, (int64_t)v20 << 1) /* likely */;
                    }
                }
                *(uint32_u *)v9 = *(uint32_u *)v9 | 2;
            continue_b28:
                v21 = v7 + 1;
                v5 = v5 + 112;
                v7 = v21;
            } while (v7 < (int32_t)a1->f0x78_32);
            v2 = *(uint64_u *)shadow_0;
            v3 = *(uint32_u *)local_100;
            v4 = (struct s_14031ae40_2 *)local_108;
        }
        LeaveCriticalSection(v2) /* likely */;
        if ((int32_t)v3 >= 1) {
            v22 = v3;
            do {
                sub_14031ae40((void *)a1 - 8, local_80, v4);
                v4 = (void *)v4 + 16;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        v23 = a1->f0x18_64;
        local_a8 = v23;
        local_88 = v23;
        v24 = v23 + 8;
        if ((uint32_t)TryEnterCriticalSection(v24) /* likely */ == 0) {
            EnterCriticalSection(v24) /* likely */;
        }
        v25 = 16 - a1->f0x108_32;
        v26 = a1->f0x78_32;
        v27 = v25 < v26 ? v25 : v26;
        shadow_3 = v27;
        if (v27 < 1) {
            v28 = (uint32_t)v27;
            v29 = NULL;
        } else {
            *(uint32_u *)&local_f0[4] = v27;
            v29 = (void *)sub_140324c10(0, (uint32_t)(v27 * 112), 8) /* likely */;
            local_f8 = (uint64_t)v29;
            v28 = shadow_3;
        }
        if (a1->f0x78_32 == 0) {
            v30 = (void *)__clobbered_rdx;
            v31 = __clobbered_r8;
            v32 = 0;
        } else {
            v32 = 0;
            v33 = *(uint32_u *)&local_f0[4];
            v30 = (void *)__clobbered_rdx;
            v31 = __clobbered_r8;
            while ((int32_t)v28 > (int32_t)v32) {
                *(uint32_u *)shadow_2 = 0;
                v34 = (void *)a1->f0x70_64;
                v30 = v34 + (int64_t)(int32_t)a1->f0x78_32 * 112;
                if (v34 == v30) {
                    v31 = 0;
                } else {
                    v35 = 0;
                    do {
                        v36 = *(uint32_u *)(v34 + 80);
                        v37 = v36 <= v35 ? v35 : v36;
                        v34 = v34 + 112;
                        v35 = v37;
                    } while (v34 != v30);
                    *(uint32_u *)shadow_2 = v37;
                    v31 = (uint32_t)v37;
                }
                v38 = a1->f0xa8_32;
                a1->f0x110_32 = v38;
                if ((int32_t)v31 < v38) break;
                a1->f0x110_32 = v31;
                *(uint32_u *)shadow_1 = 0;
                *(uint32_u *)shadow_0 = 0;
                local_d0 = 0;
                v39 = a1->f0x78_32;
                if (v39 < 1) break;
                v40 = 0;
                v41 = 0;
                v42 = 0;
                v43 = v39;
                for (;;) {
                    if ((int32_t)v32 >= (int32_t)v28) {
                        v44 = *(uint32_u *)shadow_1;
                        break;
                    }
                    v45 = (void *)a1->f0x70_64;
                    v46 = v45 + v40;
                    v47 = v46 + 80;
                    if (*(uint32_u *)v47 == (uint32_t)v31) {
                        v48 = v46 + 84;
                        if ((*(uint8_t *)v48 & 1) != 0) {
                            sub_140334f40((void *)a1 + 176, &local_c8, v45 + 16 + v40);
                            v49 = local_c8;
                            if (v49 != -1) {
                                v50 = ((int64_t)v49 << 5) + a1->f0xb0_64;
                                if (v50 != 0 && *(uint32_u *)(v50 + 16) != 0) {
                                    v42 = local_d0;
                                    v30 = (void *)__clobbered_rdx;
                                    goto L_b82;
                                }
                            }
                            if ((*(uint8_t *)v48 & 1) != 0) goto L_b63;
                        }
                        v51 = v46 + 16;
                        sub_140334f40((void *)a1 + 176, &local_c4, v51);
                        v52 = local_c4;
                        if (v52 != -1) {
                            v53 = (struct s_14033ffa0_32 *)(((int64_t)v52 << 5) + a1->f0xb0_64);
                            if (v53 != NULL) {
                                v53->f0x10_32 = v53->f0x10_32 + 1;
                                goto L_b63;
                            }
                        }
                        *(ptr_u *)shadow_1 = &local_e8;
                        v54 = *(uint32_u *)(v46 + 24);
                        local_e8 = 0;
                        *(uint32_u *)local_e0 = v54;
                        *(uint32_u *)&local_e0[4] = v54;
                        if (v54 < 1) {
                            v55 = v54;
                            v56 = 0;
                        } else {
                            v56 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
                            local_e8 = v56;
                            v55 = *(uint32_u *)local_e0;
                        }
                        if (v55 != 0) {
                            memcpy(v56, *(uint64_u *)v51, (int64_t)v55 << 1) /* likely */;
                        }
                        local_d8 = 0;
                        sub_14032f910((void *)a1 + 176, &local_c0, &local_e8, 0);
                        *(uint64_u *)local_e0 = 0;
                        v57 = local_e8;
                        if (v57 == 0) {
                            v58 = (struct s_14033ffa0_32 *)(((int64_t)(int32_t)local_c0 << 5) + a1->f0xb0_64);
                            v58->f0x10_32 = v58->f0x10_32 + 1;
                        } else {
                            sub_140324820(v57) /* likely */;
                            v59 = (struct s_14033ffa0_32 *)(((int64_t)(int32_t)local_c0 << 5) + a1->f0xb0_64);
                            v59->f0x10_32 = v59->f0x10_32 + 1;
                        }
                    L_b63:
                        v60 = *(uint32_u *)local_f0;
                        v61 = v60 + 1;
                        *(uint32_u *)local_f0 = v61;
                        if (v61 > (int32_t)v33) {
                            v62 = (uint32_t)sub_1402d7bd0((uint32_t)v61, v33, 112);
                            *(uint32_u *)&local_f0[4] = v62;
                            if (v29 != NULL || v62 >= 1) {
                                v29 = (void *)sub_140324c10(v29, (uint32_t)(v62 * 112), 8) /* likely */;
                                local_f8 = (uint64_t)v29;
                                v33 = v62;
                            } else {
                                v33 = v62;
                            }
                        }
                        v63 = (int64_t)v60 * 112;
                        v64 = v63 + (uint64_t)v29;
                        *(uint64_u *)v64 = *(uint64_u *)v46;
                        *(uint32_u *)(v64 + 8) = *(uint32_u *)(v46 + 8);
                        v65 = v63 + 16 + (uint64_t)v29;
                        *(uint64_u *)shadow_1 = v65;
                        v66 = *(uint32_u *)(v46 + 24);
                        *(uint64_u *)v65 = 0;
                        v67 = (void *)(v65 + 8);
                        *(uint32_u *)v67 = v66;
                        *(uint32_u *)(v65 + 12) = v66;
                        v68 = *(uint64_u *)v65;
                        if (v68 != 0 || v66 >= 1) {
                            v69 = sub_140324c10(v68, (uint32_t)(v66 << 1), 8) /* likely */;
                            *(uint64_u *)v65 = v69;
                        } else {
                            v69 = 0;
                        }
                        v70 = *(uint32_u *)v67;
                        if (v70 != 0) {
                            memcpy(v69, *(uint64_u *)(v46 + 16), (int64_t)v70 << 1) /* likely */;
                        }
                        *(uint64_u *)(v64 + 32) = *(uint64_u *)(v46 + 32);
                        *(uint32_u *)(v64 + 40) = *(uint32_u *)(v46 + 40);
                        *(uint32_u *)(v64 + 44) = *(uint32_u *)(v46 + 44);
                        *(uint64_u *)(v64 + 48) = *(uint64_u *)(v46 + 48);
                        *(uint32_u *)(v64 + 56) = *(uint32_u *)(v46 + 56);
                        *(uint64_u *)(v64 + 64) = *(uint64_u *)(v46 + 64);
                        *(uint64_u *)(v64 + 72) = *(uint64_u *)(v46 + 72);
                        *(uint32_u *)(v64 + 80) = *(uint32_u *)v47;
                        v71 = (void *)(v64 + 84);
                        v72 = ((*(uint32_u *)v71 ^ *(uint32_u *)v48) & 1) ^ *(uint32_u *)v71;
                        *(uint32_u *)v71 = v72;
                        v73 = ((v72 ^ *(uint32_u *)v48) & 2) ^ v72;
                        *(uint32_u *)v71 = v73;
                        *(uint32_u *)v71 = ((v73 ^ *(uint32_u *)v48) & 4) ^ v73;
                        *(uint64_u *)(v64 + 88) = *(uint64_u *)(v46 + 88);
                        *(uint32_u *)(v64 + 96) = *(uint32_u *)(v46 + 96);
                        *(uint64_u *)(v64 + 104) = *(uint64_u *)(v46 + 104);
                        v74 = *(uint32_u *)shadow_0;
                        v75 = (int32_t)(v74 + 1);
                        v76 = local_d0;
                        if (v76 >= v75) {
                            v41 = v74;
                        } else {
                            v77 = v40;
                            v78 = v75 - v76;
                            do {
                                v79 = a1->f0x70_64 + v77;
                                *(uint64_u *)(v79 + 24) = 0;
                                v80 = (void *)(v79 + 16);
                                v81 = *(uint64_u *)v80;
                                if (v81 != 0) {
                                    sub_140324820(v81) /* likely */;
                                    *(uint64_u *)v80 = 0;
                                }
                                v77 = v77 + 112;
                                v78 = v78 - 1;
                            } while (v78 != 0);
                            v41 = *(uint32_u *)shadow_0;
                        }
                        v82 = a1->f0x78_32 + ~(uint32_t)v41;
                        if (v82 == 0) {
                            v30 = (void *)(uint64_t)(uint32_t)v82;
                        } else {
                            memmove((int64_t)(int32_t)v41 * 112 + a1->f0x70_64, (int64_t)(int32_t)(v41 + 1) * 112 + a1->f0x70_64, (int64_t)v82 * 112) /* likely */;
                            v30 = (void *)__clobbered_rdx;
                        }
                        a1->f0x78_32 = a1->f0x78_32 - 1;
                        *(uint32_u *)shadow_1 = 1;
                        v42 = local_d0;
                        v44 = 1;
                        goto continue_b83;
                    }
                L_b82:
                    v83 = (uint32_t)v41 + 1;
                    *(uint32_u *)shadow_0 = v83;
                    v42 = v42 + 1;
                    local_d0 = v42;
                    v41 = v83;
                    v40 = v40 + 112;
                    v44 = *(uint32_u *)shadow_1;
                continue_b83:
                    v84 = a1->f0x78_32;
                    v31 = *(uint32_u *)shadow_2;
                    v32 = *(uint32_u *)local_f0;
                    v28 = shadow_3;
                    if ((int32_t)v41 >= v84) {
                        v43 = v84;
                        break;
                    }
                    v43 = v84;
                }
                if (v44 == 0) break;
                if (v43 == 0) break;
            }
            v23 = local_a8;
        }
        LeaveCriticalSection(v23 + 8, v30, v31, v28) /* likely */;
        if ((int32_t)v32 >= 1) {
            *(uint64_u *)shadow_1 = v32;
            v85 = v29 + 16;
            for (;;) {
                v86 = (void *)a1 - 8;
                if ((v85->f0x44_8 & 1) == 0) {
                    a1->f0x88_32 = a1->f0x88_32 + 1;
                    sub_14031ae40(v86, local_98, v85);
                    if (*(uint64_u *)local_98 != -1) {
                        v87 = sub_140324960(168, 8) /* likely */;
                        v88 = a1->f0x108_32;
                        v89 = v88 + 1;
                        a1->f0x108_32 = v89;
                        v90 = a1->f0x10c_32;
                        if (v89 > v90) {
                            v91 = sub_1402d7bd0((uint32_t)v89, (uint32_t)v90, 8);
                            a1->f0x10c_32 = v91;
                            v92 = a1->f0x100_64;
                            if (v92 != 0 || (int32_t)v91 >= 1) {
                                a1->f0x100_64 = sub_140324c10(v92, (uint32_t)(v91 << 3), 8) /* likely */;
                            }
                        }
                        v93 = (int64_t)v88 << 3;
                        *(uint64_u *)(a1->f0x100_64 + v93) = v87;
                        v94 = *(ptr_u *)(a1->f0x100_64 + v93);
                        if (v94 != NULL) {
                            memset(v94, 0, 168) /* likely */;
                            v94->f0x8_32 = 0xffffffff;
                            v94->f0x20_64 = 0xffffffffffffffff;
                            v94->f0x28_64 = 0xffffffffffffffff;
                            v94->f0x54_32 = v94->f0x54_32 & 0xfffffffa;
                            v94->f0x68_64 = 0;
                            v94->f0xa0_64 = 0;
                        }
                        v94->f0x0_64 = *(uint64_u *)((void *)v85 - 16);
                        v94->f0x8_32 = *(uint32_u *)((void *)v85 - 8);
                        sub_1402d3fe0((void *)v94 + 16, v85);
                        v94->f0x20_64 = v85->f0x10_64;
                        v94->f0x28_32 = v85->f0x18_32;
                        v94->f0x2c_32 = v85->f0x1c_32;
                        v94->f0x30_64 = v85->f0x20_64;
                        v94->f0x38_32 = v85->f0x28_32;
                        v94->f0x40_64 = v85->f0x30_64;
                        v94->f0x48_64 = v85->f0x38_64;
                        v94->f0x50_32 = v85->f0x40_32;
                        v95 = ((v94->f0x54_32 ^ v85->f0x44_32) & 1) ^ v94->f0x54_32;
                        v94->f0x54_32 = v95;
                        v96 = ((v95 ^ v85->f0x44_32) & 2) ^ v95;
                        v94->f0x54_32 = v96;
                        v94->f0x54_32 = ((v96 ^ v85->f0x44_32) & 4) ^ v96;
                        v94->f0x58_8 = v85->f0x48_8;
                        v94->f0x59_8 = v85->f0x49_8;
                        v94->f0x5a_8 = v85->f0x4a_8;
                        v94->f0x5b_8 = v85->f0x4b_8;
                        v94->f0x5c_8 = v85->f0x4c_8;
                        v94->f0x5d_8 = v85->f0x4d_8;
                        v94->f0x5e_8 = v85->f0x4e_8;
                        v94->f0x5f_8 = v85->f0x4f_8;
                        v94->f0x60_8 = v85->f0x50_8;
                        v94->f0x61_8 = v85->f0x51_8;
                        v94->f0x62_8 = v85->f0x52_8;
                        v94->f0x63_8 = v85->f0x53_8;
                        v94->f0x68_64 = v85->f0x58_64;
                        v94->f0xa0_64 = 0;
                        v97 = *(uint128_u *)local_98;
                        v98 = a1->f0xa0_64;
                        *(uint64_u *)shadow_2 = v98;
                        v99 = v98 + 8;
                        if ((uint32_t)TryEnterCriticalSection(v99, v96) /* likely */ == 0) {
                            EnterCriticalSection(v99) /* likely */;
                        }
                        *(uint64_u *)shadow_0 = v94->f0x30_64;
                        v100 = v94->f0x28_32;
                        if (v94->f0x38_32 == 0) {
                            v101 = v100;
                        } else {
                            if ((v94->f0x54_8 & 4) != 0) {
                                v101 = v100;
                            } else {
                                v102 = v94->f0x2c_32;
                                v103 = v102 + 0x1ffff;
                                if (v103 > -1) {
                                    v104 = v103;
                                } else {
                                    v104 = v102 + 0x3fffe;
                                }
                                v105 = (uint32_t)(((uint64_t)(uint32_t)(v104 >> 17) << 3) + 47) & 0xffffffe0;
                                v101 = v100 <= v105 ? v100 : v105;
                            }
                            v106 = sub_140324960(v101, 8) /* likely */;
                            *(uint64_u *)shadow_0 = v106;
                            v94->f0x98_64 = v106;
                            v94->f0x90_32 = v101;
                        }
                        v107 = v94->f0x20_64;
                        if (v94->f0x88_64 == 0) {
                            v94->f0x88_64 = CreateEventW(0, 1, 0, 0) /* likely */;
                        }
                        v94->f0x80_32 = v107;
                        v94->f0x84_32 = (uint32_t)(v107 >> 32);
                        local_bc = 0;
                        if ((uint32_t)ReadFile(v97, *(uint64_u *)shadow_0, v101, &local_bc, (void *)v94 + 112) /* likely */ == 0) {
                            GetLastError() /* likely */;
                        }
                        LeaveCriticalSection(v99) /* likely */;
                    }
                } else {
                    v108 = sub_1403192c0(v86, v85);
                    if (v108 != 0) {
                        CloseHandle(*(uint64_u *)v108) /* likely */;
                        sub_140320a90((void *)a1 + 32, v85);
                        sub_14033f150((void *)a1 + 176, v85);
                    }
                    v109 = (void *)v85->f0x30_64;
                    if (v109 != NULL) {
                        *(uint32_u *)v109 = *(uint32_u *)v109 - 1;
                    }
                    v110 = (void *)v85->f0x38_64;
                    if (v110 != NULL) {
                        VCALL(v110, 2)(v110) /* likely */;
                    }
                }
                v111 = *(uint64_u *)shadow_1;
                *(uint64_u *)shadow_1 = v111 - 1;
                if (v111 == 1) break;
                v85 = (void *)v85 + 112;
            }
            v29 = (void *)local_f8;
        }
        v112 = a1->f0x108_32;
        if (v112 < 1) {
            v113 = v112 == 0;
        } else {
            v114 = (void *)a1 - 8;
            v115 = 0;
            v116 = 0;
            do {
                v117 = *(ptr_u *)(a1->f0x100_64 + (v115 << 3));
                v118 = (void *)sub_1403192c0(v114, (void *)v117 + 16);
                local_b8 = 0;
                if ((uint32_t)GetOverlappedResult(*(uint64_u *)v118, (void *)v117 + 112, &local_b8, 0) /* likely */ == 0) {
                    if ((uint32_t)GetLastError() /* likely */ == 996) {
                        v116 = (uint32_t)v116 + 1;
                        v115 = v115 + 1;
                        goto continue_b162;
                    }
                }
                if (v117->f0x38_32 == 0) {
                    v119 = v117->f0x88_64;
                    if (v119 != 0) {
                        CloseHandle(v119) /* likely */;
                        v117->f0x88_64 = 0;
                    }
                    v120 = v117->f0x98_64;
                    if (v120 != 0) {
                        sub_140324820(v120) /* likely */;
                    }
                } else {
                    sub_140335850(v114, v117, v118);
                }
                sub_140334f40((void *)a1 + 176, &local_b4, (void *)v117 + 16);
                v121 = local_b4;
                if (v121 != -1) {
                    v122 = (struct s_14033ffa0_36 *)(((int64_t)v121 << 5) + a1->f0xb0_64);
                    if (v122 != NULL) goto L_b144;
                }
                *(ptr_u *)shadow_0 = &local_e8;
                v123 = v117->f0x18_32;
                local_e8 = 0;
                *(uint32_u *)local_e0 = v123;
                *(uint32_u *)&local_e0[4] = v123;
                if (v123 < 1) {
                    v124 = v123;
                    v125 = 0;
                } else {
                    v125 = sub_140324c10(0, (uint32_t)(v123 << 1), 8) /* likely */;
                    local_e8 = v125;
                    v124 = *(uint32_u *)local_e0;
                }
                if (v124 != 0) {
                    memcpy(v125, v117->f0x10_64, (int64_t)v124 << 1) /* likely */;
                }
                local_d8 = 0;
                sub_14032f910((void *)a1 + 176, &local_b0, &local_e8, 0);
                *(uint64_u *)local_e0 = 0;
                v126 = local_e8;
                if (v126 == 0) {
                    v122 = (struct s_14033ffa0_36 *)(((int64_t)(int32_t)local_b0 << 5) + a1->f0xb0_64);
                } else {
                    sub_140324820(v126) /* likely */;
                    v122 = (struct s_14033ffa0_36 *)(((int64_t)(int32_t)local_b0 << 5) + a1->f0xb0_64);
                }
            L_b144:
                v122->f0x10_32 = v122->f0x10_32 - 1;
                a1->f0x88_32 = a1->f0x88_32 - 1;
                v127 = (void *)v117->f0x40_64;
                if (v127 != NULL) {
                    *(uint32_u *)v127 = *(uint32_u *)v127 - 1;
                }
                v128 = (void *)v117->f0x48_64;
                if (v128 != NULL) {
                    VCALL(v128, 2)(v128) /* likely */;
                }
                v129 = (int32_t)(v116 + 1);
                v130 = v115;
                while (v130 < v129) {
                    v131 = *(ptr_u *)(a1->f0x100_64 + (v130 << 3));
                    if (v131 == NULL) goto continue_b154;
                    v131->f0x18_64 = 0;
                    v132 = v131->f0x10_64;
                    if (v132 != 0) {
                        sub_140324820(v132) /* likely */;
                        v131->f0x10_64 = 0;
                    }
                    sub_14038f780();
                continue_b154:
                    v130 = v130 + 1;
                }
                v133 = ~(uint32_t)v116 + a1->f0x108_32;
                if (v133 != 0) {
                    v134 = a1->f0x100_64;
                    memmove(v134 + ((int64_t)(int32_t)v116 << 3), v134 + (v129 << 3), (int64_t)v133 << 3, v134) /* likely */;
                }
                a1->f0x108_32 = a1->f0x108_32 - 1;
                v135 = sub_1402d7bd0(a1->f0x108_32, a1->f0x10c_32, 8);
                if ((uint32_t)v135 != a1->f0x10c_32) {
                    a1->f0x10c_32 = v135;
                    v136 = a1->f0x100_64;
                    if (v136 != 0 || (int32_t)v135 >= 1) {
                        a1->f0x100_64 = sub_140324c10(v136, (uint32_t)(v135 << 3), 8) /* likely */;
                    }
                }
            continue_b162:
                v137 = a1->f0x108_32;
            } while ((int32_t)v116 < v137);
            v113 = v137 == 0;
        }
        if (v113) {
            a1->f0x110_32 = 0;
        }
        v138 = a1->f0x18_64 + 8;
        if ((uint32_t)TryEnterCriticalSection(v138) /* likely */ == 0) {
            EnterCriticalSection(v138) /* likely */;
        }
        if (a1->f0x78_32 != 0 || a1->f0x108_32 != 0) {
            LeaveCriticalSection(a1->f0x18_64 + 8) /* likely */;
            Sleep(0.0) /* likely */;
        } else {
            LeaveCriticalSection(a1->f0x18_64 + 8) /* likely */;
            v139 = (void *)a1->f0x80_64;
            VCALL(v139, 5)(v139, 0xffffffff) /* likely */;
        }
        v140 = *(uint32_u *)local_f0;
        if (v140 >= 1) {
            v141 = v29 + 16;
            v142 = v140;
            do {
                *(uint64_u *)(v141 + 8) = 0;
                v143 = *(uint64_u *)v141;
                if (v143 != 0) {
                    sub_140324820(v143) /* likely */;
                    *(uint64_u *)v141 = 0;
                }
                v141 = v141 + 112;
                v142 = v142 - 1;
            } while (v142 != 0);
        }
        *(uint64_u *)local_f0 = 0;
        if (v29 != NULL) {
            sub_140324820(v29) /* likely */;
            local_f8 = 0;
        }
        v144 = *(uint32_u *)local_100;
        if (v144 >= 1) {
            v145 = (void *)local_108;
            v146 = v144;
            do {
                *(uint64_u *)(v145 + 8) = 0;
                v147 = *(uint64_u *)v145;
                if (v147 != 0) {
                    sub_140324820(v147) /* likely */;
                    *(uint64_u *)v145 = 0;
                }
                v145 = v145 + 16;
                v146 = v146 - 1;
            } while (v146 != 0);
        }
        *(uint64_u *)local_100 = 0;
        v148 = local_108;
        if (v148 != 0) {
            sub_140324820(v148) /* likely */;
            local_108 = 0;
        }
    } while ((int32_t)a1->f0x8c_32 > 0);
    return 0;
}
