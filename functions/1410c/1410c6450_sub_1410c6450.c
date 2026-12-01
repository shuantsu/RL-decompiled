/* sub_1410c6450 @ 0x1410c6450
 * 2835 bytes, 49 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c6493 (indirect)
 *   0x1410c669a sub_1410c8ba0
 *   0x1410c66b8 sub_1410ca460
 *   0x1410c66ca memcpy (import)
 *   0x1410c66e5 sub_1410ca520
 *   0x1410c670b sub_1410c9c80
 *   0x1410c6766 sub_1410384f0
 *   0x1410c6794 sub_1410384f0
 *   0x1410c67bc sub_1410ca460
 *   0x1410c67d3 sub_1410ca460
 *   0x1410c67f9 sub_1410ca1d0
 *   0x1410c6811 sub_1410c8200
 *   0x1410c6825 memset (import)
 *   0x1410c6857 sub_1410ca520
 *   0x1410c6891 sub_1410ca950
 *   0x1410c68cc sub_1410b0c80
 *   0x1410c6970 sub_1410cbcb0
 *   0x1410c69ed sub_1410cbcb0
 *   0x1410c6a82 sub_1410cbcb0
 *   0x1410c6afa sub_1410cbcb0
 *   0x1410c6b91 sub_1410cbcb0
 *   0x1410c6c29 sub_1410cbcb0
 *   0x1410c6ca5 sub_1410cbcb0
 *   0x1410c6d42 sub_1410cbcb0
 *   0x1410c6dbe sub_1410cbcb0
 *   0x1410c6e53 sub_1410cbcb0
 *   0x1410c6f01 (indirect)
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c6450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c6450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6450_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0xe8_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x19c_32, f0x1a0_32, f0x1a4_32, … (20 in all) */

struct s_1410c6450_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6450_32) == 153, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c6450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6450_33) == 18, "");

struct s_1410c6450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6450_34) == 18, "");

struct s_1410c6450_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c6450_35) == 18, "");

