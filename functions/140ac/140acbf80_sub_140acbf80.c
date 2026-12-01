/* sub_140acbf80 @ 0x140acbf80
 * 2643 bytes, 162 blocks, 683 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acc041 sub_1402f0880
 *   0x140acc072 sub_1402f0540
 *   0x140acc092 sub_1402f0540
 *   0x140acc0c3 (indirect)
 *   0x140acc653 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acc91e sub_1402f0540
 * structure: 63 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: f32@xmm0 sub_140acbf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140acbf80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140acbf80_35 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acbf80_33 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbf80_1) == 312, "");

struct class_141d36548; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0xc8_8, f0xc8_32, f0x120_8 */

struct s_140acbf80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbf80_32) == 60, "");

struct s_140acbf80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acbf80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbf80_33) == 112, "");

struct s_140acbf80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbf80_34) == 129, "");

struct s_140acbf80_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140acbf80_35) == 268, "");

// 0x140acbf80 sub_140acbf80 (2643 bytes)
// likely: the result (heuristic)
float sub_140acbf80(struct class_141d36548 *a1, struct s_140acbf80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v44, v115;
    uint32_t v2, v3, v4, v13, v14, v15, v17, v20, v53, v89;
    void *v5;
    uint64_t v6, v10, v18, v21, v23, v41, v42, v49, v52, v55, v56, v58, v61, v62, v69, v76, v82, v85,
        v88, v90, v110, v113, v114, v116;
    uint128_t v7, v8, v9;
    float v11, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v45, v46,
        v47, v48, v50, v51, v54, v57, v59, v60, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74,
        v75, v77, v78, v79, v80, v81, v83, v84, v86, v87, v91, v92, v93, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v111, v112, v117, v118, v119, v120, v121,
        v122, v123, v124;
    int32_t v12;
    bool v16, v19, v22, v43;
    struct s_140acbf80_32 *v31;
    struct s_140acbf80_35 *v94;
    uint8_t local_d8[8];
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x120_8;
    shadow_0 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if (v1 == 0) {
        v2 = 1;
        v3 = 2;
        v4 = 0;
    } else if (v1 != 1) {
        v2 = 0;
        v3 = 1;
        v4 = 2;
    } else {
        v2 = 0;
        v3 = 2;
        v4 = 1;
    }
    v5 = (void *)a5;
    sub_1402f0880((void *)a1 + 160, &local_b8, a2->f0x134_32, a2->f0x10_64, 0, v5) /* likely */;
    v6 = a2->f0x10_64;
    v7 = a2->f0x134_32;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    v8 = sub_1402f0540((void *)a1 + 208, v7, v6, v5);
    v9 = sub_1402f0540((void *)a1 + 248, a2->f0x134_32, a2->f0x10_64, v5);
    v10 = a5;
    v11 = as_f32((uint32_t)v9) * 0.5f;
    v12 = 0;
    for (;;) {
        a1->vt->vf107(a1, a2, &local_a8, v10) /* likely */;
        v13 = local_a0;
        v14 = local_a4;
        v15 = local_a8;
        v16 = v2 != 0;
        if (v16) {
            if (v2 != 1) {
                v17 = v13;
                v18 = (uint64_t)&local_c0;
            } else {
                v17 = v14;
                v18 = (uint64_t)&local_c4;
            }
        } else {
            v17 = v15;
            v18 = (uint64_t)&local_c8;
        }
        *(uint32_u *)v18 = v17;
        v19 = v3 != 1;
        if (v19) {
            v20 = v13;
            v21 = (uint64_t)&local_c0;
        } else {
            v20 = v14;
            v21 = (uint64_t)&local_c4;
        }
        *(uint32_u *)v21 = v20;
        v22 = v4 != 0;
        if (v22) {
            if (v4 != 1) {
                v15 = v13;
                v23 = (uint64_t)&local_c0;
            } else {
                v15 = v14;
                v23 = (uint64_t)&local_c4;
            }
        } else {
            v23 = (uint64_t)&local_c8;
        }
        *(uint32_u *)v23 = v15;
        v24 = as_f32(local_c0);
        v25 = as_f32(local_c4);
        if (v19) {
            v26 = v24;
        } else {
            v26 = v25;
        }
        v27 = as_f32(local_c8);
        v28 = v26 * as_f32((uint32_t)v8);
        if (v16) {
            if (v2 != 1) {
                v29 = v24;
            } else {
                v29 = v25;
            }
        } else {
            v29 = v27;
        }
        v30 = v29 * as_f32((uint32_t)v8);
        if (as_f32((uint32_t)v8) * as_f32((uint32_t)v8) >= v30 * v30 + v28 * v28) break;
        if (v12 > 49) break;
        v12 = v12 + 1;
    }
    v31 = (struct s_140acbf80_32 *)shadow_0;
    local_c8 = as_u32(v27);
    local_c4 = as_u32(v25);
    local_c0 = as_u32(v24);
    v32 = v25 * v25 + v27 * v27 + v24 * v24;
    if (v32 > 1e-8f) {
        v33 = 1.0f / f32_sqrt(v32);
        local_c8 = as_u32(v27 * v33);
        local_c4 = as_u32(v25 * v33);
        local_c0 = as_u32(v24 * v33);
    }
    if (v19) {
        v34 = v24;
    } else {
        v34 = v25;
    }
    if (v16) {
        if (v2 != 1) {
            v35 = v24;
        } else {
            v35 = v25;
        }
    } else {
        v35 = v27;
    }
    v36 = v34 * v34 + v35 * v35;
    if (!(v36 > 1e-8f)) {
        v37 = 0.0f;
        v38 = 0.0f;
    } else {
        v39 = 1.0f / f32_sqrt(v36);
        v37 = v35 * v39;
        v38 = v34 * v39;
    }
    if (v22) {
        if (v4 != 1) {
            v40 = v24;
            v41 = (uint64_t)&local_d0;
        } else {
            v40 = v25;
            v41 = (uint64_t)&local_d8[4];
        }
    } else {
        v40 = v27;
        v41 = (uint64_t)local_d8;
    }
    *(float_u *)v41 = v40 * v11;
    if (v16) {
        v42 = v2 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c4;
    } else {
        v42 = (uint64_t)&local_c8;
    }
    *(float_u *)v42 = v37;
    v43 = v3 == 1;
    v44 = a1->f0x70_8 & 0x40;
    *(float_u *)(v43 ? (uint64_t)&local_c4 : (uint64_t)&local_c0) = v38;
    v45 = as_f32(local_c0);
    v46 = as_f32(local_c4);
    v47 = as_f32(local_c8);
    if (v44 == 0) {
        if (v16) {
            if (v2 != 1) {
                v48 = v24;
                v49 = (uint64_t)&local_d0;
            } else {
                v48 = v25;
                v49 = (uint64_t)&local_d8[4];
            }
            v50 = v48 * as_f32((uint32_t)v8);
        } else {
            v50 = v27 * as_f32((uint32_t)v8);
            v49 = (uint64_t)local_d8;
        }
        *(float_u *)v49 = v50;
        if (v19) {
            v51 = v24 * as_f32((uint32_t)v8);
            v52 = (uint64_t)&local_d0;
        } else {
            v51 = v25 * as_f32((uint32_t)v8);
            v52 = (uint64_t)&local_d8[4];
        }
        *(float_u *)v52 = v51;
    } else {
        if (v22) {
            if (v4 != 1) {
                v53 = local_d0;
            } else {
                v53 = *(uint32_u *)&local_d8[4];
            }
        } else {
            v53 = *(uint32_u *)local_d8;
        }
        if (!(1e-8f > as_f32(as_u32(as_f32(v53 & 0x7fffffff) - v11) & 0x7fffffff))) {
            if (v16) {
                if (v2 != 1) {
                    v54 = v45;
                    v55 = (uint64_t)&local_d0;
                } else {
                    v54 = v46;
                    v55 = (uint64_t)&local_d8[4];
                }
            } else {
                v54 = v47;
                v55 = (uint64_t)local_d8;
            }
            *(float_u *)v55 = v54 * as_f32((uint32_t)v8);
            if (v19) {
                local_d0 = as_u32(v45 * as_f32((uint32_t)v8));
            } else {
                *(float_u *)&local_d8[4] = v46 * as_f32((uint32_t)v8);
            }
        } else {
            if (v16) {
                if (v2 != 1) {
                    v27 = v24;
                    v56 = (uint64_t)&local_d0;
                } else {
                    v27 = v25;
                    v56 = (uint64_t)&local_d8[4];
                }
            } else {
                v56 = (uint64_t)local_d8;
            }
            *(float_u *)v56 = v27 * as_f32((uint32_t)v8);
            if (v19) {
                local_d0 = as_u32(as_f32((uint32_t)v8) * v24);
            } else {
                *(float_u *)&local_d8[4] = as_f32((uint32_t)v8) * v25;
            }
        }
    }
    if (v16) {
        if (v2 != 1) {
            v57 = v45;
            v58 = (uint64_t)&local_c0;
        } else {
            v57 = v46;
            v58 = (uint64_t)&local_c4;
        }
        v59 = as_f32(as_u32(v57) & 0x7fffffff) * as_f32((uint32_t)v8);
    } else {
        v59 = as_f32(as_u32(v47) & 0x7fffffff) * as_f32((uint32_t)v8);
        v58 = (uint64_t)&local_c8;
    }
    *(float_u *)v58 = v59;
    if (v19) {
        v60 = as_f32(as_u32(v45) & 0x7fffffff) * as_f32((uint32_t)v8);
        v61 = (uint64_t)&local_c0;
    } else {
        v60 = as_f32(as_u32(v46) & 0x7fffffff) * as_f32((uint32_t)v8);
        v61 = (uint64_t)&local_c4;
    }
    *(float_u *)v61 = v60;
    if (v22) {
        v62 = v4 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c4;
    } else {
        v62 = (uint64_t)&local_c8;
    }
    *(float_u *)v62 = v11;
    v63 = as_f32(local_c0);
    v64 = as_f32(local_c4);
    v65 = as_f32(local_c8);
    if (v16) {
        if (v2 != 1) {
            v66 = v63;
            v67 = as_f32(local_d0);
        } else {
            v66 = v64;
            v67 = *(float_u *)&local_d8[4];
        }
    } else {
        v66 = v65;
        v67 = *(float_u *)local_d8;
    }
    v68 = as_f32(as_u32(v66) ^ 0x80000000);
    if (!(v68 > v67)) {
        v68 = f32_min_x86(v67, v66);
    }
    if (v16) {
        v69 = v2 != 1 ? (uint64_t)&local_d0 : (uint64_t)&local_d8[4];
    } else {
        v69 = (uint64_t)local_d8;
    }
    *(float_u *)v69 = v68;
    if (v19) {
        v70 = v63;
        v71 = as_f32(local_d0);
        v72 = v63;
    } else {
        v70 = v64;
        v71 = *(float_u *)&local_d8[4];
        v72 = v64;
    }
    v73 = as_f32(as_u32(v70) ^ 0x80000000);
    if (!(v73 > v71)) {
        v73 = f32_min_x86(v71, v72);
    }
    *(float_u *)(v43 ? (uint64_t)&local_d8[4] : (uint64_t)&local_d0) = v73;
    if (v22) {
        if (v4 != 1) {
            v65 = v63;
            v74 = as_f32(local_d0);
        } else {
            v65 = v64;
            v74 = *(float_u *)&local_d8[4];
        }
    } else {
        v74 = *(float_u *)local_d8;
    }
    v75 = as_f32(as_u32(v65) ^ 0x80000000);
    if (!(v75 > v74)) {
        v75 = f32_min_x86(v74, v65);
    }
    if (v22) {
        v76 = v4 != 1 ? (uint64_t)&local_d0 : (uint64_t)&local_d8[4];
    } else {
        v76 = (uint64_t)local_d8;
    }
    v77 = as_f32(local_b0);
    v78 = as_f32(local_b4);
    v79 = as_f32(local_b8);
    *(float_u *)v76 = v75;
    if (v16) {
        if (v2 != 1) {
            v80 = as_f32(local_d0);
            v81 = v77;
            v82 = (uint64_t)&local_d0;
        } else {
            v80 = *(float_u *)&local_d8[4];
            v81 = v78;
            v82 = (uint64_t)&local_d8[4];
        }
    } else {
        v80 = *(float_u *)local_d8;
        v81 = v79;
        v82 = (uint64_t)local_d8;
    }
    *(float_u *)v82 = v80 + v81;
    if (v19) {
        v83 = as_f32(local_d0);
        v84 = v77;
        v85 = (uint64_t)&local_d0;
    } else {
        v83 = *(float_u *)&local_d8[4];
        v84 = v78;
        v85 = (uint64_t)&local_d8[4];
    }
    *(float_u *)v85 = v83 + v84;
    if (v22) {
        if (v4 != 1) {
            v86 = as_f32(local_d0);
            v87 = v77;
            v88 = (uint64_t)&local_d0;
        } else {
            v86 = *(float_u *)&local_d8[4];
            v87 = v78;
            v88 = (uint64_t)&local_d8[4];
        }
    } else {
        v86 = *(float_u *)local_d8;
        v87 = v79;
        v88 = (uint64_t)local_d8;
    }
    v89 = *(uint32_u *)&g_1423c1728;
    *(float_u *)v88 = v86 + v87;
    if (v89 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        v79 = as_f32(local_b8);
        v78 = as_f32(local_b4);
        v77 = as_f32(local_b0);
    }
    v90 = a2->f0x20_64 + 104;
    if ((*(uint8_t *)(*(uint64_u *)v90 + 128) & 4) != 0) {
        v91 = *(float_u *)local_d8;
        v92 = *(float_u *)&local_d8[4];
        v93 = as_f32(local_d0);
    } else {
        v94 = (struct s_140acbf80_35 *)a2->f0x10_64;
        v95 = *(float_u *)&local_d8[4];
        v96 = *(float_u *)local_d8;
        v97 = as_f32(local_d0);
        v98 = v94->f0x100_f32 * 0.0f;
        v99 = v94->f0x104_f32 * 0.0f;
        v100 = v94->f0x108_f32 * 0.0f;
        v92 = v95 * v94->f0xe4_f32 + v96 * v94->f0xd4_f32 + v97 * v94->f0xf4_f32 + v99;
        v93 = v96 * v94->f0xd8_f32 + v95 * v94->f0xe8_f32 + v97 * v94->f0xf8_f32 + v100;
        v91 = v95 * v94->f0xe0_f32 + v96 * v94->f0xd0_f32 + v97 * v94->f0xf0_f32 + v98;
        if ((a1->f0xc8_8 & 2) != 0) {
            v101 = v79 * v94->f0xd8_f32 + v78 * v94->f0xe8_f32 + v77 * v94->f0xf8_f32;
            v102 = v79 * v94->f0xd0_f32 + v78 * v94->f0xe0_f32 + v77 * v94->f0xf0_f32;
            local_b4 = as_u32(v79 * v94->f0xd4_f32 + v78 * v94->f0xe4_f32 + v77 * v94->f0xf4_f32 + v99);
            local_b0 = as_u32(v101 + v100);
            local_b8 = as_u32(v102 + v98);
        }
    }
    v103 = v92 + v31->f0x14_f32;
    v31->f0x10_f32 = v91 + v31->f0x10_f32;
    v104 = v93 + v31->f0x18_f32;
    v31->f0x14_f32 = v103;
    v31->f0x18_f32 = v104;
    if ((int8_t)a1->f0x70_8 > -1) {
        return v104;
    }
    v105 = as_f32(local_b0);
    v106 = as_f32(local_b4);
    v107 = as_f32(local_b8);
    if (v16) {
        if (v2 != 1) {
            v108 = v93;
            v109 = v105;
            v110 = (uint64_t)&local_c0;
        } else {
            v108 = v92;
            v109 = v106;
            v110 = (uint64_t)&local_c4;
        }
    } else {
        v108 = v91;
        v109 = v107;
        v110 = (uint64_t)&local_c8;
    }
    *(float_u *)v110 = v108 - v109;
    if (v19) {
        v111 = v93;
        v112 = v105;
        v113 = (uint64_t)&local_c0;
    } else {
        v111 = v92;
        v112 = v106;
        v113 = (uint64_t)&local_c4;
    }
    *(float_u *)v113 = v111 - v112;
    if (v22) {
        if (v4 != 1) {
            v91 = v93;
            v107 = v105;
            v114 = (uint64_t)&local_c0;
        } else {
            v91 = v92;
            v107 = v106;
            v114 = (uint64_t)&local_c4;
        }
    } else {
        v114 = (uint64_t)&local_c8;
    }
    *(float_u *)v114 = v91 - v107;
    v115 = a1->f0xc8_32;
    if ((v115 & 1) != 0 && ((v115 & 2) == 0 || (*(uint8_t *)(*(uint64_u *)v90 + 128) & 4) != 0)) {
        if (v22) {
            v116 = v4 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c4;
        } else {
            v116 = (uint64_t)&local_c8;
        }
        *(uint32_u *)v116 = 0;
    }
    v117 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 120, a2->f0x134_32, a2->f0x10_64, a5));
    v118 = as_f32(local_c4) * v117;
    v119 = as_f32(local_c8) * v117;
    v120 = as_f32(local_c0) * v117;
    v121 = v119 + v31->f0x30_f32;
    v31->f0x34_f32 = v118 + v31->f0x34_f32;
    v31->f0x30_f32 = v121;
    v122 = v120 + v31->f0x38_f32;
    v31->f0x38_f32 = v122;
    v123 = v118 + v31->f0x24_f32;
    v124 = v120 + v31->f0x28_f32;
    v31->f0x20_f32 = v119 + v31->f0x20_f32;
    v31->f0x24_f32 = v123;
    v31->f0x28_f32 = v124;
    return v122;
}
