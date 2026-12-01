/* sub_1410c5870 @ 0x1410c5870
 * 3027 bytes, 65 blocks, 619 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c58e4 (indirect)
 *   0x1410c5b1a sub_1410c8ba0
 *   0x1410c5b38 sub_1410ca460
 *   0x1410c5b4a memcpy (import)
 *   0x1410c5b5d sub_1410ca520
 *   0x1410c5b83 sub_1410c9c80
 *   0x1410c5bec sub_1410384f0
 *   0x1410c5c20 sub_1410384f0
 *   0x1410c5c56 sub_1410ca460
 *   0x1410c5c6d sub_1410ca460
 *   0x1410c5c99 sub_1410ca1d0
 *   0x1410c5cb1 sub_1410c8200
 *   0x1410c5cc5 memset (import)
 *   0x1410c5cf7 sub_1410ca520
 *   0x1410c5d29 sub_1410caf30
 *   0x1410c5d6c sub_1410b0c80
 *   0x1410c5e1b sub_1410cbcb0
 *   0x1410c5e98 sub_1410cbcb0
 *   0x1410c5f49 sub_1410cbcb0
 *   0x1410c5fc1 sub_1410cbcb0
 *   0x1410c605f sub_1410cbcb0
 *   0x1410c60ff sub_1410cbcb0
 *   0x1410c617b sub_1410cbcb0
 *   0x1410c621b sub_1410cbcb0
 *   0x1410c6297 sub_1410cbcb0
 *   0x1410c6339 sub_1410cbcb0
 *   0x1410c63e0 (indirect)
 * structure: 31 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c5870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c5870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5870_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0xe8_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x19c_32, f0x1a0_32, f0x1a4_32, … (20 in all) */

struct s_1410c5870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5870_32) == 154, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c5870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5870_33) == 18, "");

struct s_1410c5870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5870_34) == 18, "");

struct s_1410c5870_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5870_35) == 18, "");

