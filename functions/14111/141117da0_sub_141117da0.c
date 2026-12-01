/* sub_141117da0 @ 0x141117da0
 * 1559 bytes, 37 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117dfe sub_14111ba20
 *   0x141117e85 (indirect)
 *   0x141117ef2 expf (import)
 *   0x141117fcb expf (import)
 *   0x141118084 expf (import)
 *   0x14111814d expf (import)
 *   0x14111823b (indirect)
 *   0x1411182fb (indirect)
 *   0x14111832a expf (import)
 *   0x141118351 expf (import)
 * tail calls:
 *   sub_141119450
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f41ff0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCo..."
 * class: class_141f41fa8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141117da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141117da0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t _pad_0x54[12];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[1];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117da0_1) == 115, "");

struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_64, f0x50_8, f0x51_8 */

struct s_141117da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117da0_32) == 8, "");

// 0x141117da0 sub_141117da0 (1559 bytes)
// likely: that there is no result (heuristic)
void sub_141117da0(struct class_141f41fa8 *this, struct s_141117da0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v7, v10, v11, v12, v13, v27, v28, v29, v30, v46, v47, v48, v49, v50, v65,
        v66, v67, v68, v81, v83, v84, v86, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v107;
    void *v5, *v16, *v44, *v52, *v85, *v101;
    uint64_t v6, v33, v42, v61, v78, v82, v87, v100, v102, v103, v104;
    float v8, v25, v31, v63, v95, v105;
    uint8_t v9, v26, v45, v64;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v32, v34, v35, v36, v37, v38, v39, v40,
        v41, v43, v51, v53, v54, v55, v56, v57, v58, v59, v60, v62, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v79, v106;
    struct s_141117da0_32 *v80;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    sub_14111ba20(this, a3);
    this->f0x51_8 = a2->f0x72_8;
    this->f0x50_8 = a2->f0x70_8;
    this->f0x34_64 = 0;
    this->f0x3c_32 = 0;
    this->f0x1c_32 = 1;
    if (a2->f0x60_8 == 0) {
        v1 = 1;
    } else {
        this->f0x34_32 = a2->f0x64_32;
        this->f0x1c_32 = 2;
        v1 = 2;
    }
    if (a2->f0x61_8 != 0) {
        v2 = a2->f0x68_32;
        v3 = v1 + 1;
        this->f0x1c_32 = v3;
        this->f0x38_32 = v2;
        v1 = v3;
    }
    if (a2->f0x62_8 != 0) {
        v4 = v1 + 1;
        this->f0x3c_32 = a2->f0x6c_32;
        this->f0x1c_32 = v4;
        v1 = v4;
    }
    v5 = (void *)shadow_2;
    v6 = VCALL(v5, 1)(v5, (uint64_t)v1 << 6, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 175) /* likely */;
    this->f0x48_64 = v6;
    shadow_0 = v6;
    if (a2->f0x60_8 == 0) {
        shadow_1 = (uint64_t)&a2->f0x62_8;
        shadow_0 = 0;
        v7 = 1;
    } else {
        v8 = a2->f0xc_f32;
        v9 = a2->f0x50_8;
        v10 = a2->f0x0_32;
        v11 = a2->f0x4_32;
        v12 = a2->f0x10_32;
        v13 = a2->f0x8_32;
        *(uint64_u *)&local_e8[8] = 0;
        v14 = (uint128_t)as_u32(f32_max_x86(v8, 0.001f) * this->f0x20_f32);
        *(uint64_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_108[4] = 1;
        *(uint8_t *)local_108 = v9;
        v15 = expf(v9, v14) /* likely */;
        v16 = (void *)shadow_0;
        v17 = *(uint128_u *)local_108;
        v18 = insert128((uint128_t)(((uint64_t)v12 << 32) | 0), v13, 0, 32);
        v19 = insert128(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v10, 0, 32);
        v20 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32(v8), 0, 32);
        v21 = insert128(v_shuffle32x4(v19, v19, 3, 1, 6, 4), v11, 0, 32);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 7, 4);
        v23 = insert128(v_shuffle32x4(v20, v20, 3, 1, 6, 4), (uint32_t)v15, 0, 32);
        v24 = *(uint128_u *)local_e8;
        *(uint128_u *)v16 = v22;
        shadow_0 = 64;
        *(uint128_u *)(v16 + 16) = v_shuffle32x4(v23, v23, 1, 2, 7, 4);
        *(uint128_u *)(v16 + 32) = v24;
        *(uint128_u *)local_108 = v22;
        *(uint128_u *)(v16 + 48) = *(uint128_u *)local_d8;
        shadow_1 = (uint64_t)&a2->f0x62_8;
        v7 = 2;
    }
    v25 = a2->f0x20_f32;
    v26 = a2->f0x51_8;
    v27 = a2->f0x14_32;
    v28 = a2->f0x18_32;
    v29 = a2->f0x24_32;
    v30 = a2->f0x1c_32;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    v31 = f32_max_x86(v25, 0.001f) * this->f0x20_f32;
    *(uint32_u *)&local_108[4] = 2;
    *(uint8_t *)local_108 = v26;
    v32 = expf(insert128(0xc00ccccd, as_u32(-2.2f / v31), 0, 32), v31) /* likely */;
    v33 = shadow_0;
    v34 = *(uint128_u *)local_108;
    v35 = insert128((uint128_t)(((uint64_t)v29 << 32) | 0), v30, 0, 32);
    v36 = insert128(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v27, 0, 32);
    v37 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v25), 0, 32);
    v38 = insert128(v_shuffle32x4(v36, v36, 3, 1, 6, 4), v28, 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 7, 4);
    v40 = insert128(v_shuffle32x4(v37, v37, 3, 1, 6, 4), (uint32_t)v32, 0, 32);
    v41 = *(uint128_u *)local_e8;
    v42 = this->f0x48_64 + v33;
    *(uint128_u *)v42 = v39;
    *(uint128_u *)(v42 + 16) = v_shuffle32x4(v40, v40, 1, 2, 7, 4);
    *(uint128_u *)(v42 + 32) = v41;
    *(uint128_u *)local_108 = v39;
    v43 = *(uint128_u *)local_d8;
    *(uint128_u *)(v42 + 48) = v43;
    if (a2->f0x61_8 == 0) {
        v44 = (void *)a2 + 98;
    } else {
        v45 = a2->f0x52_8;
        v46 = a2->f0x28_32;
        v47 = a2->f0x2c_32;
        v48 = a2->f0x38_32;
        v49 = a2->f0x30_32;
        v50 = a2->f0x34_32;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_108[4] = 3;
        *(uint8_t *)local_108 = v45;
        v51 = expf(v33, v43) /* likely */;
        v52 = (void *)this->f0x48_64;
        v53 = *(uint128_u *)local_108;
        v44 = (void *)shadow_1;
        v54 = insert128((uint128_t)(((uint64_t)v48 << 32) | 0), v49, 0, 32);
        v55 = insert128(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v46, 0, 32);
        v56 = insert128(v_shuffle32x4(v54, v54, 2, 1, 4, 7), v50, 0, 32);
        v57 = insert128(v_shuffle32x4(v55, v55, 3, 1, 6, 4), v47, 0, 32);
        v33 = (uint64_t)v7 << 6;
        v58 = v_shuffle32x4(v57, v57, 1, 2, 7, 4);
        v59 = insert128(v_shuffle32x4(v56, v56, 3, 1, 6, 4), (uint32_t)v51, 0, 32);
        *(uint128_u *)local_108 = v58;
        v60 = *(uint128_u *)local_e8;
        v61 = v33 + (uint64_t)v52;
        *(uint128_u *)v61 = v58;
        v62 = *(uint128_u *)local_d8;
        *(uint128_u *)(v61 + 16) = v_shuffle32x4(v59, v59, 1, 2, 7, 4);
        *(uint128_u *)(v61 + 32) = v60;
        *(uint128_u *)(v61 + 48) = v62;
        v7 = v7 + 1;
    }
    if (*(uint8_t *)v44 != 0) {
        v63 = a2->f0x48_f32;
        v64 = a2->f0x53_8;
        v65 = a2->f0x3c_32;
        v66 = a2->f0x40_32;
        v67 = a2->f0x4c_32;
        v68 = a2->f0x44_32;
        *(uint64_u *)&local_e8[8] = 0;
        v69 = (uint128_t)as_u32(f32_max_x86(v63, 0.001f) * this->f0x20_f32);
        *(uint64_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_108[4] = 4;
        *(uint8_t *)local_108 = v64;
        v70 = expf(v33, v69) /* likely */;
        v71 = *(uint128_u *)local_108;
        v72 = insert128((uint128_t)(((uint64_t)v67 << 32) | 0), v68, 0, 32);
        v73 = insert128(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v65, 0, 32);
        v74 = insert128(v_shuffle32x4(v72, v72, 2, 1, 4, 7), as_u32(v63), 0, 32);
        v75 = insert128(v_shuffle32x4(v73, v73, 3, 1, 6, 4), v66, 0, 32);
        v76 = insert128(v_shuffle32x4(v74, v74, 3, 1, 6, 4), (uint32_t)v70, 0, 32);
        v77 = *(uint128_u *)local_e8;
        v78 = ((uint64_t)v7 << 6) + this->f0x48_64;
        *(uint128_u *)v78 = v_shuffle32x4(v75, v75, 1, 2, 7, 4);
        v79 = *(uint128_u *)local_d8;
        *(uint128_u *)(v78 + 16) = v_shuffle32x4(v76, v76, 1, 2, 7, 4);
        *(uint128_u *)(v78 + 32) = v77;
        *(uint128_u *)(v78 + 48) = v79;
    }
    v80 = (struct s_141117da0_32 *)shadow_3;
    v81 = this->f0x18_32;
    this->f0x24_32 = v81;
    if ((v80->f0x4_32 & 0x8000) != 0 && a2->f0x70_8 == 0) {
        this->f0x24_32 = v81 - 1;
    }
    if (a2->f0x71_8 == 0) {
        v82 = (uint64_t)sub_141119f90;
    } else if (v81 != 1) {
        v82 = (uint64_t)sub_14111b1c0;
    } else {
        v82 = (uint64_t)sub_141119f90;
    }
    this->f0x10_64 = v82;
    if (a2->f0x71_8 != 0) {
        v83 = 1;
    } else {
        v83 = this->f0x24_32;
    }
    v84 = this->f0x1c_32;
    v85 = (void *)shadow_2;
    this->f0x28_32 = v83;
    if (v84 < 2) {
        v86 = v84;
    } else {
        v87 = VCALL(v85, 1)(v85, (uint64_t)(v84 - 1) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 274) /* likely */;
        v88 = this->f0x1c_32;
        this->f0x40_64 = v87;
        if (v88 == 1) {
            v86 = v88;
        } else {
            v89 = v88;
            v90 = 0;
            do {
                v91 = this->f0x38_32;
                local_118 = this->f0x34_32;
                local_110 = this->f0x3c_32;
                local_114 = v91;
                if (v89 == 0) {
                    v92 = 0xbf800000;
                } else {
                    v93 = 0;
                    v94 = 0;
                    for (;;) {
                        v95 = *(float_u *)(local_138 + ((uint64_t)v93 << 2) + 32);
                        if (!f32_lessgreater(v95, 0.0f)) goto continue_b29;
                        if (v94 == v90) {
                            v92 = as_u32(v95);
                            break;
                        }
                        v94 = v94 + 1;
                    continue_b29:
                        v96 = v93 + 1;
                        if (v96 >= v89) {
                            v92 = 0xbf800000;
                            break;
                        }
                        v93 = v96;
                    }
                }
                v97 = v90 + 1;
                *(uint32_u *)(this->f0x40_64 + ((uint64_t)v90 << 2)) = v92;
                v98 = this->f0x1c_32;
                v89 = v98;
                v90 = v97;
            } while (v90 < v89 - 1);
            v86 = v98;
        }
    }
    if (v86 != 0) {
        v99 = 0;
        do {
            v100 = VCALL(v85, 1)(v85, (uint64_t)this->f0x28_32 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyMultiBandCompressor\\SoundEnginePlugin\\PsyMultiBandCompressorFX.cpp", 285) /* likely */;
            v101 = (void *)this->f0x48_64;
            v102 = (uint64_t)v99 << 6;
            *(uint64_u *)(v101 + v102 + 56) = v100;
            v103 = v102 + this->f0x48_64;
            *(uint32_u *)(v103 + 28) = (uint32_t)expf(v101, f32_max_x86(*(float_u *)(v103 + 20), 0.001f) * this->f0x20_f32) /* likely */;
            v104 = v102 + this->f0x48_64;
            v105 = f32_max_x86(*(float_u *)(v104 + 24), 0.001f) * this->f0x20_f32;
            v106 = expf(insert128(0xc00ccccd, as_u32(-2.2f / v105), 0, 32), v105) /* likely */;
            v107 = v99 + 1;
            *(uint32_u *)(v104 + 32) = v106;
            v99 = v107;
        } while (v99 < this->f0x1c_32);
    }
    sub_141119450(this, v85, v80); return;
}
