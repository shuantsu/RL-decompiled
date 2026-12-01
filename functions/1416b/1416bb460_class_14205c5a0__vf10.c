/* class_14205c5a0::vf10 @ 0x1416bb460
 * name: class_14205c5a0::vf10 (vtable); C name class_14205c5a0__vf10
 * 3243 bytes, 124 blocks, 848 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bb4b5 (indirect)
 *   0x1416bb4ff (indirect)
 *   0x1416bb509 ImmGetContext (import)
 *   0x1416bb51f ImmGetCompositionStringW (import)
 *   0x1416bb53c (indirect)
 *   0x1416bb551 ImmGetCompositionStringW (import)
 *   0x1416bb56e sub_1413f62b0
 *   0x1416bb5c1 (indirect)
 *   0x1416bb5de (indirect)
 *   0x1416bb5e8 ImmReleaseContext (import)
 *   0x1416bb5f7 sub_1413f5a50
 *   0x1416bb606 sub_141374640
 *   0x1416bb614 (indirect)
 *   0x1416bb629 (indirect)
 *   0x1416bb62f sub_14135f700
 *   0x1416bb66c sub_1413f62b0
 *   0x1416bb674 sub_1413f6260
 *   0x1416bb687 sub_1413f6290
 *   0x1416bb691 sub_1413f62a0
 *   0x1416bb6aa (indirect)
 *   0x1416bb6be ImmGetContext (import)
 *   0x1416bb6d3 ImmGetCompositionStringW (import)
 *   0x1416bb6ea (indirect)
 *   0x1416bb700 ImmGetCompositionStringW (import)
 *   0x1416bb71f ImmGetCompositionStringW (import)
 *   0x1416bb739 (indirect)
 *   0x1416bb74c memset (import)
 *   0x1416bb75f ImmGetCompositionStringW (import)
 *   0x1416bb77f ImmGetCompositionStringW (import)
 *   0x1416bb78e ImmReleaseContext (import)
 *   0x1416bb799 sub_1413f62a0
 *   0x1416bb82a sub_1416b8fa0
 *   0x1416bb8dc sub_1416b8fa0
 *   0x1416bb97f sub_1413f5e30
 *   0x1416bb9bf sub_1413f5cd0
 *   0x1416bba07 sub_1416b90e0
 *   0x1416bba5f (indirect)
 *   0x1416bba7f (indirect)
 *   0x1416bbaab sub_1416b90e0
 *   0x1416bbb03 (indirect)
 *   0x1416bbb23 (indirect)
 *   0x1416bbb54 sub_1416b90e0
 *   0x1416bbbac (indirect)
 *   0x1416bbbcc (indirect)
 *   0x1416bbbf8 (indirect)
 *   0x1416bbc14 (indirect)
 *   0x1416bbc25 sub_1414e6e50
 *   0x1416bbc3c (indirect)
 *   0x1416bbc5a sub_1416ba660
 *   0x1416bbc71 (indirect)
 *   0x1416bbc81 (indirect)
 *   0x1416bbc96 (indirect)
 *   0x1416bbcad sub_141375930
 *   0x1416bbcee (indirect)
 *   0x1416bbd0e (indirect)
 *   0x1416bbd19 sub_141398710
 *   0x1416bbd30 (indirect)
 *   0x1416bbd42 sub_141397ea0
 *   0x1416bbd57 (indirect)
 *   0x1416bbd7e sub_1413f5cd0
 *   0x1416bbdb7 sub_1416b90e0
 *   0x1416bbe0d (indirect)
 *   0x1416bbe2d (indirect)
 *   0x1416bbe57 sub_1416b90e0
 *   0x1416bbead (indirect)
 *   0x1416bbecd (indirect)
 *   0x1416bbef7 sub_1416b90e0
 *   0x1416bbf4d (indirect)
 *   0x1416bbf6d (indirect)
 *   0x1416bbf92 sub_1416b90e0
 *   0x1416bbfe8 (indirect)
 *   0x1416bc008 (indirect)
 *   0x1416bc034 (indirect)
 *   0x1416bc050 (indirect)
 *   0x1416bc061 sub_1414e6e50
 *   0x1416bc078 (indirect)
 *   0x1416bc090 (indirect)
 *   0x1416bc09b sub_14135f700
 *   0x1416bc0c9 (indirect)
 *   0x1416bc0dc sub_14135f700
 *   0x1416bc0f8 __security_check_cookie
 * structure: 66 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c540 "RepositionCandWindow"
 *   0x14205c570 "RemoveInputWindow"
 *   0x14205c588 "DisplayInputWindow"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c5a0 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x40_64, f0x60_32, f0x64_32, f0x68_32, f0x98_32, f0xa8_64, f0xd8_16 */