// 0x1410c5870 sub_1410c5870 (3027 bytes)
// likely: the result (heuristic)
int32_t sub_1410c5870(struct class_141f3e6c0 *this, struct s_1410c5870_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v16, v26, v27, v28, v37, v39, v40, v46, v86, v87, v88, v89;
    bool v3;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v25, *v31, *v33, *v47, *v49, *v56, *v68,
        *v76;
    float v17, v18, v19, v21, v22, v23, v48, v51, v53, v54, v55, v58, v60, v61, v65, v66, v67, v70, v72,
        v73, v75, v78, v80, v81, v83, v84;
    struct s_1410c5870_32 *v20, *v50, *v52, *v57, *v59, *v64, *v69, *v71, *v77, *v79, *v82, *v85;
    uint16_t v24;
    uint8_t v29, v34;
    uint64_t v30, v32, v36, v38, v42, v44, v63;
    struct s_1410ca1d0_0 *v35;
    uint128_t v41;
    struct s_1410b0c80_0 *v43;
    struct s_1410c5870_33 *v45;
    struct s_1410c5870_34 *v62;
    struct s_1410c5870_35 *v74;
    uint8_t local_178[80];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    v2 = v1 >> 12;
    v3 = (v2 & 0x10) != 0;
    if (v3 || (v1 >> 21) & 1) {
        v4 = 2;
    } else {
        v4 = 0;
    }
    v5 = *(uint8_t *)(this->f0x158_64 + 153) != 0 ? v4 : 0;
    v6 = (void *)this->f0x160_64;
    v7 = (uint32_t)this->f0x138_8 + 6;
    shadow_2 = v5;
    v8 = (void *)VCALL(v6, 1)(v6, (uint64_t)(v5 + v7) << 10, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 1237) /* likely */;
    if (v8 == NULL) {
        return 52;
    }
    v9 = v8 + 1024;
    v10 = v8 + 2048;
    local_f0 = (uint64_t)v10;
    v11 = v8 + 3072;
    local_e8 = (uint64_t)v11;
    v12 = v8 + 4096;
    local_e0 = (uint64_t)v12;
    v13 = v8 + 5120;
    local_d8 = (uint64_t)v13;
    local_118 = 0;
    local_120 = 0;
    local_128 = 0;
    if (this->f0x138_8 == 0) {
        v14 = NULL;
        v15 = NULL;
    } else {
        v16 = shadow_2;
        v14 = v8 + 7168;
        local_118 = (uint64_t)v14;
        v15 = v8 + 6144;
        if (v16 == 2) {
            local_120 = (uint64_t)v8 + 8192;
            local_128 = (uint64_t)v8 + 9216;
        }
    }
    v17 = this->f0x174_f32 * 0.001627189f + 0.707106f;
    v18 = 1.0f - v17 * v17;
    if (!(v18 > 0.0f)) {
        v19 = 0.0f;
    } else {
        v19 = f32_sqrt(v18);
    }
    v20 = (struct s_1410c5870_32 *)this->f0x158_64;
    v21 = v20->f0x14_f32 * 0.001627189f + 0.707106f;
    v22 = 1.0f - v21 * v21;
    if (!(v22 > 0.0f)) {
        v23 = 0.0f;
    } else {
        v23 = f32_sqrt(v22);
    }
    if (!v3 && !((v1 >> 21) & 1)) {
        v20->f0x3c_32 = 0x3f800000;
        *(uint32_u *)(this->f0x158_64 + 64) = 0x3f800000;
    }
    shadow_0 = 0;
    v24 = a2->f0x12_16;
    shadow_3 = v24;
    if (v24 == 0) {
        v25 = (void *)this->f0x160_64;
        VCALL(v25, 2)(v25, v8) /* likely */;
        return 1;
    }
    local_110 = v2 & 1;
    local_10c = v2 & 2;
    local_108 = v2 & 4;
    local_104 = v2 & 0x210;
    local_100 = v2 & 8;
    v26 = 0;
    v27 = v24;
    do {
        v28 = v27 < 256 ? v27 : 256;
        sub_1410c8ba0(this, a2, v8, v28, v26);
        if (this->f0xd0_32 == 0) {
            memcpy(v9, v8, v28 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v8, v9, v28);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v8, v28);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v8, v15, v14, v28);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v29 = 0;
                    do {
                        v30 = (uint64_t)v29 * 160;
                        v31 = (void *)(this->f0x148_64 + v30);
                        if (*(uint32_u *)(v31 + 144) == 1) {
                            local_f8 = (uint64_t)v15;
                            sub_1410384f0(&local_f8, v28, 0, v31 + 16, v31);
                            v32 = this->f0x148_64 + 160;
                            local_f8 = (uint64_t)v14;
                            v33 = (void *)(v32 + v30);
                            sub_1410384f0(&local_f8, v28, 0, v33 + 16, v33);
                            v29 = v29 + 1;
                        }
                        v34 = v29 + 1;
                        v29 = v34;
                    } while (v29 < this->f0x134_8);
                }
            }
            if (shadow_2 == 2) {
                if (this->f0xe8_32 == 0) {
                    local_120 = (uint64_t)v15;
                    local_128 = (uint64_t)v14;
                } else {
                    sub_1410ca460((void *)this + 232, v15, local_120, v28);
                    sub_1410ca460((void *)this + 256, v14, local_128, v28);
                }
            }
        }
        v35 = (void *)this + 8;
        v36 = 4;
        do {
            sub_1410ca1d0(v35, v9, v28);
            v35 = (void *)v35 + 24;
            v36 = v36 - 1;
        } while (v36 != 0);
        sub_1410c8200(this, v9, v28);
        memset(v10, 0, 4096) /* likely */;
        if (this->f0x128_32 != 0) {
            v37 = 0;
            do {
                v38 = (uint64_t)v37 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v38, v9, v28);
                v39 = v37 & 1;
                sub_1410caf30(this->f0x140_64 + v38, v9, *(uint64_u *)(local_178 + ((uint64_t)v39 << 3) + 136), *(uint64_u *)(local_178 + ((uint64_t)(v39 + 2) << 3) + 136), v28);
                v40 = v37 + 1;
                v37 = v40;
            } while (v37 < this->f0x128_32);
        }
        v41 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v42 = (uint64_t)&local_f0;
        v43 = (void *)this + 112;
        v44 = 4;
        do {
            sub_1410b0c80(v43, *(uint64_u *)v42, v28, v41);
            v42 = v42 + 8;
            v43 = (void *)v43 + 12;
            v44 = v44 - 1;
        } while (v44 != 0);
        v45 = (struct s_1410c5870_33 *)shadow_1;
        if (local_110 == 0) {
            v46 = 0;
            v47 = (void *)local_118;
        } else {
            v48 = this->f0x19c_f32 * this->f0x1b4_f32;
            v49 = (void *)(v45->f0x0_64 + ((uint64_t)shadow_0 << 2));
            v50 = (struct s_1410c5870_32 *)this->f0x158_64;
            v51 = v50->f0x54_f32 * v50->f0x3c_f32;
            sub_1410cbcb0(v49, v10, v11, this->f0x1ac_32, v50->f0x4c_32, v48 * v17, v51 * v21, v48 * v19, v51 * v23, v28);
            v47 = (void *)local_118;
            if (this->f0x138_8 != 0) {
                v52 = (struct s_1410c5870_32 *)this->f0x158_64;
                v53 = this->f0x19c_f32 * this->f0x1b0_f32;
                v54 = v52->f0x50_f32 * v52->f0x3c_f32;
                sub_1410cbcb0(v49, v15, v47, 1.0f, 0x3f800000, v53 * v17, v54 * v21, v53 * v19, v54 * v23, v28);
            }
            v46 = 1;
        }
        if (local_10c != 0) {
            v55 = this->f0x19c_f32 * this->f0x1b4_f32;
            v56 = (void *)(v45->f0x0_64 + ((v46 * (uint64_t)v45->f0x10_16 + shadow_0) << 2));
            v57 = (struct s_1410c5870_32 *)this->f0x158_64;
            v58 = v57->f0x54_f32 * v57->f0x3c_f32;
            sub_1410cbcb0(v56, v10, v11, this->f0x1ac_32, v57->f0x4c_32, v55 * v19, v58 * v23, v55 * v17, v58 * v21, v28);
            if (this->f0x138_8 != 0) {
                v59 = (struct s_1410c5870_32 *)this->f0x158_64;
                v60 = this->f0x19c_f32 * this->f0x1b0_f32;
                v61 = v59->f0x50_f32 * v59->f0x3c_f32;
                sub_1410cbcb0(v56, v15, v47, 1.0f, 0x3f800000, v60 * v19, v61 * v23, v60 * v17, v61 * v21, v28);
            }
            v46 = v46 + 1;
        }
        v62 = (struct s_1410c5870_34 *)shadow_1;
        v63 = shadow_0;
        if (local_108 != 0) {
            v64 = (struct s_1410c5870_32 *)this->f0x158_64;
            v65 = this->f0x1a4_f32 * this->f0x1b4_f32 * 0.707106f;
            v66 = v64->f0x54_f32 * v64->f0x44_f32 * 0.707106f;
            sub_1410cbcb0(v62->f0x0_64 + ((v46 * (uint64_t)v62->f0x10_16 + v63) << 2), v12, v13, this->f0x1ac_32, v64->f0x4c_32, v65, v66, v65, v66, v28);
            v46 = v46 + 1;
        }
        if (local_104 != 0) {
            v67 = this->f0x1b4_f32 * this->f0x1a0_f32;
            v68 = (void *)(v62->f0x0_64 + ((v46 * (uint64_t)v62->f0x10_16 + v63) << 2));
            v69 = (struct s_1410c5870_32 *)this->f0x158_64;
            v70 = v69->f0x54_f32 * v69->f0x40_f32;
            sub_1410cbcb0(v68, v12, v13, this->f0x1ac_32, v69->f0x4c_32, v67 * v17, v70 * v21, v67 * v19, v70 * v23, v28);
            if (this->f0x138_8 != 0) {
                v71 = (struct s_1410c5870_32 *)this->f0x158_64;
                v72 = this->f0x1b0_f32 * this->f0x1a0_f32;
                v73 = v71->f0x50_f32 * v71->f0x40_f32;
                sub_1410cbcb0(v68, local_120, local_128, 1.0f, 0x3f800000, v72 * v17, v73 * v21, v72 * v19, v73 * v23, v28);
            }
            v74 = (struct s_1410c5870_35 *)shadow_1;
            v75 = this->f0x1b4_f32 * this->f0x1a0_f32;
            v76 = (void *)(v74->f0x0_64 + (((v46 + 1) * (uint64_t)v74->f0x10_16 + v63) << 2));
            v77 = (struct s_1410c5870_32 *)this->f0x158_64;
            v78 = v77->f0x54_f32 * v77->f0x40_f32;
            sub_1410cbcb0(v76, v12, v13, this->f0x1ac_32, v77->f0x4c_32, v75 * v19, v78 * v23, v75 * v17, v78 * v21, v28);
            if (this->f0x138_8 != 0) {
                v79 = (struct s_1410c5870_32 *)this->f0x158_64;
                v80 = this->f0x1b0_f32 * this->f0x1a0_f32;
                v81 = v79->f0x50_f32 * v79->f0x40_f32;
                sub_1410cbcb0(v76, local_120, local_128, 1.0f, 0x3f800000, v80 * v19, v81 * v23, v80 * v17, v81 * v21, v28);
            }
            v46 = v46 + 2;
        }
        a2 = (struct s_1410c5870_1 *)shadow_1;
        if (local_100 != 0) {
            v82 = (struct s_1410c5870_32 *)this->f0x158_64;
            v83 = this->f0x1b4_f32 * this->f0x1a8_f32 * 0.707106f;
            v84 = v82->f0x54_f32 * v82->f0x48_f32 * 0.707106f;
            sub_1410cbcb0(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v46 + shadow_0) << 2), v12, v13, this->f0x1ac_32, v82->f0x4c_32, v83, v84, v83, v84, v28);
        }
        v85 = (struct s_1410c5870_32 *)this->f0x158_64;
        v14 = (void *)local_118;
        this->f0x1ac_32 = v85->f0x4c_32;
        this->f0x1b0_32 = v85->f0x50_32;
        this->f0x1b4_32 = v85->f0x54_32;
        this->f0x19c_32 = v85->f0x3c_32;
        this->f0x1a4_32 = v85->f0x44_32;
        this->f0x1a0_32 = v85->f0x40_32;
        v86 = shadow_0;
        this->f0x1a8_32 = v85->f0x48_32;
        v87 = v86 + v28;
        v88 = shadow_3;
        v89 = v88 - v28;
        shadow_0 = v87;
        shadow_3 = v89;
        v26 = v87;
        v27 = v89;
        v17 = v21;
        v19 = v23;
    } while (v88 != v28);
    v25 = (void *)this->f0x160_64;
    VCALL(v25, 2)(v25, v8) /* likely */;
    return 1;
}
