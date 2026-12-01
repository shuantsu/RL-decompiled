/* class_14205c5a0::vf14 @ 0x1416b9920
 * name: class_14205c5a0::vf14 (vtable); C name class_14205c5a0__vf14
 * 2497 bytes, 91 blocks, 624 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b99e7 (indirect)
 *   0x1416b9a05 (indirect)
 *   0x1416b9a2b sub_141398710
 *   0x1416b9a42 (indirect)
 *   0x1416b9a54 sub_141397ea0
 *   0x1416b9a69 (indirect)
 *   0x1416b9a90 sub_1413f5cd0
 *   0x1416b9ace sub_1416b90e0
 *   0x1416b9b2b (indirect)
 *   0x1416b9b4b (indirect)
 *   0x1416b9b77 sub_1416b90e0
 *   0x1416b9bd4 (indirect)
 *   0x1416b9bf4 (indirect)
 *   0x1416b9c20 sub_1416b90e0
 *   0x1416b9c7d (indirect)
 *   0x1416b9c9d (indirect)
 *   0x1416b9cc1 sub_1416b90e0
 *   0x1416b9d1e (indirect)
 *   0x1416b9d3e (indirect)
 *   0x1416b9d6b (indirect)
 *   0x1416b9d88 (indirect)
 *   0x1416b9d99 sub_1414e6e50
 *   0x1416b9db0 (indirect)
 *   0x1416b9dc0 (indirect)
 *   0x1416b9dcb sub_14135f700
 *   0x1416b9deb sub_1416b29c0
 *   0x1416b9e38 sub_141398710
 *   0x1416b9e4f (indirect)
 *   0x1416b9e64 sub_141397ea0
 *   0x1416b9e79 (indirect)
 *   0x1416b9ea0 sub_1413f5cd0
 *   0x1416b9ede sub_1416b90e0
 *   0x1416b9f3b (indirect)
 *   0x1416b9f5b (indirect)
 *   0x1416b9f87 sub_1416b90e0
 *   0x1416b9fe4 (indirect)
 *   0x1416ba004 (indirect)
 *   0x1416ba030 sub_1416b90e0
 *   0x1416ba08d (indirect)
 *   0x1416ba0ad (indirect)
 *   0x1416ba0d1 sub_1416b90e0
 *   0x1416ba12e (indirect)
 *   0x1416ba14e (indirect)
 *   0x1416ba17b (indirect)
 *   0x1416ba198 (indirect)
 *   0x1416ba1a9 sub_1414e6e50
 *   0x1416ba1c0 (indirect)
 *   0x1416ba1d5 (indirect)
 *   0x1416ba1e0 sub_14135f700
 *   0x1416ba1fe (indirect)
 *   0x1416ba274 (indirect)
 *   0x1416ba295 (indirect)
 *   0x1416ba2c9 (indirect)
 *   0x1416ba2d3 __security_check_cookie
 * structure: 48 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c570 "RemoveInputWindow"
 *   0x14205c588 "DisplayInputWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c5a0 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c5a0::vf13 at 0x1416bc1c1, through class_14205c5a0::vf14 (vf14_DumpTempAllocsToFile)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64, f0x64_32, f0x98_32, f0xa8_64, f0xb8_64, f0xd8_16 */

struct s_1416b9920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9920_32) == 32, "");