// 0x1410c6450 sub_1410c6450 (2835 bytes)
// likely: the result (heuristic)
int32_t sub_1410c6450(struct class_141f3e6c0 *this, struct s_1410c6450_1 *a2)
{
    uint32_t v1, v21, v22, v23, v32, v34, v35, v58, v81, v82, v83, v84;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v20, *v26, *v28, *v42, *v45, *v51,
        *v63, *v71;
    float v13, v14, v15, v16, v17, v18, v40, v44, v47, v48, v49, v53, v55, v56, v60, v61, v62, v65, v67,
        v68, v70, v73, v75, v76, v78, v79;
    uint16_t v19;
    uint8_t v24, v29;
    uint64_t v25, v27, v31, v33, v37, v39, v41;
    struct s_1410ca1d0_0 *v30;
    uint128_t v36;
    struct s_1410b0c80_0 *v38;
    struct s_1410c6450_32 *v43, *v46, *v52, *v54, *v59, *v64, *v66, *v72, *v74, *v77, *v80;
    struct s_1410c6450_33 *v50;
    struct s_1410c6450_34 *v57;
    struct s_1410c6450_35 *v69;
    uint8_t local_178[80];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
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
    v1 = a2->f0x8_32 >> 12;
    v2 = (void *)this->f0x160_64;
    v3 = (void *)VCALL(v2, 1)(v2, ((uint64_t)this->f0x138_8 + 4) << 11, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 1523) /* likely */;
    if (v3 == NULL) {
        return 52;
    }
    v4 = v3 + 1024;
    v5 = v3 + 2048;
    local_100 = (uint64_t)v5;
    v6 = v3 + 3072;
    local_f8 = (uint64_t)v6;
    v7 = v3 + 4096;
    local_f0 = (uint64_t)v7;
    v8 = v3 + 5120;
    local_e8 = (uint64_t)v8;
    v9 = v3 + 6144;
    local_e0 = (uint64_t)v9;
    v10 = v3 + 7168;
    local_d8 = (uint64_t)v10;
    local_110 = 0;
    local_118 = 0;
    local_120 = 0;
    if (this->f0x138_8 == 0) {
        v11 = NULL;
        v12 = NULL;
    } else {
        local_118 = (uint64_t)v3 + 0x2800;
        v11 = v3 + 9216;
        local_110 = (uint64_t)v11;
        local_120 = (uint64_t)v3 + 0x2c00;
        v12 = v3 + 8192;
    }
    v13 = this->f0x174_f32 * 0.001627189f + 0.707106f;
    v14 = 1.0f - v13 * v13;
    if (!(v14 > 0.0f)) {
        v15 = 0.0f;
    } else {
        v15 = f32_sqrt(v14);
    }
    v16 = *(float_u *)(this->f0x158_64 + 20) * 0.001627189f + 0.707106f;
    v17 = 1.0f - v16 * v16;
    if (!(v17 > 0.0f)) {
        v18 = 0.0f;
    } else {
        v18 = f32_sqrt(v17);
    }
    v19 = a2->f0x12_16;
    shadow_0 = 0;
    shadow_2 = v19;
    if (v19 == 0) {
        v20 = (void *)this->f0x160_64;
        VCALL(v20, 2)(v20, v3) /* likely */;
        return 1;
    }
    local_128 = v1 & 8;
    shadow_3 = v1 & 4;
    v21 = 0;
    v22 = v19;
    do {
        v23 = v22 < 256 ? v22 : 256;
        sub_1410c8ba0(this, a2, v3, v23, v21);
        if (this->f0xd0_32 == 0) {
            memcpy(v4, v3, v23 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v3, v4, v23);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v3, v23);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v3, v12, v11, v23);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v24 = 0;
                    do {
                        v25 = (uint64_t)v24 * 160;
                        v26 = (void *)(this->f0x148_64 + v25);
                        if (*(uint32_u *)(v26 + 144) == 1) {
                            local_108 = (uint64_t)v12;
                            sub_1410384f0(&local_108, v23, 0, v26 + 16, v26);
                            v27 = this->f0x148_64 + 160;
                            local_108 = (uint64_t)v11;
                            v28 = (void *)(v27 + v25);
                            sub_1410384f0(&local_108, v23, 0, v28 + 16, v28);
                            v24 = v24 + 1;
                        }
                        v29 = v24 + 1;
                        v24 = v29;
                    } while (v24 < this->f0x134_8);
                }
            }
            if (this->f0xe8_32 == 0) {
                local_118 = (uint64_t)v12;
                local_120 = (uint64_t)v11;
            } else {
                sub_1410ca460((void *)this + 232, v12, local_118, v23);
                sub_1410ca460((void *)this + 256, v11, local_120, v23);
            }
        }
        v30 = (void *)this + 8;
        v31 = 4;
        do {
            sub_1410ca1d0(v30, v4, v23);
            v30 = (void *)v30 + 24;
            v31 = v31 - 1;
        } while (v31 != 0);
        sub_1410c8200(this, v4, v23);
        memset(v5, 0, 6144) /* likely */;
        if (this->f0x128_32 != 0) {
            v32 = 0;
            do {
                v33 = (uint64_t)v32 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v33, v4, v23);
                v34 = v32 & 1;
                sub_1410ca950(this->f0x140_64 + v33, v4, *(uint64_u *)(local_178 + ((uint64_t)v34 << 3) + 120), *(uint64_u *)(local_178 + ((uint64_t)(v34 + 2) << 3) + 120), *(uint64_u *)(local_178 + ((uint64_t)(v34 + 4) << 3) + 120), v23);
                v35 = v32 + 1;
                v32 = v35;
            } while (v32 < this->f0x128_32);
        }
        v36 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v37 = (uint64_t)&local_100;
        v38 = (void *)this + 112;
        v39 = 6;
        do {
            sub_1410b0c80(v38, *(uint64_u *)v37, v23, v36);
            v37 = v37 + 8;
            v38 = (void *)v38 + 12;
            v39 = v39 - 1;
        } while (v39 != 0);
        v40 = this->f0x1b4_f32 * this->f0x19c_f32;
        v41 = shadow_0;
        v42 = (void *)(*(uint64_u *)shadow_1 + (v41 << 2));
        v43 = (struct s_1410c6450_32 *)this->f0x158_64;
        v44 = v43->f0x54_f32 * v43->f0x3c_f32;
        sub_1410cbcb0(v42, v5, v6, this->f0x1ac_32, v43->f0x4c_32, v40 * v13, v44 * v16, v40 * v15, v44 * v18, v23);
        v45 = (void *)local_110;
        if (this->f0x138_8 != 0) {
            v46 = (struct s_1410c6450_32 *)this->f0x158_64;
            v47 = this->f0x1b0_f32 * this->f0x19c_f32;
            v48 = v46->f0x50_f32 * v46->f0x3c_f32;
            sub_1410cbcb0(v42, v12, v45, 1.0f, 0x3f800000, v47 * v13, v48 * v16, v47 * v15, v48 * v18, v23);
        }
        v49 = this->f0x1b4_f32 * this->f0x19c_f32;
        v50 = (struct s_1410c6450_33 *)shadow_1;
        v51 = (void *)(v50->f0x0_64 + ((v50->f0x10_16 + v41) << 2));
        v52 = (struct s_1410c6450_32 *)this->f0x158_64;
        v53 = v52->f0x54_f32 * v52->f0x3c_f32;
        sub_1410cbcb0(v51, v5, v6, this->f0x1ac_32, v52->f0x4c_32, v49 * v15, v53 * v18, v49 * v13, v53 * v16, v23);
        if (this->f0x138_8 != 0) {
            v54 = (struct s_1410c6450_32 *)this->f0x158_64;
            v55 = this->f0x1b0_f32 * this->f0x19c_f32;
            v56 = v54->f0x50_f32 * v54->f0x3c_f32;
            sub_1410cbcb0(v51, v12, v45, 1.0f, 0x3f800000, v55 * v15, v56 * v18, v55 * v13, v56 * v16, v23);
        }
        v57 = (struct s_1410c6450_34 *)shadow_1;
        if (shadow_3 == 0) {
            v58 = 2;
        } else {
            v59 = (struct s_1410c6450_32 *)this->f0x158_64;
            v60 = this->f0x1b4_f32 * this->f0x1a4_f32 * 0.707106f;
            v61 = v59->f0x54_f32 * v59->f0x44_f32 * 0.707106f;
            sub_1410cbcb0(v57->f0x0_64 + ((v41 + ((uint64_t)v57->f0x10_16 << 1)) << 2), v7, v8, this->f0x1ac_32, v59->f0x4c_32, v60, v61, v60, v61, v23);
            v58 = 3;
        }
        v62 = this->f0x1a0_f32 * this->f0x1b4_f32;
        v63 = (void *)(v57->f0x0_64 + ((v57->f0x10_16 * (uint64_t)v58 + v41) << 2));
        v64 = (struct s_1410c6450_32 *)this->f0x158_64;
        v65 = v64->f0x54_f32 * v64->f0x40_f32;
        sub_1410cbcb0(v63, v9, v10, this->f0x1ac_32, v64->f0x4c_32, v62 * v13, v65 * v16, v62 * v15, v65 * v18, v23);
        if (this->f0x138_8 != 0) {
            v66 = (struct s_1410c6450_32 *)this->f0x158_64;
            v67 = this->f0x1b0_f32 * this->f0x1a0_f32;
            v68 = v66->f0x50_f32 * v66->f0x40_f32;
            sub_1410cbcb0(v63, local_118, local_120, 1.0f, 0x3f800000, v67 * v13, v68 * v16, v67 * v15, v68 * v18, v23);
        }
        v69 = (struct s_1410c6450_35 *)shadow_1;
        v70 = this->f0x1a0_f32 * this->f0x1b4_f32;
        v71 = (void *)(v69->f0x0_64 + ((v69->f0x10_16 * (uint64_t)(v58 + 1) + v41) << 2));
        v72 = (struct s_1410c6450_32 *)this->f0x158_64;
        v73 = v72->f0x54_f32 * v72->f0x40_f32;
        sub_1410cbcb0(v71, v9, v10, this->f0x1ac_32, v72->f0x4c_32, v70 * v15, v73 * v18, v70 * v13, v73 * v16, v23);
        if (this->f0x138_8 != 0) {
            v74 = (struct s_1410c6450_32 *)this->f0x158_64;
            v75 = this->f0x1b0_f32 * this->f0x1a0_f32;
            v76 = v74->f0x50_f32 * v74->f0x40_f32;
            sub_1410cbcb0(v71, local_118, local_120, 1.0f, 0x3f800000, v75 * v15, v76 * v18, v75 * v13, v76 * v16, v23);
        }
        if (local_128 == 0) {
            a2 = (struct s_1410c6450_1 *)shadow_1;
        } else {
            v77 = (struct s_1410c6450_32 *)this->f0x158_64;
            a2 = (struct s_1410c6450_1 *)shadow_1;
            v78 = this->f0x1b4_f32 * this->f0x1a8_f32 * 0.707106f;
            v79 = v77->f0x54_f32 * v77->f0x48_f32 * 0.707106f;
            sub_1410cbcb0(a2->f0x0_64 + (((v58 + 2) * (uint64_t)a2->f0x10_16 + v41) << 2), v7, v8, this->f0x1ac_32, v77->f0x4c_32, v78, v79, v78, v79, v23);
        }
        v80 = (struct s_1410c6450_32 *)this->f0x158_64;
        v11 = (void *)local_110;
        this->f0x1ac_32 = v80->f0x4c_32;
        this->f0x1b0_32 = v80->f0x50_32;
        this->f0x1b4_32 = v80->f0x54_32;
        this->f0x19c_32 = v80->f0x3c_32;
        this->f0x1a4_32 = v80->f0x44_32;
        this->f0x1a0_32 = v80->f0x40_32;
        v81 = shadow_0;
        this->f0x1a8_32 = v80->f0x48_32;
        v82 = v81 + v23;
        v83 = shadow_2;
        v84 = v83 - v23;
        shadow_0 = v82;
        shadow_2 = v84;
        v21 = v82;
        v22 = v84;
        v13 = v16;
        v15 = v18;
    } while (v83 != v23);
    v20 = (void *)this->f0x160_64;
    VCALL(v20, 2)(v20, v3) /* likely */;
    return 1;
}
