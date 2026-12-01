/* class_141d4fd48::vf78 @ 0x140b3c860
 * name: class_141d4fd48::vf78 (vtable); C name class_141d4fd48__vf78
 * 3156 bytes, 168 blocks, 752 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3c8a0 (indirect)
 *   0x140b3c8d5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3c924 sub_1402f0540
 *   0x140b3c9a4 sub_1402f0880
 *   0x140b3ca2e sub_1402f0880
 *   0x140b3ca54 sub_1403886e0
 *   0x140b3ca62 sub_140381900
 *   0x140b3cb1b sub_1402f0880
 *   0x140b3cbfd sub_1402f0880
 *   0x140b3cc0d sub_140b16e70
 *   0x140b3cdac sub_1402f0540
 *   0x140b3cdcc sub_1402f0540
 *   0x140b3d38d sub_1402f0540
 *   0x140b3d42f sub_1402f0880
 *   0x140b3d447 sub_1402f0540
 * structure: 66 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4fd48 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d4fd48 vtable_141d4fd48 [code]
 * interface:
 *   signature: void class_141d4fd48__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3c860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b3c860_35 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3c860_33 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[144];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3c860_1) == 460, "");

struct class_141d4fd48; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xf8_32, f0x1c8_8 */

struct s_140b3c860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3c860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3c860_32) == 16, "");

struct s_140b3c860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3c860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3c860_33) == 112, "");

struct s_140b3c860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3c860_34) == 132, "");

struct s_140b3c860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3c860_35) == 268, "");

