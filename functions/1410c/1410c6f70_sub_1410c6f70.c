/* sub_1410c6f70 @ 0x1410c6f70
 * 3673 bytes, 72 blocks, 746 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c6fc9 (indirect)
 *   0x1410c71fa sub_1410c8ba0
 *   0x1410c7218 sub_1410ca460
 *   0x1410c722a memcpy (import)
 *   0x1410c7245 sub_1410ca520
 *   0x1410c726b sub_1410c9c80
 *   0x1410c72d6 sub_1410384f0
 *   0x1410c7304 sub_1410384f0
 *   0x1410c7338 sub_1410ca460
 *   0x1410c734f sub_1410ca460
 *   0x1410c7379 sub_1410ca1d0
 *   0x1410c7391 sub_1410c8200
 *   0x1410c73a5 memset (import)
 *   0x1410c73d7 sub_1410ca520
 *   0x1410c741a sub_1410ca950
 *   0x1410c745c sub_1410b0c80
 *   0x1410c7504 sub_1410cbcb0
 *   0x1410c7583 sub_1410cbcb0
 *   0x1410c7611 sub_1410cbcb0
 *   0x1410c768b sub_1410cbcb0
 *   0x1410c7718 sub_1410cbcb0
 *   0x1410c77f9 sub_1410cbcb0
 *   0x1410c783d sub_1410cbcb0
 *   0x1410c78a4 sub_1410cbcb0
 *   0x1410c78e8 sub_1410cbcb0
 *   0x1410c794f sub_1410cbcb0
 *   0x1410c7993 sub_1410cbcb0
 *   0x1410c79fa sub_1410cbcb0
 *   0x1410c7a3e sub_1410cbcb0
 *   0x1410c7a95 sub_140fd5bd0
 *   0x1410c7c8d sub_1410cbcb0
 *   0x1410c7d66 (indirect)
 * structure: 38 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c6f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c6f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6f70_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0xe8_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x19c_32, f0x1a0_32, f0x1a4_32, … (20 in all) */

struct s_1410c6f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6f70_32) == 153, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

