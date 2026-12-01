/* sub_1410c33b0 @ 0x1410c33b0
 * 2724 bytes, 37 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c33ec (indirect)
 *   0x1410c35ba sub_1410c8ba0
 *   0x1410c35d8 sub_1410ca460
 *   0x1410c35ea memcpy (import)
 *   0x1410c35fd sub_1410ca520
 *   0x1410c3623 sub_1410c9c80
 *   0x1410c3678 sub_1410384f0
 *   0x1410c36a6 sub_1410384f0
 *   0x1410c36ce sub_1410ca460
 *   0x1410c36e8 sub_1410ca460
 *   0x1410c3719 sub_1410ca1d0
 *   0x1410c3731 sub_1410c8200
 *   0x1410c3745 memset (import)
 *   0x1410c3777 sub_1410ca520
 *   0x1410c37a3 sub_1410caf30
 *   0x1410c37dc sub_1410b0c80
 *   0x1410c3860 sub_1410cbcb0
 *   0x1410c38af sub_1410cbcb0
 *   0x1410c3915 sub_1410cbcb0
 *   0x1410c3970 sub_1410cbcb0
 *   0x1410c39ff sub_1410cbcb0
 *   0x1410c3a78 sub_1410cbcb0
 *   0x1410c3aeb sub_1410cbcb0
 *   0x1410c3b76 sub_1410cbcb0
 *   0x1410c3bee sub_1410cbcb0
 *   0x1410c3c5c sub_1410cbcb0
 *   0x1410c3cc7 sub_1410cbcb0
 *   0x1410c3d34 sub_1410cbcb0
 *   0x1410c3dfb (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c33b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c33b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c33b0_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0xe8_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x19c_32, f0x1a0_32, f0x1a4_32, … (20 in all) */

struct s_1410c33b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c33b0_32) == 153, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c33b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c33b0_33) == 18, "");