// 0x140b3c860 class_141d4fd48__vf78 (3156 bytes)
// likely: that there is no result (heuristic)
void class_141d4fd48__vf78(struct class_141d4fd48 *this, struct s_140b3c860_1 *a2, uint64_t a3, float a4)
{
    struct s_140b3c860_32 *v1;
    struct s_140b3c860_1 *v2;
    uint8_t v3, v22;
    uint64_t v4, v19, v31, v34, v36, v48, v53, v54, v63, v64, v65, v67, v70, v71, v78, v85, v91, v94,
        v97, v113, v116, v117;
    uint128_t v5, v49, v50, v131, v133, v134, v135, v136;
    void *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v20, *v21, *v105, *v106, *v108, *v122, *v123,
        *v125, *v126, *v127, *v129, *v132;
    float v7, v8, v16, v17, v18, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51, v52, v57,
        v58, v59, v61, v62, v66, v68, v69, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84,
        v86, v87, v88, v89, v90, v92, v93, v95, v96, v98, v99, v100, v102, v103, v104, v107, v109, v111,
        v112, v114, v115, v118, v119, v120, v121, v124, v128, v130;
    uint32_t v23, v24, v25, v26, v27, v28, v30, v33, v56, v60;
    bool v29, v32, v35, v55;
    struct s_140b3c860_35 *v101;
    uint16_t v110;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    if (a2 != NULL) {
        v1 = (struct s_140b3c860_32 *)VCALL(a2, 1)(a2) /* likely */;
        while (v1 != NULL) {
            if ((void *)v1 == &g_1422fbfd0) {
                v2 = a2;
                goto L_b6;
            }
            v1 = (struct s_140b3c860_32 *)v1->f0x8_64;
        }
    }
    v2 = NULL;
L_b6:
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128);
    v4 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v5 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v6 = (void *)(v4 + 28);
    v7 = *(float_u *)v6;
    if (!(v7 > 0.0f)) {
        if (!(as_f32((uint32_t)v5) > 0.0f)) {
            v8 = 0.0f;
        } else {
            v8 = 1.0f / as_f32((uint32_t)v5);
        }
    } else {
        v8 = 1.0f / (1.0f / v7 + as_f32((uint32_t)v5));
    }
    *(float_u *)v6 = v8;
    v9 = (void *)(v4 + 12);
    *(float_u *)v9 = v8 * a4;
    sub_1402f0880((void *)this + 168, &local_d8, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v10 = (void *)(v4 + 80);
    *(float_u *)v10 = as_f32(local_d8) + *(float_u *)v10;
    v11 = (void *)(v4 + 84);
    *(float_u *)v11 = as_f32(local_d4) + *(float_u *)v11;
    v12 = (void *)(v4 + 88);
    *(float_u *)v12 = as_f32(local_d0) + *(float_u *)v12;
    v13 = (void *)(v4 + 64);
    *(float_u *)v13 = as_f32(local_d8) + *(float_u *)v13;
    v14 = (void *)(v4 + 68);
    *(float_u *)v14 = as_f32(local_d4) + *(float_u *)v14;
    v15 = (void *)(v4 + 72);
    *(float_u *)v15 = as_f32(local_d0) + *(float_u *)v15;
    if (v2 != NULL) {
        sub_1402f0880((void *)this + 208, &local_e8, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        if ((this->f0xf8_8 & 1) == 0) {
            v16 = as_f32(local_e8);
        } else {
            sub_1403886e0(a2->f0x10_64 + 208, &local_b8);
            sub_140381900(&local_b8, local_f8);
            v16 = as_f32(local_e8) + *(float_u *)local_f8 / 360.0f;
            v17 = as_f32(local_f0) / 360.0f;
            local_e4 = as_u32(as_f32(local_e4) + *(float_u *)&local_f8[4] / 360.0f);
            v18 = as_f32(local_e0) + v17;
            local_e8 = as_u32(v16);
            local_e0 = as_u32(v18);
        }
        v19 = (int32_t)v2->f0x1c8_32 + v4;
        *(float_u *)v19 = v16 * 360.0f + *(float_u *)v19;
        v20 = (void *)(v19 + 4);
        *(float_u *)v20 = as_f32(local_e4) * 360.0f + *(float_u *)v20;
        v21 = (void *)(v19 + 8);
        *(float_u *)v21 = as_f32(local_e0) * 360.0f + *(float_u *)v21;
    }
    sub_1402f0880((void *)this + 256, &local_c8, *(uint32_u *)v9, a2->f0x10_64, 0, 0) /* likely */;
    if ((this->f0xf8_8 & 2) != 0) {
        *(float_u *)v10 = as_f32(local_c8) * *(float_u *)v10;
    }
    if ((this->f0xf8_8 & 4) != 0) {
        *(float_u *)v11 = as_f32(local_c4) * *(float_u *)v11;
    }
    if ((this->f0xf8_8 & 8) != 0) {
        *(float_u *)v12 = as_f32(local_c0) * *(float_u *)v12;
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        v22 = this->f0x1c8_8;
        if (v22 == 0) {
            v23 = 1;
            v24 = 2;
            v25 = 0;
        } else if (v22 != 1) {
            v23 = 0;
            v24 = 1;
            v25 = 2;
        } else {
            v23 = 0;
            v24 = 2;
            v25 = 1;
        }
        sub_1402f0880((void *)this + 336, &local_b8, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        sub_140b16e70(this, a2, &local_e8);
        v26 = local_e0;
        v27 = local_e4;
        v28 = local_e8;
        v29 = v23 != 0;
        if (v29) {
            if (v23 != 1) {
                v30 = v26;
                v31 = (uint64_t)&local_f0;
            } else {
                v30 = v27;
                v31 = (uint64_t)&local_f8[4];
            }
        } else {
            v30 = v28;
            v31 = (uint64_t)local_f8;
        }
        *(uint32_u *)v31 = v30;
        v32 = v24 != 1;
        if (v32) {
            v33 = v26;
            v34 = (uint64_t)&local_f0;
        } else {
            v33 = v27;
            v34 = (uint64_t)&local_f8[4];
        }
        *(uint32_u *)v34 = v33;
        v35 = v25 != 0;
        if (v35) {
            if (v25 != 1) {
                v28 = v26;
                v36 = (uint64_t)&local_f0;
            } else {
                v28 = v27;
                v36 = (uint64_t)&local_f8[4];
            }
        } else {
            v36 = (uint64_t)local_f8;
        }
        *(uint32_u *)v36 = v28;
        v37 = *(float_u *)local_f8;
        v38 = *(float_u *)&local_f8[4];
        v39 = as_f32(local_f0);
        local_e8 = as_u32(v37);
        local_e4 = as_u32(v38);
        local_e0 = as_u32(v39);
        v40 = v38 * v38 + v37 * v37 + v39 * v39;
        if (v40 > 1e-8f) {
            v41 = 1.0f / f32_sqrt(v40);
            local_e8 = as_u32(v37 * v41);
            local_e4 = as_u32(v38 * v41);
            local_e0 = as_u32(v39 * v41);
        }
        if (v32) {
            v42 = v39;
        } else {
            v42 = v38;
        }
        if (v29) {
            if (v23 != 1) {
                v43 = v39;
            } else {
                v43 = v38;
            }
        } else {
            v43 = v37;
        }
        v44 = v42 * v42 + v43 * v43;
        if (!(v44 > 1e-8f)) {
            v45 = 0.0f;
            v46 = 0.0f;
        } else {
            v47 = 1.0f / f32_sqrt(v44);
            v45 = v47 * v43;
            v46 = v47 * v42;
        }
        v48 = a2->f0x10_64;
        v49 = a2->f0x134_32;
        *(uint64_u *)local_f8 = 0;
        local_f0 = 0;
        v50 = sub_1402f0540((void *)this + 376, v49, v48, 0);
        v51 = as_f32((uint32_t)sub_1402f0540((void *)this + 416, a2->f0x134_32, a2->f0x10_64, 0)) * 0.5f;
        if (v35) {
            if (v25 != 1) {
                v52 = v39;
                v53 = (uint64_t)&local_f0;
            } else {
                v52 = v38;
                v53 = (uint64_t)&local_f8[4];
            }
        } else {
            v52 = v37;
            v53 = (uint64_t)local_f8;
        }
        *(float_u *)v53 = v51 * v52;
        if (v29) {
            v54 = v23 != 1 ? (uint64_t)&local_e0 : (uint64_t)&local_e4;
        } else {
            v54 = (uint64_t)&local_e8;
        }
        *(float_u *)v54 = v45;
        v55 = v24 == 1;
        v56 = this->f0xf8_32 & 0x800;
        *(float_u *)(v55 ? (uint64_t)&local_e4 : (uint64_t)&local_e0) = v46;
        v57 = as_f32(local_e0);
        v58 = as_f32(local_e4);
        v59 = as_f32(local_e8);
        if (v56 != 0) {
            if (v35) {
                if (v25 != 1) {
                    v60 = local_f0;
                } else {
                    v60 = *(uint32_u *)&local_f8[4];
                }
            } else {
                v60 = *(uint32_u *)local_f8;
            }
            v61 = as_f32(v60 & 0x7fffffff);
            if (f32_unordered(v61, v51) || f32_lessgreater(v61, v51)) {
                if (v29) {
                    if (v23 != 1) {
                        v62 = v57;
                        v63 = (uint64_t)&local_f0;
                    } else {
                        v62 = v58;
                        v63 = (uint64_t)&local_f8[4];
                    }
                } else {
                    v62 = v59;
                    v63 = (uint64_t)local_f8;
                }
                *(float_u *)v63 = v62 * as_f32((uint32_t)v50);
                if (v32) {
                    local_f0 = as_u32(v57 * as_f32((uint32_t)v50));
                    goto L_140b3cf4e;
                }
                *(float_u *)&local_f8[4] = v58 * as_f32((uint32_t)v50);
                goto L_140b3cf4e;
            }
        }
        if (v29) {
            if (v23 != 1) {
                v37 = v39;
                v64 = (uint64_t)&local_f0;
            } else {
                v37 = v38;
                v64 = (uint64_t)&local_f8[4];
            }
        } else {
            v64 = (uint64_t)local_f8;
        }
        *(float_u *)v64 = v37 * as_f32((uint32_t)v50);
        if (v32) {
            v38 = v39;
            v65 = (uint64_t)&local_f0;
        } else {
            v65 = (uint64_t)&local_f8[4];
        }
        *(float_u *)v65 = v38 * as_f32((uint32_t)v50);
    L_140b3cf4e:
        if (v29) {
            if (v23 != 1) {
                v66 = v57;
                v67 = (uint64_t)&local_e0;
            } else {
                v66 = v58;
                v67 = (uint64_t)&local_e4;
            }
            v68 = as_f32(as_u32(v66) & 0x7fffffff) * as_f32((uint32_t)v50);
        } else {
            v68 = as_f32(as_u32(v59) & 0x7fffffff) * as_f32((uint32_t)v50);
            v67 = (uint64_t)&local_e8;
        }
        *(float_u *)v67 = v68;
        if (v32) {
            v69 = as_f32(as_u32(v57) & 0x7fffffff) * as_f32((uint32_t)v50);
            v70 = (uint64_t)&local_e0;
        } else {
            v69 = as_f32(as_u32(v58) & 0x7fffffff) * as_f32((uint32_t)v50);
            v70 = (uint64_t)&local_e4;
        }
        *(float_u *)v70 = v69;
        if (v35) {
            v71 = v25 != 1 ? (uint64_t)&local_e0 : (uint64_t)&local_e4;
        } else {
            v71 = (uint64_t)&local_e8;
        }
        *(float_u *)v71 = v51;
        v72 = as_f32(local_e0);
        v73 = as_f32(local_e4);
        v74 = as_f32(local_e8);
        if (v29) {
            if (v23 != 1) {
                v75 = v72;
                v76 = as_f32(local_f0);
            } else {
                v75 = v73;
                v76 = *(float_u *)&local_f8[4];
            }
        } else {
            v75 = v74;
            v76 = *(float_u *)local_f8;
        }
        v77 = as_f32(as_u32(v75) ^ 0x80000000);
        if (!(v77 > v76)) {
            v77 = f32_min_x86(v76, v75);
        }
        if (v29) {
            v78 = v23 != 1 ? (uint64_t)&local_f0 : (uint64_t)&local_f8[4];
        } else {
            v78 = (uint64_t)local_f8;
        }
        *(float_u *)v78 = v77;
        if (v32) {
            v79 = v72;
            v80 = as_f32(local_f0);
            v81 = v72;
        } else {
            v79 = v73;
            v80 = *(float_u *)&local_f8[4];
            v81 = v73;
        }
        v82 = as_f32(as_u32(v79) ^ 0x80000000);
        if (!(v82 > v80)) {
            v82 = f32_min_x86(v80, v81);
        }
        *(float_u *)(v55 ? (uint64_t)&local_f8[4] : (uint64_t)&local_f0) = v82;
        if (v35) {
            if (v25 != 1) {
                v74 = v72;
                v83 = as_f32(local_f0);
            } else {
                v74 = v73;
                v83 = *(float_u *)&local_f8[4];
            }
        } else {
            v83 = *(float_u *)local_f8;
        }
        v84 = as_f32(as_u32(v74) ^ 0x80000000);
        if (!(v84 > v83)) {
            v84 = f32_min_x86(v83, v74);
        }
        if (v35) {
            v85 = v25 != 1 ? (uint64_t)&local_f0 : (uint64_t)&local_f8[4];
        } else {
            v85 = (uint64_t)local_f8;
        }
        v86 = as_f32(local_b0);
        v87 = as_f32(local_b4);
        v88 = as_f32(local_b8);
        *(float_u *)v85 = v84;
        if (v29) {
            if (v23 != 1) {
                v89 = as_f32(local_f0);
                v90 = v86;
                v91 = (uint64_t)&local_f0;
            } else {
                v89 = *(float_u *)&local_f8[4];
                v90 = v87;
                v91 = (uint64_t)&local_f8[4];
            }
        } else {
            v89 = *(float_u *)local_f8;
            v90 = v88;
            v91 = (uint64_t)local_f8;
        }
        *(float_u *)v91 = v89 + v90;
        if (v32) {
            v92 = as_f32(local_f0);
            v93 = v86;
            v94 = (uint64_t)&local_f0;
        } else {
            v92 = *(float_u *)&local_f8[4];
            v93 = v87;
            v94 = (uint64_t)&local_f8[4];
        }
        *(float_u *)v94 = v92 + v93;
        if (v35) {
            if (v25 != 1) {
                v95 = as_f32(local_f0);
                v96 = v86;
                v97 = (uint64_t)&local_f0;
            } else {
                v95 = *(float_u *)&local_f8[4];
                v96 = v87;
                v97 = (uint64_t)&local_f8[4];
            }
        } else {
            v95 = *(float_u *)local_f8;
            v96 = v88;
            v97 = (uint64_t)local_f8;
        }
        *(float_u *)v97 = v95 + v96;
        if ((v3 & 4) != 0) {
            v98 = *(float_u *)local_f8;
            v99 = *(float_u *)&local_f8[4];
            v100 = as_f32(local_f0);
        } else {
            v101 = (struct s_140b3c860_35 *)a2->f0x10_64;
            v102 = *(float_u *)&local_f8[4];
            v103 = *(float_u *)local_f8;
            v104 = as_f32(local_f0);
            v98 = v102 * v101->f0xe0_f32 + v103 * v101->f0xd0_f32 + v104 * v101->f0xf0_f32 + v101->f0x100_f32 * 0.0f;
            v99 = v102 * v101->f0xe4_f32 + v103 * v101->f0xd4_f32 + v104 * v101->f0xf4_f32 + v101->f0x104_f32 * 0.0f;
            v100 = v102 * v101->f0xe8_f32 + v103 * v101->f0xd8_f32 + v104 * v101->f0xf8_f32 + v101->f0x108_f32 * 0.0f;
        }
        v105 = (void *)(v4 + 16);
        v106 = (void *)(v4 + 20);
        v107 = v99 + *(float_u *)v106;
        *(float_u *)v105 = v98 + *(float_u *)v105;
        v108 = (void *)(v4 + 24);
        v109 = v100 + *(float_u *)v108;
        *(float_u *)v106 = v107;
        *(float_u *)v108 = v109;
        v110 = this->f0xf8_32;
        if ((v110 >> 12) & 1) {
            if (v29) {
                if (v23 != 1) {
                    v111 = v100;
                    v112 = v86;
                    v113 = (uint64_t)&local_e0;
                } else {
                    v111 = v99;
                    v112 = v87;
                    v113 = (uint64_t)&local_e4;
                }
            } else {
                v111 = v98;
                v112 = v88;
                v113 = (uint64_t)&local_e8;
            }
            *(float_u *)v113 = v111 - v112;
            if (v32) {
                v114 = v100;
                v115 = v86;
                v116 = (uint64_t)&local_e0;
            } else {
                v114 = v99;
                v115 = v87;
                v116 = (uint64_t)&local_e4;
            }
            *(float_u *)v116 = v114 - v115;
            if (v35) {
                if (v25 != 1) {
                    v98 = v100;
                    v88 = v86;
                    v117 = (uint64_t)&local_e0;
                } else {
                    v98 = v99;
                    v88 = v87;
                    v117 = (uint64_t)&local_e4;
                }
            } else {
                v117 = (uint64_t)&local_e8;
            }
            *(float_u *)v117 = v98 - v88;
            if ((v110 >> 13) & 1) {
                if (v35) {
                    *(uint32_u *)(v25 != 1 ? (uint64_t)&local_e0 : (uint64_t)&local_e4) = 0;
                } else {
                    local_e8 = 0;
                }
            }
            v118 = as_f32((uint32_t)sub_1402f0540((void *)this + 296, a2->f0x134_32, a2->f0x10_64, 0));
            v119 = as_f32(local_e4) * v118;
            v120 = as_f32(local_e8) * v118;
            v121 = as_f32(local_e0) * v118;
            v122 = (void *)(v4 + 52);
            v123 = (void *)(v4 + 48);
            v124 = v120 + *(float_u *)v123;
            *(float_u *)v122 = v119 + *(float_u *)v122;
            *(float_u *)v123 = v124;
            v125 = (void *)(v4 + 56);
            *(float_u *)v125 = v121 + *(float_u *)v125;
            v126 = (void *)(v4 + 32);
            v127 = (void *)(v4 + 36);
            v128 = v119 + *(float_u *)v127;
            v129 = (void *)(v4 + 40);
            v130 = v121 + *(float_u *)v129;
            *(float_u *)v126 = v120 + *(float_u *)v126;
            *(float_u *)v127 = v128;
            *(float_u *)v129 = v130;
        }
    }
    sub_1402f0880((void *)this + 464, &local_a8, *(uint32_u *)v9, a2->f0x10_64, 0, 0) /* likely */;
    v131 = sub_1402f0540((void *)this + 504, *(uint32_u *)v9, a2->f0x10_64, 0);
    v132 = (void *)(v4 + 96);
    *(uint32_u *)v132 = local_a8;
    *(uint32_u *)(v4 + 100) = local_a4;
    v133 = *(uint128_u *)v132;
    v134 = insert128(v_shuffle32x4(v133, v133, 2, 0, 5, 7), local_a0, 0, 32);
    v135 = insert128(v_shuffle32x4(v134, v134, 3, 1, 6, 4), (uint32_t)v131, 0, 32);
    v136 = v_shuffle32x4(v135, v135, 1, 2, 7, 4);
    *(uint128_u *)v132 = v136;
    *(uint128_u *)(v4 + 112) = v136;
    return;
}