// 0x1410c6f70 sub_1410c6f70 (3673 bytes)
// likely: the result (heuristic)
int32_t sub_1410c6f70(struct class_141f3e6c0 *this, struct s_1410c6f70_1 *a2)
{
    uint32_t v1, v3, v24, v25, v26, v36, v38, v39, v61, v84, v85, v117, v118, v119, v120;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v23, *v30, *v32, *v49, *v50, *v55,
        *v78, *v81, *v82, *v83, *v106, *v109, *v110, *v112;
    uint64_t v4, v27, v29, v31, v35, v37, v41, v43, v47, v48, v86, v87, v89, v91, v93;
    float v15, v16, v17, v18, v19, v20, v21, v45, v46, v52, v53, v54, v57, v59, v60, v63, v64, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v88, v90, v94, v95, v96, v97, v103,
        v104, v105, v107, v108, v114, v115;
    uint16_t v22, v111;
    uint8_t v28, v33;
    struct s_1410ca1d0_0 *v34;
    uint128_t v40, v98, v99, v100, v101, v102;
    struct s_1410b0c80_0 *v42;
    struct s_1410c6f70_32 *v44, *v51, *v56, *v58, *v62, *v65, *v113, *v116;
    int64_t v92;
    uint8_t local_1b8[80];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_32;
    v2 = (void *)this->f0x160_64;
    v3 = v1 >> 12;
    v4 = ((uint64_t)this->f0x138_8 + 4) << 11;
    local_13c = (uint8_t)(v1 - ((v1 >> 15) & 0x1ffe0001));
    v5 = (void *)VCALL(v2, 1)(v2, v4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 1804) /* likely */;
    if (v5 == NULL) {
        return 52;
    }
    v6 = v5 + 1024;
    v7 = v5 + 2048;
    local_118 = (uint64_t)v7;
    v8 = v5 + 3072;
    local_110 = (uint64_t)v8;
    v9 = v5 + 4096;
    local_108 = (uint64_t)v9;
    v10 = v5 + 5120;
    local_100 = (uint64_t)v10;
    v11 = v5 + 6144;
    local_f8 = (uint64_t)v11;
    v12 = v5 + 7168;
    local_f0 = (uint64_t)v12;
    local_148 = 0;
    local_158 = 0;
    local_160 = 0;
    local_168 = 0;
    if (this->f0x138_8 == 0) {
        v13 = NULL;
        v14 = NULL;
    } else {
        local_160 = (uint64_t)v5 + 0x2800;
        v14 = v5 + 8192;
        local_148 = (uint64_t)v14;
        v13 = v5 + 9216;
        local_168 = (uint64_t)v5 + 0x2c00;
        local_158 = (uint64_t)v13;
    }
    v15 = this->f0x174_f32 * 0.001627189f;
    shadow_0 = 0;
    v16 = v15 + 0.707106f;
    v17 = 1.0f - v16 * v16;
    if (!(v17 > 0.0f)) {
        v18 = 0.0f;
    } else {
        v18 = f32_sqrt(v17);
    }
    v19 = *(float_u *)(this->f0x158_64 + 20) * 0.001627189f + 0.707106f;
    shadow_2 = as_u32(v19);
    v20 = 1.0f - v19 * v19;
    if (!(v20 > 0.0f)) {
        v21 = 0.0f;
    } else {
        v21 = f32_sqrt(v20);
        shadow_0 = as_u32(v21);
    }
    v22 = a2->f0x12_16;
    shadow_1 = 0;
    shadow_3 = v22;
    if (v22 == 0) {
        v23 = (void *)this->f0x160_64;
        VCALL(v23, 2)(v23, v5) /* likely */;
        return 1;
    }
    local_138 = v3 & 8;
    local_140 = v3 & 4;
    v24 = 0;
    v25 = v22;
    do {
        v26 = v25 < 256 ? v25 : 256;
        sub_1410c8ba0(this, a2, v5, v26, v24);
        if (this->f0xd0_32 == 0) {
            memcpy(v6, v5, v26 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v5, v6, v26);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v5, v26);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v5, v14, v13, v26);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v27 = local_158;
                    v28 = 0;
                    do {
                        v29 = (uint64_t)v28 * 160;
                        v30 = (void *)(this->f0x148_64 + v29);
                        if (*(uint32_u *)(v30 + 144) == 1) {
                            local_150 = (uint64_t)v14;
                            sub_1410384f0(&local_150, v26, 0, v30 + 16, v30);
                            v31 = this->f0x148_64 + 160;
                            local_150 = v27;
                            v32 = (void *)(v31 + v29);
                            sub_1410384f0(&local_150, v26, 0, v32 + 16, v32);
                            v28 = v28 + 1;
                        }
                        v33 = v28 + 1;
                        v28 = v33;
                    } while (v28 < this->f0x134_8);
                }
                v13 = (void *)local_158;
            }
            if (this->f0xe8_32 == 0) {
                local_160 = (uint64_t)v14;
                local_168 = (uint64_t)v13;
            } else {
                sub_1410ca460((void *)this + 232, v14, local_160, v26);
                sub_1410ca460((void *)this + 256, v13, local_168, v26);
            }
        }
        v34 = (void *)this + 8;
        v35 = 4;
        do {
            sub_1410ca1d0(v34, v6, v26);
            v34 = (void *)v34 + 24;
            v35 = v35 - 1;
        } while (v35 != 0);
        sub_1410c8200(this, v6, v26);
        memset(v7, 0, 6144) /* likely */;
        if (this->f0x128_32 != 0) {
            v36 = 0;
            do {
                v37 = (uint64_t)v36 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v37, v6, v26);
                v38 = v36 & 1;
                sub_1410ca950(this->f0x140_64 + v37, v6, *(uint64_u *)(local_1b8 + ((uint64_t)v38 << 3) + 160), *(uint64_u *)(local_1b8 + ((uint64_t)(v38 + 2) << 3) + 160), *(uint64_u *)(local_1b8 + ((uint64_t)(v38 + 4) << 3) + 160), v26);
                v39 = v36 + 1;
                v36 = v39;
            } while (v36 < this->f0x128_32);
        }
        v40 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v41 = (uint64_t)&local_118;
        v42 = (void *)this + 112;
        v43 = 6;
        do {
            sub_1410b0c80(v42, *(uint64_u *)v41, v26, v40);
            v41 = v41 + 8;
            v42 = (void *)v42 + 12;
            v43 = v43 - 1;
        } while (v43 != 0);
        v44 = (struct s_1410c6f70_32 *)this->f0x158_64;
        v45 = this->f0x19c_f32 * this->f0x1b4_f32;
        v46 = v44->f0x54_f32 * v44->f0x3c_f32;
        v47 = shadow_1;
        v48 = v47 << 2;
        v49 = (void *)(a2->f0x0_64 + v48);
        local_150 = v48;
        sub_1410cbcb0(v49, v7, v8, this->f0x1ac_32, v44->f0x4c_32, v45 * v16, v46 * v19, v45 * v18, v46 * v21, v26);
        v50 = (void *)local_148;
        if (this->f0x138_8 != 0) {
            v51 = (struct s_1410c6f70_32 *)this->f0x158_64;
            v52 = this->f0x1b0_f32 * this->f0x19c_f32;
            v53 = v51->f0x50_f32 * v51->f0x3c_f32;
            sub_1410cbcb0(v49, v50, local_158, 1.0f, 0x3f800000, v52 * v16, v53 * v19, v52 * v18, v53 * v21, v26);
        }
        v54 = this->f0x19c_f32 * this->f0x1b4_f32;
        v55 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 + v47) << 2));
        v56 = (struct s_1410c6f70_32 *)this->f0x158_64;
        v57 = v56->f0x54_f32 * v56->f0x3c_f32;
        sub_1410cbcb0(v55, v7, v8, this->f0x1ac_32, v56->f0x4c_32, v54 * v18, v57 * v21, v54 * v16, v57 * v19, v26);
        if (this->f0x138_8 != 0) {
            v58 = (struct s_1410c6f70_32 *)this->f0x158_64;
            v59 = this->f0x1b0_f32 * this->f0x19c_f32;
            v60 = v58->f0x50_f32 * v58->f0x3c_f32;
            sub_1410cbcb0(v55, v50, local_158, 1.0f, 0x3f800000, v59 * v18, v60 * v21, v59 * v16, v60 * v19, v26);
        }
        if (local_140 == 0) {
            v61 = 2;
        } else {
            v62 = (struct s_1410c6f70_32 *)this->f0x158_64;
            v63 = this->f0x1a4_f32 * this->f0x1b4_f32 * 0.707106f;
            v64 = v62->f0x54_f32 * v62->f0x44_f32 * 0.707106f;
            sub_1410cbcb0(a2->f0x0_64 + ((v47 + ((uint64_t)a2->f0x10_16 << 1)) << 2), v9, v10, this->f0x1ac_32, v62->f0x4c_32, v63, v64, v63, v64, v26);
            v61 = 3;
        }
        v65 = (struct s_1410c6f70_32 *)this->f0x158_64;
        v66 = this->f0x1a0_f32;
        v67 = v66 * this->f0x1b4_f32;
        v68 = v65->f0x40_f32;
        v69 = v66 * this->f0x1b0_f32;
        v70 = v68 * v65->f0x54_f32;
        v71 = v68 * v65->f0x50_f32;
        v72 = v70 * as_f32(shadow_0);
        v73 = v70 * v19;
        v74 = v67 * v16;
        v75 = v69 * v16;
        v76 = v67 * v18;
        v77 = v71 * as_f32(shadow_2);
        v78 = (void *)(a2->f0x0_64 + ((v61 * (uint64_t)a2->f0x10_16 + v47) << 2));
        v79 = v71 * as_f32(shadow_0);
        v80 = v69 * v18;
        sub_1410cbcb0(v78, v11, v12, this->f0x1ac_32, v65->f0x4c_32, v74, v73, v76, v72, v26);
        if (this->f0x138_8 != 0) {
            sub_1410cbcb0(v78, local_160, local_168, 1.0f, 0x3f800000, v75, v77, v80, v79, v26);
        }
        v81 = (void *)(a2->f0x0_64 + (((v61 + 1) * (uint64_t)a2->f0x10_16 + v47) << 2));
        sub_1410cbcb0(v81, v11, v12, this->f0x1ac_32, *(uint32_u *)(this->f0x158_64 + 76), v76, v72, v74, v73, v26);
        if (this->f0x138_8 != 0) {
            sub_1410cbcb0(v81, local_160, local_168, 1.0f, 0x3f800000, v80, v79, v75, v77, v26);
        }
        v82 = (void *)(a2->f0x0_64 + (((v61 + 2) * (uint64_t)a2->f0x10_16 + v47) << 2));
        sub_1410cbcb0(v82, v11, v12, this->f0x1ac_32, *(uint32_u *)(this->f0x158_64 + 76), v74, v73, v76, v72, v26);
        if (this->f0x138_8 != 0) {
            sub_1410cbcb0(v82, local_160, local_168, 1.0f, 0x3f800000, v75, v77, v80, v79, v26);
        }
        v83 = (void *)(a2->f0x0_64 + (((v61 + 3) * (uint64_t)a2->f0x10_16 + v47) << 2));
        sub_1410cbcb0(v83, v11, v12, this->f0x1ac_32, *(uint32_u *)(this->f0x158_64 + 76), v76, v72, v74, v73, v26);
        if (this->f0x138_8 != 0) {
            sub_1410cbcb0(v83, local_160, local_168, 1.0f, 0x3f800000, v80, v79, v75, v77, v26);
        }
        v84 = local_13c;
        v85 = v61 + 4;
        if (v85 < v84) {
            v86 = v85;
            v87 = v84 - v85;
            do {
                v88 = this->f0x1ac_f32;
                v89 = a2->f0x0_64 + ((a2->f0x10_16 * v86 + v47) << 2);
                v90 = *(float_u *)(this->f0x158_64 + 76);
                if (f32_lessgreater(v90, v88)) {
                    v91 = v89 + ((uint64_t)v26 << 2);
                    if (v26 >= 4) {
                        v92 = v26 & 0xfffffffc;
                        v93 = v89 + (v92 << 2);
                        v94 = (v90 - v88) / (float)v92;
                        v95 = v94 * 4.0f;
                        v96 = v94 + v88;
                        v97 = v96 + v94;
                        v98 = insert128((uint128_t)(((uint64_t)as_u32(v88) << 32) | 0), as_u32(v96), 0, 32);
                        v99 = insert128(v_shuffle32x4(v98, v98, 2, 1, 4, 7), as_u32(v97), 0, 32);
                        v100 = insert128(v_shuffle32x4(v99, v99, 3, 1, 6, 4), as_u32(v97 + v94), 0, 32);
                        v101 = v_shuffle32x4(v100, v100, 1, 2, 7, 4);
                        v102 = v101;
                        while (v89 < v93) {
                            v101 = v_fadd32x4(v101, ((uint128_t)as_u32(v95) << 96) | (((uint128_t)as_u32(v95) << 64) | (((uint64_t)as_u32(v95) << 32) | as_u32(v95))));
                            *(uint128_u *)v89 = v_fmul32x4(v102, *(uint128_u *)v89);
                            v89 = v89 + 16;
                            v102 = v101;
                        }
                    }
                    if (v89 >= v91) goto continue_b61;
                    v103 = (v90 - v88) / (float)(int64_t)(uint64_t)v26;
                    if (((v91 - v89 + 3) & 0xfffffffffffffffc) < 16) {
                        v104 = v88;
                    } else {
                        v104 = v88;
                        do {
                            v105 = v104 + v103;
                            *(float_u *)v89 = v104 * *(float_u *)v89;
                            v106 = (void *)(v89 + 4);
                            v107 = v105 + v103;
                            *(float_u *)v106 = v105 * *(float_u *)v106;
                            v108 = v107 + v103;
                            v109 = (void *)(v89 + 8);
                            *(float_u *)v109 = v107 * *(float_u *)v109;
                            v110 = (void *)(v89 + 12);
                            v104 = v108 + v103;
                            *(float_u *)v110 = v108 * *(float_u *)v110;
                            v89 = v89 + 16;
                        } while (v89 < v91 - 12);
                        if (v89 >= v91) goto continue_b61;
                    }
                    do {
                        *(float_u *)v89 = v104 * *(float_u *)v89;
                        v89 = v89 + 4;
                        v104 = v104 + v103;
                    } while (v89 < v91);
                } else {
                    sub_140fd5bd0(v89, v88, v26);
                }
            continue_b61:
                v86 = v86 + 1;
                v87 = v87 - 1;
            } while (v87 != 0);
        }
        if (local_138 != 0) {
            v111 = a2->f0x8_32;
            if ((v111 >> 15) & 1) {
                v112 = (void *)(a2->f0x0_64 + ((((uint32_t)(uint8_t)v111 - 1) * (uint64_t)a2->f0x10_16 + v47) << 2));
            } else {
                v112 = (void *)local_150;
            }
            v113 = (struct s_1410c6f70_32 *)this->f0x158_64;
            v114 = this->f0x1a8_f32 * this->f0x1b4_f32 * 0.707106f;
            v115 = v113->f0x54_f32 * v113->f0x48_f32 * 0.707106f;
            sub_1410cbcb0(v112, v9, v10, this->f0x1ac_32, v113->f0x4c_32, v114, v115, v114, v115, v26);
        }
        v116 = (struct s_1410c6f70_32 *)this->f0x158_64;
        v16 = as_f32(shadow_2);
        v18 = as_f32(shadow_0);
        v14 = (void *)local_148;
        v13 = (void *)local_158;
        this->f0x1ac_32 = v116->f0x4c_32;
        this->f0x1b0_32 = v116->f0x50_32;
        this->f0x1b4_32 = v116->f0x54_32;
        this->f0x19c_32 = v116->f0x3c_32;
        this->f0x1a4_32 = v116->f0x44_32;
        this->f0x1a0_32 = v116->f0x40_32;
        v117 = shadow_1;
        this->f0x1a8_32 = v116->f0x48_32;
        v118 = v117 + v26;
        v119 = shadow_3;
        v120 = v119 - v26;
        shadow_1 = v118;
        shadow_3 = v120;
        v24 = v118;
        v25 = v120;
        v19 = v16;
        v21 = v18;
    } while (v119 != v26);
    v23 = (void *)this->f0x160_64;
    VCALL(v23, 2)(v23, v5) /* likely */;
    return 1;
}