struct s_1416bb460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bb460_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416bb460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bb460_33) == 8, "");

struct s_1416bb460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bb460_34) == 32, "");

// 0x1416bb460 class_14205c5a0__vf10 (3243 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf10(struct class_14205c5a0 *this, uint64_t a2, uint64_t a3)
{
    struct s_1416bb460_32 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v7, *v9, *v10, *v12, *v14, *v15, *v18, *v22, *v28, *v34, *v50, *v59, *v60, *v61, *v62,
        *v64, *v67, *v68, *v69, *v70, *v72, *v75, *v76, *v77, *v78, *v79, *v81, *v82, *v83, *v84, *v85,
        *v87, *v88, *v89, *v91, *v93, *v95, *v96, *v97, *v101, *v102, *v103, *v104, *v106, *v109, *v110,
        *v111, *v112, *v114, *v117, *v118, *v119, *v120, *v122, *v124, *v125, *v126, *v127, *v128, *v130,
        *v131, *v132, *v133, *v134, *v135;
    struct s_1416bb460_33 *v4;
    uint64_t v5, v6, v8, v16, v17, v19, v21, v24, v25, v26, v31, v32, v33, v38, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v54, v55, v58, v63, v66, v71, v74, v80, v86, v94, v100, v105, v108, v113,
        v116, v121, v123, v129;
    struct s_1416bb460_34 *v11, *v90;
    uint16_t v13, v92;
    uint32_t v20, v23, v30, v35, v36, v37, v44, v49, v51, v52, v53, v56, v57, v99;
    int32_t v27;
    uint8_t v29;
    uint128_t v65, v107, v115;
    float v73;
    struct s_14135f700_0 *v98;
    uint8_t local_158;
    uint8_t local_148[4];
    uint8_t local_140[16];
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    *(uint64_u *)local_78 = a3;
    v1 = (struct s_1416bb460_32 *)this->f0x8_64;
    *(uint64_u *)local_b0 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
    local_98 = 0;
    local_90 = 0;
    if (a3 != 0) {
        if ((a3 >> 11) & 1) {
            v3 = (void *)(this->f0x8_64 + 16);
            v4 = (struct s_1416bb460_33 *)VCALL(v3, 3)(v3, 24) /* likely */;
            v5 = ImmGetContext(this->f0x28_64) /* likely */;
            v6 = ImmGetCompositionStringW(v5, 2048, 0, 0) /* likely */;
            v7 = *(ptr_u *)&g_14251f348;
            v8 = (uint32_t)v6;
            v9 = (void *)VCALL(v7, 10)(v7, (uint32_t)((v8 << 1) + 2), 0) /* likely */;
            if ((uint32_t)ImmGetCompositionStringW(v5, 2048, v9, v8) /* likely */ + 2 >= 2) {
                *(uint16_u *)(v9 + (v8 & 0xfffffffffffffffe)) = 0;
                sub_1413f62b0(v4, 0);
            }
            v10 = (void *)this->f0x40_64;
            this->f0x60_32 = 0;
            this->f0x68_32 = 0;
            local_e0 = 0;
            *(uint16_u *)v10 = 0;
            v11 = (struct s_1416bb460_34 *)this->f0xa8_64;
            this->f0xd8_16 = 0;
            local_d8 = 0;
            v12 = (void *)v11->f0x18_64;
            if (v12 == NULL) {
                v13 = 0;
                v14 = NULL;
            } else {
                VCALL(v12, 15)(v12, "RemoveInputWindow", local_f0, 0, 0) /* likely */;
                v13 = local_d8;
                v14 = (void *)local_e0;
            }
            if (((uint8_t)(v13 >> 6) & 1) != 0) {
                VCALL(v14, 2)(v14, local_f0, local_d0) /* likely */;
            }
            ImmReleaseContext(this->f0x28_64, v5) /* likely */;
            sub_1413f5a50(v4, v9, 0xffffffffffffffff);
            sub_141374640((void *)v4 + 152, v9);
            VCALL(v4, 11)(v4, v9) /* likely */;
            if (v9 != NULL) {
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v9) /* likely */;
            }
            sub_14135f700(v4);
            a3 = *(uint64_u *)local_78;
            a2 = *(uint64_u *)local_b0;
        }
        if (((uint32_t)a3 & 0x6000) == 0x6000) {
            *(uint16_u *)local_148 = a2;
            *(uint16_u *)&local_148[2] = 0;
            this->f0x68_32 = 1;
            this->f0x60_32 = 1;
            sub_1413f62b0(v2, 1);
            sub_1413f6260(v2);
            sub_1413f6290(v2, local_148, 1);
            sub_1413f62a0(v2, 0);
        }
        if (((uint8_t)a3 & 0x88) == 136) {
            this->vt->vf23_DumpTempAllocsToFile(this, (void *)this + 96) /* likely */;
        }
        if (((uint8_t)a3 & 0x10) != 0) {
            v16 = ImmGetContext(this->f0x28_64) /* likely */;
            v17 = ImmGetCompositionStringW(v16, 16, 0, 0) /* likely */;
            v18 = *(ptr_u *)&g_14251f348;
            v19 = VCALL(v18, 10)(v18, (uint32_t)(v17 + 1), 0) /* likely */;
            local_b8 = v19;
            ImmGetCompositionStringW(v16, 16, v19, (uint32_t)v17) /* likely */;
            v20 = this->f0x60_32;
            *(uint32_u *)local_148 = (uint32_t)v17 < v20 ? (uint32_t)v17 : v20;
            v21 = ImmGetCompositionStringW(v16, 1, 0, 0) /* likely */;
            v22 = *(ptr_u *)&g_14251f348;
            v23 = (uint32_t)v21 << 1;
            v24 = VCALL(v22, 10)(v22, v23 + 2, 0) /* likely */;
            *(uint64_u *)local_48 = v24;
            memset(v24, 0, v23) /* likely */;
            v25 = (uint32_t)v21;
            ImmGetCompositionStringW(v16, 1, v24, v25) /* likely */;
            *(uint16_u *)(v24 + (v25 & 0xfffffffffffffffe)) = 0;
            v26 = (int32_t)ImmGetCompositionStringW(v16, 128, 0, 0) /* likely */;
            ImmReleaseContext(this->f0x28_64, v16) /* likely */;
            sub_1413f62a0(v2, v26);
            v27 = *(uint32_u *)local_148;
            v28 = (void *)local_b8;
            local_110 = 0;
            local_108 = 0;
            local_100 = 0;
            v29 = *(uint8_t *)v28;
            this->f0x64_32 = v27;
            v30 = *(int8_t *)v28;
            local_f8 = v30;
            *(uint32_u *)local_58 = 0;
            local_c0 = v27;
            if (v27 < 1) {
                v31 = 0;
                v32 = v27;
                v33 = 0;
                v34 = NULL;
            } else {
                v31 = 0;
                v33 = 0;
                v35 = v30;
                v34 = NULL;
                v36 = v27;
                v37 = 0;
                v38 = v27;
                do {
                    if (*(uint8_t *)v28 == v29) {
                        v39 = v38;
                        goto continue_b32;
                    }
                    v40 = v31 + 1;
                    if (v40 >= v31) {
                        if (v40 > v33) {
                            v41 = (v40 >> 2) + v40;
                            sub_1416b8fa0(&local_110, &local_110, v41);
                            v34 = (void *)local_110;
                            v35 = local_f8;
                            v38 = local_c0;
                            v33 = local_100;
                        }
                    } else if (v40 < v33 >> 1) {
                        v42 = v40;
                        sub_1416b8fa0(&local_110, &local_110, v42);
                        v34 = (void *)local_110;
                        v35 = local_f8;
                        v38 = local_c0;
                        v33 = local_100;
                    }
                    local_108 = v40;
                    v43 = v40 * 12 - 12 + (uint64_t)v34;
                    if (v43 != 0) {
                        *(uint64_u *)v43 = *(uint64_u *)local_58;
                        *(uint32_u *)(v43 + 8) = v35;
                    }
                    if (((*(uint8_t *)v28 - 1) & 0xfd) == 0) {
                        this->f0x64_32 = v36;
                    }
                    v44 = *(int8_t *)v28;
                    local_f8 = v44;
                    *(uint32_u *)local_58 = v37;
                    v39 = v38;
                    v29 = v44;
                    v31 = v40;
                    v35 = v44;
                continue_b32:
                    *(uint32_u *)&local_58[4] = v37;
                    v38 = v39 - 1;
                    local_c0 = v38;
                    v28 = v28 + 1;
                    v36 = v36 - 1;
                    v37 = v37 + 1;
                } while (v39 != 1);
                v32 = *(uint32_u *)local_148;
                a3 = *(uint64_u *)local_78;
            }
            v45 = v31 + 1;
            *(uint32_u *)&local_58[4] = v32 - 1;
            if (v45 >= v31) {
                if (v45 > v33) {
                    v46 = (v45 >> 2) + v45;
                    sub_1416b8fa0(&local_110, &local_110, v46);
                    v34 = (void *)local_110;
                }
            } else if (v45 < v33 >> 1) {
                v47 = v45;
                sub_1416b8fa0(&local_110, &local_110, v47);
                v34 = (void *)local_110;
            }
            v48 = v45 * 12 - 12 + (uint64_t)v34;
            if (v48 != 0) {
                v49 = local_f8;
                *(uint64_u *)v48 = *(uint64_u *)local_58;
                *(uint32_u *)(v48 + 8) = v49;
            }
            if ((this->f0x98_32 & 0xf000) == 0 && v31 != -1) {
                v50 = v34 + 8;
                do {
                    v51 = *(uint32_u *)(v50 - 8);
                    v52 = *(uint32_u *)v50;
                    v53 = *(uint32_u *)(v50 - 4) - v51 + 1;
                    if (v52 == 0) {
                        v54 = v53;
                        v55 = 0;
                    } else if (v52 == 1) {
                        v54 = v53;
                        v55 = 1;
                    } else if (v52 == 2) {
                        v54 = v53;
                        v55 = 2;
                    } else if (v52 == 3) {
                        v54 = v53;
                        v55 = 1;
                    } else {
                        if (v52 != 4) goto continue_b55;
                        v54 = v53;
                        v55 = v52;
                    }
                    local_158 = 0;
                    sub_1413f5e30(v2, v51, v54, v55);
                continue_b55:
                    v50 = v50 + 12;
                    v45 = v45 - 1;
                } while (v45 != 0);
            }
            if (this->f0x98_32 == 0x40000) {
                v56 = this->f0x64_32;
                *(uint128_u *)local_78 = 0;
                *(uint128_u *)local_58 = 0;
                sub_1413f5cd0(v2, local_78, local_58, -v56);
                v57 = *(uint32_u *)local_58;
                local_128 = 5;
                local_110 = 0;
                local_108 = 0;
                local_100 = 0;
                local_e0 = 0;
                local_d8 = 0;
                local_130 = 0;
                local_120 = v_fconvert32to64x2((uint64_t)v57);
                sub_1416b90e0(&local_110, &local_110, 1);
                v58 = local_108;
                v59 = (void *)(local_110 - 48 + v58 * 48);
                if (v59 != NULL) {
                    v60 = v59 + 16;
                    *(uint64_u *)v60 = 0;
                    *(uint32_u *)(v59 + 24) = local_128;
                    v61 = v59 + 32;
                    *(uint64_u *)v61 = local_120;
                    *(uint64_u *)(v59 + 40) = local_118;
                    if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                        v62 = (void *)local_130;
                        v63 = *(uint64_u *)v61;
                        *(ptr_u *)v60 = v62;
                        VCALL(v62, 1)(v62, v59, v63) /* likely */;
                    }
                }
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v64 = (void *)local_130;
                    VCALL(v64, 2)(v64, local_140, local_120) /* likely */;
                }
                v65 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_58[12]);
                local_130 = 0;
                local_128 = 5;
                local_120 = v65;
                sub_1416b90e0(&local_110, &local_110, v58 + 1);
                v66 = local_108;
                v67 = (void *)(local_110 - 48 + v66 * 48);
                if (v67 != NULL) {
                    v68 = v67 + 16;
                    *(uint64_u *)v68 = 0;
                    *(uint32_u *)(v67 + 24) = local_128;
                    v69 = v67 + 32;
                    *(uint64_u *)v69 = local_120;
                    *(uint64_u *)(v67 + 40) = local_118;
                    if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                        v70 = (void *)local_130;
                        v71 = *(uint64_u *)v69;
                        *(ptr_u *)v68 = v70;
                        VCALL(v70, 1)(v70, v67, v71) /* likely */;
                    }
                }
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v72 = (void *)local_130;
                    VCALL(v72, 2)(v72, local_140, local_120) /* likely */;
                }
                v73 = *(float_u *)&local_58[12] - *(float_u *)&local_58[4];
                local_130 = 0;
                local_128 = 5;
                local_120 = v_fconvert32to64x2((uint64_t)as_u32(v73));
                sub_1416b90e0(&local_110, &local_110, v66 + 1);
                v74 = local_108;
                v75 = (void *)local_110;
                v76 = v75 - 48 + v74 * 48;
                if (v76 != NULL) {
                    v77 = v76 + 16;
                    *(uint64_u *)v77 = 0;
                    *(uint32_u *)(v76 + 24) = local_128;
                    v78 = v76 + 32;
                    *(uint64_u *)v78 = local_120;
                    *(uint64_u *)(v76 + 40) = local_118;
                    if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                        v79 = (void *)local_130;
                        v80 = *(uint64_u *)v78;
                        *(ptr_u *)v77 = v79;
                        VCALL(v79, 1)(v79, v76, v80) /* likely */;
                    }
                }
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v81 = (void *)local_130;
                    VCALL(v81, 2)(v81, local_140, local_120) /* likely */;
                }
                v82 = *(ptr_u *)(this->f0xa8_64 + 24);
                if (v82 != NULL) {
                    VCALL(v82, 15)(v82, "RepositionCandWindow", local_f0, v75, 3) /* likely */;
                }
                if (((uint8_t)(local_d8 >> 6) & 1) != 0) {
                    v83 = (void *)local_e0;
                    VCALL(v83, 2)(v83, local_f0, local_d0) /* likely */;
                    local_e0 = 0;
                }
                local_d8 = 0;
                sub_1414e6e50(v75, v74);
                if (v75 != NULL) {
                    v84 = *(ptr_u *)&g_14251f348;
                    VCALL(v84, 12)(v84, v75) /* likely */;
                }
            }
            v85 = (void *)local_b8;
            v86 = *(uint64_u *)local_48;
            sub_1416ba660(this, *(uint32_u *)local_b0, *(uint32_u *)local_148, v85, v86);
            if (v86 != 0) {
                v87 = *(ptr_u *)&g_14251f348;
                VCALL(v87, 12)(v87, v86) /* likely */;
            }
            v88 = *(ptr_u *)&g_14251f348;
            VCALL(v88, 12)(v88, v85) /* likely */;
            if (v34 != NULL) {
                v89 = *(ptr_u *)&g_14251f348;
                VCALL(v89, 12)(v89, v34) /* likely */;
            }
        }
        if (a3 == 384) {
            if (sub_141375930((void *)this + 16) != 0) {
                v90 = (struct s_1416bb460_34 *)this->f0xa8_64;
                local_e0 = 0;
                local_d8 = 0;
                v91 = (void *)v90->f0x18_64;
                if (v91 == NULL) {
                    v92 = 0;
                    v93 = NULL;
                } else {
                    VCALL(v91, 15)(v91, "RemoveInputWindow", local_f0, 0, 0) /* likely */;
                    v92 = local_d8;
                    v93 = (void *)local_e0;
                }
                if (((uint8_t)(v92 >> 6) & 1) != 0) {
                    VCALL(v93, 2)(v93, local_f0, local_d0) /* likely */;
                }
            }
            v94 = sub_141398710(this->f0x40_64, 0xffffffffffffffff);
            v95 = *(ptr_u *)&g_14251f348;
            v96 = (void *)VCALL(v95, 10)(v95, (int64_t)(int32_t)((uint32_t)v94 + 1), 0) /* likely */;
            sub_141397ea0(v96, this->f0x40_64, 0xffffffffffffffff);
            v97 = (void *)(this->f0x8_64 + 16);
            v98 = (struct s_14135f700_0 *)VCALL(v97, 3)(v97, 24) /* likely */;
            v99 = this->f0x64_32;
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_58 = 0;
            sub_1413f5cd0(v98, local_48, local_58, -v99);
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0;
            local_68 = 0;
            local_e0 = 0;
            local_d8 = 0;
            local_130 = 0;
            local_128 = 6;
            local_120 = (uint64_t)v96;
            sub_1416b90e0(local_78, local_78, 1);
            v100 = *(uint64_u *)&local_78[8];
            v101 = (void *)(*(uint64_u *)local_78 - 48 + v100 * 48);
            if (v101 != NULL) {
                v102 = v101 + 16;
                *(uint64_u *)v102 = 0;
                *(uint32_u *)(v101 + 24) = local_128;
                v103 = v101 + 32;
                *(uint64_u *)v103 = local_120;
                *(uint64_u *)(v101 + 40) = local_118;
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v104 = (void *)local_130;
                    v105 = *(uint64_u *)v103;
                    *(ptr_u *)v102 = v104;
                    VCALL(v104, 1)(v104, v101, v105) /* likely */;
                }
            }
            if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                v106 = (void *)local_130;
                VCALL(v106, 2)(v106, local_140, local_120) /* likely */;
            }
            v107 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_58);
            local_130 = 0;
            local_128 = 5;
            local_120 = v107;
            sub_1416b90e0(local_78, local_78, v100 + 1);
            v108 = *(uint64_u *)&local_78[8];
            v109 = (void *)(*(uint64_u *)local_78 - 48 + v108 * 48);
            if (v109 != NULL) {
                v110 = v109 + 16;
                *(uint64_u *)v110 = 0;
                *(uint32_u *)(v109 + 24) = local_128;
                v111 = v109 + 32;
                *(uint64_u *)v111 = local_120;
                *(uint64_u *)(v109 + 40) = local_118;
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v112 = (void *)local_130;
                    v113 = *(uint64_u *)v111;
                    *(ptr_u *)v110 = v112;
                    VCALL(v112, 1)(v112, v109, v113) /* likely */;
                }
            }
            if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                v114 = (void *)local_130;
                VCALL(v114, 2)(v114, local_140, local_120) /* likely */;
            }
            v115 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_58[12]);
            local_130 = 0;
            local_128 = 5;
            local_120 = v115;
            sub_1416b90e0(local_78, local_78, v108 + 1);
            v116 = *(uint64_u *)&local_78[8];
            v117 = (void *)(*(uint64_u *)local_78 - 48 + v116 * 48);
            if (v117 != NULL) {
                v118 = v117 + 16;
                *(uint64_u *)v118 = 0;
                *(uint32_u *)(v117 + 24) = local_128;
                v119 = v117 + 32;
                *(uint64_u *)v119 = local_120;
                *(uint64_u *)(v117 + 40) = local_118;
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v120 = (void *)local_130;
                    v121 = *(uint64_u *)v119;
                    *(ptr_u *)v118 = v120;
                    VCALL(v120, 1)(v120, v117, v121) /* likely */;
                }
            }
            if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                v122 = (void *)local_130;
                VCALL(v122, 2)(v122, local_140, local_120) /* likely */;
            }
            local_130 = 0;
            local_120 = 0;
            local_128 = 5;
            sub_1416b90e0(local_78, local_78, v116 + 1);
            v123 = *(uint64_u *)&local_78[8];
            v124 = *(ptr_u *)local_78;
            v125 = v124 - 48 + v123 * 48;
            if (v125 != NULL) {
                v126 = v125 + 16;
                *(uint64_u *)v126 = 0;
                *(uint32_u *)(v125 + 24) = local_128;
                v127 = v125 + 32;
                *(uint64_u *)v127 = local_120;
                *(uint64_u *)(v125 + 40) = local_118;
                if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                    v128 = (void *)local_130;
                    v129 = *(uint64_u *)v127;
                    *(ptr_u *)v126 = v128;
                    VCALL(v128, 1)(v128, v125, v129) /* likely */;
                }
            }
            if (((uint8_t)(local_128 >> 6) & 1) != 0) {
                v130 = (void *)local_130;
                VCALL(v130, 2)(v130, local_140, local_120) /* likely */;
            }
            v131 = *(ptr_u *)(this->f0xa8_64 + 24);
            if (v131 != NULL) {
                VCALL(v131, 15)(v131, "DisplayInputWindow", local_f0, v124, 4) /* likely */;
            }
            if (((uint8_t)(local_d8 >> 6) & 1) != 0) {
                v132 = (void *)local_e0;
                VCALL(v132, 2)(v132, local_f0, local_d0) /* likely */;
                local_e0 = 0;
            }
            local_d8 = 0;
            sub_1414e6e50(v124, v123);
            if (v124 != NULL) {
                v133 = *(ptr_u *)&g_14251f348;
                VCALL(v133, 12)(v133, v124) /* likely */;
            }
            *(uint16_u *)this->f0x40_64 = 0;
            v134 = *(ptr_u *)&g_14251f348;
            VCALL(v134, 12)(v134, v96) /* likely */;
            if (v98 != NULL) {
                sub_14135f700(v98);
            }
        }
        if (((uint8_t)(local_90 >> 6) & 1) != 0) {
            v135 = (void *)local_98;
            VCALL(v135, 2)(v135, local_a8, local_88) /* likely */;
            local_98 = 0;
        }
    } else {
        this->f0x60_32 = 0;
    }
    local_90 = 0;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