struct s_1416b9920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b9920_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b9920 class_14205c5a0__vf14 (2497 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf14(struct class_14205c5a0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v13, v59;
    struct s_1416b9920_32 *v2, *v96;
    void *v3, *v5, *v6, *v9, *v10, *v11, *v15, *v16, *v17, *v19, *v20, *v23, *v24, *v25, *v27, *v28, *v31,
        *v32, *v33, *v35, *v36, *v38, *v39, *v40, *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v53, *v55, *v56, *v57, *v61, *v62, *v63, *v65, *v66, *v69, *v70, *v71, *v73, *v74, *v77, *v78,
        *v79, *v81, *v82, *v84, *v85, *v86, *v87, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v97, *v99,
        *v100;
    uint16_t v4, v98;
    uint64_t v7, v8, v14, v18, v22, v26, v30, v34, v37, v42, v54, v60, v64, v68, v72, v76, v80, v83, v88;
    struct s_14135f700_0 *v12;
    uint128_t v21, v29, v67, v75;
    int32_t v51;
    int64_t v52;
    struct s_14135f700_0 *v58;
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_68[16];
    uint128_t local_58;

    local_90 = 0;
    local_88 = 0;
    if (a2 == 642 && a3 == 14 && a4 == 18) {
        if (this->f0xd8_16 == 8) {
            v1 = this->f0x98_32;
            if (v1 == 4 || v1 == 0x40000) {
                v2 = (struct s_1416b9920_32 *)this->f0xa8_64;
                local_f0 = 0;
                local_e8 = 0;
                v3 = (void *)v2->f0x18_64;
                if (v3 == NULL) {
                    v4 = 0;
                    v5 = NULL;
                } else {
                    VCALL(v3, 15)(v3, "RemoveInputWindow", local_100, 0, 0) /* likely */;
                    v4 = local_e8;
                    v5 = (void *)local_f0;
                }
                if (((uint8_t)(v4 >> 6) & 1) != 0) {
                    VCALL(v5, 2)(v5, local_100, local_e0) /* likely */;
                }
                v6 = (void *)this->f0x40_64;
                v7 = 0xffffffffffffffff;
                do {
                    v7 = v7 + 1;
                } while (*(uint16_u *)(v6 + (v7 << 1)) != 0);
                *(uint16_u *)(v6 + ((int64_t)(int32_t)((uint32_t)v7 - 1) << 1)) = 0;
                v8 = sub_141398710(this->f0x40_64, 0xffffffffffffffff);
                v9 = *(ptr_u *)&g_14251f348;
                v10 = (void *)VCALL(v9, 10)(v9, (int64_t)(int32_t)((uint32_t)v8 + 1), 0) /* likely */;
                sub_141397ea0(v10, this->f0x40_64, 0xffffffffffffffff);
                v11 = (void *)(this->f0x8_64 + 16);
                v12 = (struct s_14135f700_0 *)VCALL(v11, 3)(v11, 24) /* likely */;
                v13 = this->f0x64_32;
                local_58 = 0;
                *(uint128_u *)local_68 = 0;
                sub_1413f5cd0(v12, &local_58, local_68, -v13);
                local_118 = 0;
                local_110 = 0;
                local_108 = 0;
                local_f0 = 0;
                local_e8 = 0;
                local_138 = 0;
                local_130 = 6;
                local_128 = (uint64_t)v10;
                sub_1416b90e0(&local_118, &local_118, 1);
                v14 = local_110;
                v15 = (void *)(local_118 - 48 + v14 * 48);
                if (v15 != NULL) {
                    v16 = v15 + 16;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v15 + 24) = local_130;
                    v17 = v15 + 32;
                    *(uint64_u *)v17 = local_128;
                    *(uint64_u *)(v15 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v18 = *(uint64_u *)v17;
                        *(uint64_u *)v16 = local_138;
                        v19 = (void *)local_138;
                        VCALL(v19, 1)(v19, v15, v18) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v20 = (void *)local_138;
                    VCALL(v20, 2)(v20, local_148, local_128) /* likely */;
                }
                v21 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_68);
                local_138 = 0;
                local_130 = 5;
                local_128 = v21;
                sub_1416b90e0(&local_118, &local_118, v14 + 1);
                v22 = local_110;
                v23 = (void *)(local_118 - 48 + v22 * 48);
                if (v23 != NULL) {
                    v24 = v23 + 16;
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)(v23 + 24) = local_130;
                    v25 = v23 + 32;
                    *(uint64_u *)v25 = local_128;
                    *(uint64_u *)(v23 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v26 = *(uint64_u *)v25;
                        *(uint64_u *)v24 = local_138;
                        v27 = (void *)local_138;
                        VCALL(v27, 1)(v27, v23, v26) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v28 = (void *)local_138;
                    VCALL(v28, 2)(v28, local_148, local_128) /* likely */;
                }
                v29 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_68[12]);
                local_138 = 0;
                local_130 = 5;
                local_128 = v29;
                sub_1416b90e0(&local_118, &local_118, v22 + 1);
                v30 = local_110;
                v31 = (void *)(local_118 - 48 + v30 * 48);
                if (v31 != NULL) {
                    v32 = v31 + 16;
                    *(uint64_u *)v32 = 0;
                    *(uint32_u *)(v31 + 24) = local_130;
                    v33 = v31 + 32;
                    *(uint64_u *)v33 = local_128;
                    *(uint64_u *)(v31 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v34 = *(uint64_u *)v33;
                        *(uint64_u *)v32 = local_138;
                        v35 = (void *)local_138;
                        VCALL(v35, 1)(v35, v31, v34) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v36 = (void *)local_138;
                    VCALL(v36, 2)(v36, local_148, local_128) /* likely */;
                }
                local_128 = 0;
                local_138 = 0;
                local_130 = 5;
                sub_1416b90e0(&local_118, &local_118, v30 + 1);
                v37 = local_110;
                v38 = (void *)local_118;
                v39 = v38 - 48 + v37 * 48;
                if (v39 != NULL) {
                    v40 = v39 + 16;
                    *(uint64_u *)v40 = 0;
                    *(uint32_u *)(v39 + 24) = local_130;
                    v41 = v39 + 32;
                    *(uint64_u *)v41 = local_128;
                    *(uint64_u *)(v39 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v42 = *(uint64_u *)v41;
                        *(uint64_u *)v40 = local_138;
                        v43 = (void *)local_138;
                        VCALL(v43, 1)(v43, v39, v42) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v44 = (void *)local_138;
                    VCALL(v44, 2)(v44, local_148, local_128) /* likely */;
                }
                v45 = *(ptr_u *)(this->f0xa8_64 + 24);
                if (v45 != NULL) {
                    VCALL(v45, 15)(v45, "DisplayInputWindow", local_100, v38, 4) /* likely */;
                }
                if (((uint8_t)(local_e8 >> 6) & 1) != 0) {
                    v46 = (void *)local_f0;
                    VCALL(v46, 2)(v46, local_100, local_e0) /* likely */;
                    local_f0 = 0;
                }
                local_e8 = 0;
                sub_1414e6e50(v38, v37);
                if (v38 != NULL) {
                    v47 = *(ptr_u *)&g_14251f348;
                    VCALL(v47, 12)(v47, v38) /* likely */;
                }
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v10) /* likely */;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
            }
            if (this->f0x98_32 == 2) {
                sub_1416b29c0(this->f0x8_64, "RemoveInputWindow", 0) /* likely */;
                v49 = (void *)this->f0xb8_64;
                v50 = v49 + 6;
                v51 = 3;
                v52 = 3;
                do {
                    if (*(uint16_u *)v50 != 32) break;
                    v51 = v51 - 1;
                    v52 = v52 - 1;
                    v50 = v50 - 2;
                } while (v52 > -1);
                if (v51 >= 0) {
                    *(uint16_u *)(v49 + ((int64_t)v51 << 1)) = 32;
                }
                v53 = (void *)this->f0xb8_64;
                local_c0 = 0;
                local_b8 = 0;
                v54 = sub_141398710(v53, 0xffffffffffffffff);
                v55 = *(ptr_u *)&g_14251f348;
                v56 = (void *)VCALL(v55, 10)(v55, (int64_t)(int32_t)((uint32_t)v54 + 1), 0) /* likely */;
                sub_141397ea0(v56, this->f0xb8_64, 0xffffffffffffffff);
                v57 = (void *)(this->f0x8_64 + 16);
                v58 = (struct s_14135f700_0 *)VCALL(v57, 3)(v57, 24) /* likely */;
                v59 = this->f0x64_32;
                local_58 = 0;
                *(uint128_u *)local_68 = 0;
                sub_1413f5cd0(v58, &local_58, local_68, -v59);
                local_118 = 0;
                local_110 = 0;
                local_108 = 0;
                local_f0 = 0;
                local_e8 = 0;
                local_138 = 0;
                local_130 = 6;
                local_128 = (uint64_t)v56;
                sub_1416b90e0(&local_118, &local_118, 1);
                v60 = local_110;
                v61 = (void *)(local_118 - 48 + v60 * 48);
                if (v61 != NULL) {
                    v62 = v61 + 16;
                    *(uint64_u *)v62 = 0;
                    *(uint32_u *)(v61 + 24) = local_130;
                    v63 = v61 + 32;
                    *(uint64_u *)v63 = local_128;
                    *(uint64_u *)(v61 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v64 = *(uint64_u *)v63;
                        *(uint64_u *)v62 = local_138;
                        v65 = (void *)local_138;
                        VCALL(v65, 1)(v65, v61, v64) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v66 = (void *)local_138;
                    VCALL(v66, 2)(v66, local_148, local_128) /* likely */;
                }
                v67 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_68);
                local_138 = 0;
                local_130 = 5;
                local_128 = v67;
                sub_1416b90e0(&local_118, &local_118, v60 + 1);
                v68 = local_110;
                v69 = (void *)(local_118 - 48 + v68 * 48);
                if (v69 != NULL) {
                    v70 = v69 + 16;
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)(v69 + 24) = local_130;
                    v71 = v69 + 32;
                    *(uint64_u *)v71 = local_128;
                    *(uint64_u *)(v69 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v72 = *(uint64_u *)v71;
                        *(uint64_u *)v70 = local_138;
                        v73 = (void *)local_138;
                        VCALL(v73, 1)(v73, v69, v72) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v74 = (void *)local_138;
                    VCALL(v74, 2)(v74, local_148, local_128) /* likely */;
                }
                v75 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_68[12]);
                local_138 = 0;
                local_130 = 5;
                local_128 = v75;
                sub_1416b90e0(&local_118, &local_118, v68 + 1);
                v76 = local_110;
                v77 = (void *)(local_118 - 48 + v76 * 48);
                if (v77 != NULL) {
                    v78 = v77 + 16;
                    *(uint64_u *)v78 = 0;
                    *(uint32_u *)(v77 + 24) = local_130;
                    v79 = v77 + 32;
                    *(uint64_u *)v79 = local_128;
                    *(uint64_u *)(v77 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v80 = *(uint64_u *)v79;
                        *(uint64_u *)v78 = local_138;
                        v81 = (void *)local_138;
                        VCALL(v81, 1)(v81, v77, v80) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v82 = (void *)local_138;
                    VCALL(v82, 2)(v82, local_148, local_128) /* likely */;
                }
                local_128 = 0;
                local_138 = 0;
                local_130 = 5;
                sub_1416b90e0(&local_118, &local_118, v76 + 1);
                v83 = local_110;
                v84 = (void *)local_118;
                v85 = v84 - 48 + v83 * 48;
                if (v85 != NULL) {
                    v86 = v85 + 16;
                    *(uint64_u *)v86 = 0;
                    *(uint32_u *)(v85 + 24) = local_130;
                    v87 = v85 + 32;
                    *(uint64_u *)v87 = local_128;
                    *(uint64_u *)(v85 + 40) = local_120;
                    if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                        v88 = *(uint64_u *)v87;
                        *(uint64_u *)v86 = local_138;
                        v89 = (void *)local_138;
                        VCALL(v89, 1)(v89, v85, v88) /* likely */;
                    }
                }
                if (((uint8_t)(local_130 >> 6) & 1) != 0) {
                    v90 = (void *)local_138;
                    VCALL(v90, 2)(v90, local_148, local_128) /* likely */;
                }
                v91 = *(ptr_u *)(this->f0xa8_64 + 24);
                if (v91 != NULL) {
                    VCALL(v91, 15)(v91, "DisplayInputWindow", local_100, v84, 4) /* likely */;
                }
                if (((uint8_t)(local_e8 >> 6) & 1) != 0) {
                    v92 = (void *)local_f0;
                    VCALL(v92, 2)(v92, local_100, local_e0) /* likely */;
                    local_f0 = 0;
                }
                local_e8 = 0;
                sub_1414e6e50(v84, v83);
                if (v84 != NULL) {
                    v93 = *(ptr_u *)&g_14251f348;
                    VCALL(v93, 12)(v93, v84) /* likely */;
                }
                if (v56 != NULL) {
                    v94 = *(ptr_u *)&g_14251f348;
                    VCALL(v94, 12)(v94, v56) /* likely */;
                }
                if (v58 != NULL) {
                    sub_14135f700(v58);
                }
                if (((uint8_t)(local_b8 >> 6) & 1) != 0) {
                    v95 = (void *)local_c0;
                    VCALL(v95, 2)(v95, local_d0, local_b0) /* likely */;
                }
            }
        }
        if (this->f0xd8_16 == 32 && this->f0x98_32 == 4) {
            v96 = (struct s_1416b9920_32 *)this->f0xa8_64;
            local_f0 = 0;
            local_e8 = 0;
            v97 = (void *)v96->f0x18_64;
            if (v97 == NULL) {
                v98 = 0;
                v99 = NULL;
            } else {
                VCALL(v97, 15)(v97, "RemoveInputWindow", local_100, 0, 0) /* likely */;
                v98 = local_e8;
                v99 = (void *)local_f0;
            }
            if (((uint8_t)(v98 >> 6) & 1) != 0) {
                VCALL(v99, 2)(v99, local_100, local_e0) /* likely */;
            }
            *(uint16_u *)this->f0x40_64 = 0;
        }
    }
    if (((uint8_t)(local_88 >> 6) & 1) != 0) {
        v100 = (void *)local_90;
        VCALL(v100, 2)(v100, local_a0, local_80) /* likely */;
    }
    return;
}