// 0x1410c33b0 sub_1410c33b0 (2724 bytes)
// likely: the result (heuristic)
int32_t sub_1410c33b0(struct class_141f3e6c0 *this, struct s_1410c33b0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v17, *v25, *v27, *v42, *v54, *v68;
    struct s_1410c33b0_32 *v10, *v41, *v46, *v49, *v53, *v56, *v59, *v62, *v66, *v70, *v73, *v76, *v79;
    float v11, v12, v14, v15, v16, v20, v21, v47, v48, v50, v51, v52, v55, v57, v58, v60, v61, v64, v65,
        v67, v69, v74, v75;
    uint16_t v13;
    uint32_t v18, v19, v22, v31, v33, v34, v39, v43, v44, v45, v71, v72, v77, v78, v80, v81, v82, v83;
    uint8_t v23, v28;
    uint64_t v24, v26, v30, v32, v36, v38, v40;
    struct s_1410ca1d0_0 *v29;
    uint128_t v35;
    struct s_1410b0c80_0 *v37;
    struct s_1410c33b0_33 *v63;
    uint8_t local_168[80];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (void *)this->f0x160_64;
    v2 = (void *)VCALL(v1, 1)(v1, ((uint64_t)this->f0x138_8 + 3) << 11, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 2157) /* likely */;
    if (v2 == NULL) {
        return 52;
    }
    v3 = v2 + 1024;
    v4 = v2 + 2048;
    local_100 = (uint64_t)v4;
    v5 = v2 + 3072;
    local_f8 = (uint64_t)v5;
    v6 = v2 + 4096;
    local_f0 = (uint64_t)v6;
    v7 = v2 + 5120;
    local_e8 = (uint64_t)v7;
    local_110 = 0;
    local_118 = 0;
    shadow_3 = 0;
    if (this->f0x138_8 == 0) {
        v8 = NULL;
        v9 = NULL;
    } else {
        local_118 = (uint64_t)v2 + 8192;
        v8 = v2 + 7168;
        local_110 = (uint64_t)v8;
        shadow_3 = (uint64_t)v2 + 9216;
        v9 = v2 + 6144;
    }
    v10 = (struct s_1410c33b0_32 *)this->f0x158_64;
    v11 = this->f0x174_f32;
    shadow_0 = 0;
    v12 = v10->f0x14_f32;
    v13 = a2->f0x12_16;
    v14 = v12 * 0.0027777778f;
    shadow_2 = v13;
    v15 = v12 * 0.003928371f;
    v16 = f32_sqrt(v14);
    if (v13 == 0) {
        v17 = (void *)this->f0x160_64;
        VCALL(v17, 2)(v17, v2) /* likely */;
        return 1;
    }
    v18 = 0;
    v19 = v13;
    v20 = f32_sqrt(v11 * 0.0027777778f);
    v21 = v11 * 0.003928371f;
    do {
        v22 = v19 < 256 ? v19 : 256;
        sub_1410c8ba0(this, a2, v2, v22, v18);
        if (this->f0xd0_32 == 0) {
            memcpy(v3, v2, v22 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v2, v3, v22);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v2, v22);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v2, v9, v8, v22);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v23 = 0;
                    do {
                        v24 = (uint64_t)v23 * 160;
                        v25 = (void *)(this->f0x148_64 + v24);
                        if (*(uint32_u *)(v25 + 144) == 1) {
                            local_108 = (uint64_t)v9;
                            sub_1410384f0(&local_108, v22, 0, v25 + 16, v25);
                            v26 = this->f0x148_64 + 160;
                            local_108 = (uint64_t)v8;
                            v27 = (void *)(v26 + v24);
                            sub_1410384f0(&local_108, v22, 0, v27 + 16, v27);
                            v23 = v23 + 1;
                        }
                        v28 = v23 + 1;
                        v23 = v28;
                    } while (v23 < this->f0x134_8);
                }
            }
            if (this->f0xe8_32 == 0) {
                local_118 = (uint64_t)v9;
                shadow_3 = (uint64_t)v8;
            } else {
                sub_1410ca460((void *)this + 232, v9, local_118, v22);
                sub_1410ca460((void *)this + 256, v8, shadow_3, v22);
            }
        }
        v29 = (void *)this + 8;
        v30 = 4;
        do {
            sub_1410ca1d0(v29, v3, v22);
            v29 = (void *)v29 + 24;
            v30 = v30 - 1;
        } while (v30 != 0);
        sub_1410c8200(this, v3, v22);
        memset(v4, 0, 4096) /* likely */;
        if (this->f0x128_32 != 0) {
            v31 = 0;
            do {
                v32 = (uint64_t)v31 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v32, v3, v22);
                v33 = v31 & 1;
                sub_1410caf30(this->f0x140_64 + v32, v3, *(uint64_u *)(local_168 + ((uint64_t)v33 << 3) + 104), *(uint64_u *)(local_168 + ((uint64_t)(v33 + 2) << 3) + 104), v22);
                v34 = v31 + 1;
                v31 = v34;
            } while (v31 < this->f0x128_32);
        }
        v35 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v36 = (uint64_t)&local_100;
        v37 = (void *)this + 112;
        v38 = 4;
        do {
            sub_1410b0c80(v37, *(uint64_u *)v36, v22, v35);
            v36 = v36 + 8;
            v37 = (void *)v37 + 12;
            v38 = v38 - 1;
        } while (v38 != 0);
        v39 = this->f0x1b4_32;
        v40 = (uint64_t)shadow_0 << 2;
        v41 = (struct s_1410c33b0_32 *)this->f0x158_64;
        v42 = (void *)(*(uint64_u *)shadow_1 + v40);
        v43 = v41->f0x54_32;
        sub_1410cbcb0(v42, v4, v5, this->f0x1ac_32, v41->f0x4c_32, v39, v43, v39, v43, v22);
        v44 = this->f0x1b4_32;
        v45 = *(uint32_u *)(this->f0x158_64 + 84);
        sub_1410cbcb0(v42, v6, v7, 1.0f, 0x3f800000, v44, v45, v44, v45, v22);
        v8 = (void *)local_110;
        if (this->f0x138_8 != 0) {
            v46 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v47 = this->f0x19c_f32 * this->f0x1b0_f32;
            v48 = v46->f0x50_f32 * v46->f0x3c_f32;
            sub_1410cbcb0(v42, v9, v8, 1.0f, 0x3f800000, v47, v48, v47, v48, v22);
            v49 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v50 = this->f0x1b0_f32 * this->f0x1a0_f32;
            v51 = v49->f0x50_f32 * v49->f0x40_f32;
            sub_1410cbcb0(v42, local_118, shadow_3, 1.0f, 0x3f800000, v50, v51, v50, v51, v22);
        }
        a2 = (struct s_1410c33b0_1 *)shadow_1;
        if (a2->f0x8_8 < 2) goto continue_b34;
        v52 = v20 * this->f0x1b4_f32;
        v53 = (struct s_1410c33b0_32 *)this->f0x158_64;
        v54 = (void *)(a2->f0x0_64 + (v40 + ((uint64_t)a2->f0x10_16 << 2)));
        v55 = v16 * v53->f0x54_f32;
        sub_1410cbcb0(v54, v4, v5, this->f0x1ac_32, v53->f0x4c_32, v52, v55, as_u32(v52) ^ 0x80000000, as_u32(v55) ^ 0x80000000, v22);
        if (this->f0x138_8 != 0) {
            v56 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v57 = this->f0x19c_f32 * this->f0x1b0_f32 * v21;
            v58 = v56->f0x50_f32 * v56->f0x3c_f32 * v15;
            sub_1410cbcb0(v54, v9, v8, 1.0f, 0x3f800000, v57, v58, as_u32(v57) ^ 0x80000000, as_u32(v58) ^ 0x80000000, v22);
            v59 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v60 = this->f0x1b0_f32 * this->f0x1a0_f32 * v21;
            v61 = v59->f0x50_f32 * v59->f0x40_f32 * v15;
            sub_1410cbcb0(v54, local_118, shadow_3, 1.0f, 0x3f800000, v60, v61, as_u32(v60) ^ 0x80000000, as_u32(v61) ^ 0x80000000, v22);
        }
        v62 = (struct s_1410c33b0_32 *)this->f0x158_64;
        v63 = (struct s_1410c33b0_33 *)shadow_1;
        v64 = v20 * this->f0x1b4_f32;
        v65 = v16 * v62->f0x54_f32;
        sub_1410cbcb0(v63->f0x0_64 + ((shadow_0 + ((uint64_t)v63->f0x10_16 << 1)) << 2), v6, v7, this->f0x1ac_32, v62->f0x4c_32, v64, v65, as_u32(v64) ^ 0x80000000, as_u32(v65) ^ 0x80000000, v22);
        v66 = (struct s_1410c33b0_32 *)this->f0x158_64;
        v67 = v20 * this->f0x1b4_f32 * v20;
        v68 = (void *)(v63->f0x0_64 + (v40 + (uint64_t)v63->f0x10_16 * 12));
        v69 = v14 * v66->f0x54_f32;
        sub_1410cbcb0(v68, v4, v5, this->f0x1ac_32, v66->f0x4c_32, v67, v69, v67, v69, v22);
        v70 = (struct s_1410c33b0_32 *)this->f0x158_64;
        v71 = as_u32(v14 * v70->f0x54_f32) ^ 0x80000000;
        v72 = as_u32(v20 * this->f0x1b4_f32 * v20) ^ 0x80000000;
        sub_1410cbcb0(v68, v6, v7, this->f0x1ac_32, v70->f0x4c_32, v72, v71, v72, v71, v22);
        if (this->f0x138_8 != 0) {
            v73 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v74 = this->f0x19c_f32 * this->f0x1b0_f32 * v21;
            v75 = v73->f0x50_f32 * v73->f0x3c_f32 * v15;
            sub_1410cbcb0(v68, v9, v8, 1.0f, 0x3f800000, v74, v75, v74, v75, v22);
            v76 = (struct s_1410c33b0_32 *)this->f0x158_64;
            v77 = as_u32(v76->f0x50_f32 * v76->f0x40_f32 * v15) ^ 0x80000000;
            v78 = as_u32(this->f0x1b0_f32 * this->f0x1a0_f32 * v21) ^ 0x80000000;
            sub_1410cbcb0(v68, local_118, shadow_3, 1.0f, 0x3f800000, v78, v77, v78, v77, v22);
        }
        a2 = (struct s_1410c33b0_1 *)shadow_1;
    continue_b34:
        v79 = (struct s_1410c33b0_32 *)this->f0x158_64;
        this->f0x1ac_32 = v79->f0x4c_32;
        this->f0x1b0_32 = v79->f0x50_32;
        this->f0x1b4_32 = v79->f0x54_32;
        this->f0x19c_32 = v79->f0x3c_32;
        this->f0x1a4_32 = v79->f0x44_32;
        this->f0x1a0_32 = v79->f0x40_32;
        v80 = shadow_0;
        this->f0x1a8_32 = v79->f0x48_32;
        v81 = v80 + v22;
        v82 = shadow_2;
        v83 = v82 - v22;
        shadow_0 = v81;
        shadow_2 = v83;
        v18 = v81;
        v19 = v83;
        v20 = v16;
        v21 = v15;
    } while (v82 != v22);
    v17 = (void *)this->f0x160_64;
    VCALL(v17, 2)(v17, v2) /* likely */;
    return 1;
}
