/* sub_1410c3e60 @ 0x1410c3e60
 * 4520 bytes, 99 blocks, 940 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c3e99 (indirect)
 *   0x1410c408a sub_1410c8ba0
 *   0x1410c40a8 sub_1410ca460
 *   0x1410c40ba memcpy (import)
 *   0x1410c40cd sub_1410ca520
 *   0x1410c40f3 sub_1410c9c80
 *   0x1410c4158 sub_1410384f0
 *   0x1410c4186 sub_1410384f0
 *   0x1410c41bd sub_1410ca460
 *   0x1410c41d4 sub_1410ca460
 *   0x1410c41f9 sub_1410ca1d0
 *   0x1410c4211 sub_1410c8200
 *   0x1410c4225 memset (import)
 *   0x1410c4257 sub_1410ca520
 *   0x1410c4291 sub_1410ca950
 *   0x1410c42cd sub_1410b0c80
 *   0x1410c4349 sub_1410cbcb0
 *   0x1410c439a sub_1410cbcb0
 *   0x1410c4404 sub_1410cbcb0
 *   0x1410c445e sub_1410cbcb0
 *   0x1410c44d7 sub_1410cbcb0
 *   0x1410c4559 sub_1410cbcb0
 *   0x1410c45cb sub_1410cbcb0
 *   0x1410c4645 sub_1410cbcb0
 *   0x1410c46b9 sub_1410cbcb0
 *   0x1410c4725 sub_1410cbcb0
 *   0x1410c4799 sub_1410cbcb0
 *   0x1410c4805 sub_1410cbcb0
 *   0x1410c4860 sub_1410cc420
 *   0x1410c48be sub_1410cc420
 *   0x1410c48e9 memset (import)
 *   0x1410c4908 sub_1410ca1d0
 *   0x1410c4956 sub_1410cc420
 *   0x1410c4980 memset (import)
 *   0x1410c49a3 sub_1410ca1d0
 *   0x1410c49f1 sub_1410cc420
 *   0x1410c4a1b memset (import)
 *   0x1410c4a3e sub_1410ca1d0
 *   0x1410c4a8c sub_1410cc420
 *   0x1410c4ac2 memset (import)
 *   0x1410c4ae5 sub_1410ca1d0
 *   0x1410c4b33 sub_1410cc420
 *   0x1410c4b5e memset (import)
 *   0x1410c4b81 sub_1410ca1d0
 *   0x1410c4bcf sub_1410cc420
 *   0x1410c4bf9 memset (import)
 *   0x1410c4c1c sub_1410ca1d0
 *   0x1410c4c6a sub_1410cc420
 *   0x1410c4c98 memset (import)
 *   0x1410c4cbe sub_1410ca1d0
 *   0x1410c4d0c sub_1410cc420
 *   0x1410c4d36 memset (import)
 *   0x1410c4d5c sub_1410ca1d0
 *   0x1410c4daa sub_1410cc420
 *   0x1410c4dd4 memset (import)
 *   0x1410c4dfa sub_1410ca1d0
 *   0x1410c4e48 sub_1410cc420
 *   0x1410c4e72 memset (import)
 *   0x1410c4e98 sub_1410ca1d0
 *   0x1410c4ee3 sub_1410cc420
 *   0x1410c4fb0 (indirect)
 * structure: 50 ifs, 0 switches, 5 loops, 9 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x1423978e0 g_1423978e0 read 4
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c3e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c3e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c3e60_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xb8_32, f0xd0_32, f0xe8_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x19c_32, f0x1a0_32, … (21 in all) */

struct s_1410c3e60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410c3e60_32) == 153, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

// 0x1410c3e60 sub_1410c3e60 (4520 bytes)
// likely: the result (heuristic)
int32_t sub_1410c3e60(struct class_141f3e6c0 *this, struct s_1410c3e60_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v19, *v28, *v30, *v47, *v58, *v70,
        *v88, *v91, *v93, *v95, *v97, *v99, *v101, *v103, *v105, *v107;
    struct s_1410c3e60_32 *v12, *v42, *v50, *v53, *v57, *v60, *v63, *v66, *v69, *v73, *v76, *v79, *v82,
        *v85, *v90, *v92, *v94, *v96, *v98, *v100, *v102, *v104, *v106, *v108, *v109;
    float v13, v14, v16, v17, v18, v22, v23, v51, v52, v54, v55, v56, v59, v61, v62, v64, v65, v67, v68,
        v71, v72, v77, v78, v83, v84;
    uint16_t v15;
    uint32_t v20, v21, v24, v34, v36, v37, v43, v45, v48, v49, v74, v75, v80, v81, v87, v89, v110, v111,
        v112, v113;
    uint64_t v25, v27, v29, v33, v35, v39, v41, v44, v46, v86;
    uint8_t v26, v31;
    struct s_1410ca1d0_0 *v32;
    uint128_t v38;
    struct s_1410b0c80_0 *v40;
    uint8_t local_168[80];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x160_64;
    v2 = (void *)VCALL(v1, 1)(v1, ((uint64_t)this->f0x138_8 + 4) << 11, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 2456) /* likely */;
    if (v2 == NULL) {
        return 52;
    }
    v3 = v2 + 1024;
    v4 = v2 + 2048;
    local_f8 = (uint64_t)v4;
    v5 = v2 + 3072;
    local_f0 = (uint64_t)v5;
    v6 = v2 + 4096;
    local_e8 = (uint64_t)v6;
    v7 = v2 + 5120;
    local_e0 = (uint64_t)v7;
    v8 = v2 + 6144;
    local_d8 = (uint64_t)v8;
    v9 = v2 + 7168;
    local_d0 = (uint64_t)v9;
    local_108 = 0;
    shadow_3 = 0;
    local_110 = 0;
    local_118 = 0;
    if (this->f0x138_8 == 0) {
        v10 = NULL;
        v11 = NULL;
    } else {
        local_110 = (uint64_t)v2 + 0x2800;
        v11 = v2 + 8192;
        local_108 = (uint64_t)v11;
        v10 = v2 + 9216;
        local_118 = (uint64_t)v2 + 0x2c00;
        shadow_3 = (uint64_t)v10;
    }
    v12 = (struct s_1410c3e60_32 *)this->f0x158_64;
    v13 = this->f0x174_f32;
    shadow_0 = 0;
    v14 = v12->f0x14_f32;
    v15 = a2->f0x12_16;
    v16 = v14 * 0.0027777778f;
    shadow_2 = v15;
    v17 = v14 * 0.003928371f;
    v18 = f32_sqrt(v16);
    if (v15 == 0) {
        v19 = (void *)this->f0x160_64;
        VCALL(v19, 2)(v19, v2) /* likely */;
        return 1;
    }
    v20 = 0;
    v21 = v15;
    v22 = f32_sqrt(v13 * 0.0027777778f);
    v23 = v13 * 0.003928371f;
    do {
        v24 = v21 < 256 ? v21 : 256;
        sub_1410c8ba0(this, a2, v2, v24, v20);
        if (this->f0xd0_32 == 0) {
            memcpy(v3, v2, v24 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v2, v3, v24);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v2, v24);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v2, v11, v10, v24);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v25 = shadow_3;
                    v26 = 0;
                    do {
                        v27 = (uint64_t)v26 * 160;
                        v28 = (void *)(this->f0x148_64 + v27);
                        if (*(uint32_u *)(v28 + 144) == 1) {
                            local_100 = (uint64_t)v11;
                            sub_1410384f0(&local_100, v24, 0, v28 + 16, v28);
                            v29 = this->f0x148_64 + 160;
                            local_100 = v25;
                            v30 = (void *)(v29 + v27);
                            sub_1410384f0(&local_100, v24, 0, v30 + 16, v30);
                            v26 = v26 + 1;
                        }
                        v31 = v26 + 1;
                        v26 = v31;
                    } while (v26 < this->f0x134_8);
                }
                v10 = (void *)shadow_3;
            }
            if (this->f0xe8_32 == 0) {
                local_110 = (uint64_t)v11;
                local_118 = (uint64_t)v10;
            } else {
                sub_1410ca460((void *)this + 232, v11, local_110, v24);
                sub_1410ca460((void *)this + 256, v10, local_118, v24);
            }
        }
        v32 = (void *)this + 8;
        v33 = 4;
        do {
            sub_1410ca1d0(v32, v3, v24);
            v32 = (void *)v32 + 24;
            v33 = v33 - 1;
        } while (v33 != 0);
        sub_1410c8200(this, v3, v24);
        memset(v4, 0, 6144) /* likely */;
        if (this->f0x128_32 != 0) {
            v34 = 0;
            do {
                v35 = (uint64_t)v34 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v35, v3, v24);
                v36 = v34 & 1;
                sub_1410ca950(this->f0x140_64 + v35, v3, *(uint64_u *)(local_168 + ((uint64_t)v36 << 3) + 112), *(uint64_u *)(local_168 + ((uint64_t)(v36 + 2) << 3) + 112), *(uint64_u *)(local_168 + ((uint64_t)(v36 + 4) << 3) + 112), v24);
                v37 = v34 + 1;
                v34 = v37;
            } while (v34 < this->f0x128_32);
        }
        v38 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v39 = (uint64_t)&local_f8;
        v40 = (void *)this + 112;
        v41 = 6;
        do {
            sub_1410b0c80(v40, *(uint64_u *)v39, v24, v38);
            v39 = v39 + 8;
            v40 = (void *)v40 + 12;
            v41 = v41 - 1;
        } while (v41 != 0);
        v42 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v43 = this->f0x1b4_32;
        v44 = shadow_0;
        v45 = v42->f0x54_32;
        v46 = v44 << 2;
        v47 = (void *)(a2->f0x0_64 + v46);
        sub_1410cbcb0(v47, v4, v5, this->f0x1ac_32, v42->f0x4c_32, v43, v45, v43, v45, v24);
        v48 = this->f0x1b4_32;
        v49 = *(uint32_u *)(this->f0x158_64 + 84);
        sub_1410cbcb0(v47, v6, v7, 1.0f, 0x3f800000, v48, v49, v48, v49, v24);
        if (this->f0x138_8 != 0) {
            v50 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v51 = this->f0x1b0_f32 * this->f0x19c_f32;
            v52 = v50->f0x50_f32 * v50->f0x3c_f32;
            sub_1410cbcb0(v47, local_108, shadow_3, 1.0f, 0x3f800000, v51, v52, v51, v52, v24);
            v53 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v54 = this->f0x1b0_f32 * this->f0x1a0_f32;
            v55 = v53->f0x50_f32 * v53->f0x40_f32;
            sub_1410cbcb0(v47, local_110, local_118, 1.0f, 0x3f800000, v54, v55, v54, v55, v24);
        }
        v56 = v22 * this->f0x1b4_f32;
        v57 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v58 = (void *)(v46 + ((uint64_t)a2->f0x10_16 << 2) + a2->f0x0_64);
        v59 = v18 * v57->f0x54_f32;
        sub_1410cbcb0(v58, v4, v5, this->f0x1ac_32, v57->f0x4c_32, v56, v59, as_u32(v56) ^ 0x80000000, as_u32(v59) ^ 0x80000000, v24);
        if (this->f0x138_8 != 0) {
            v60 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v61 = this->f0x1b0_f32 * this->f0x19c_f32 * v23;
            v62 = v60->f0x50_f32 * v60->f0x3c_f32 * v17;
            sub_1410cbcb0(v58, local_108, shadow_3, 1.0f, 0x3f800000, v61, v62, as_u32(v61) ^ 0x80000000, as_u32(v62) ^ 0x80000000, v24);
            v63 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v64 = this->f0x1b0_f32 * this->f0x1a0_f32 * v23;
            v65 = v63->f0x50_f32 * v63->f0x40_f32 * v17;
            sub_1410cbcb0(v58, local_110, local_118, 1.0f, 0x3f800000, v64, v65, as_u32(v64) ^ 0x80000000, as_u32(v65) ^ 0x80000000, v24);
        }
        v66 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v67 = v22 * this->f0x1b4_f32;
        v68 = v18 * v66->f0x54_f32;
        sub_1410cbcb0(a2->f0x0_64 + ((v44 + ((uint64_t)a2->f0x10_16 << 1)) << 2), v6, v7, this->f0x1ac_32, v66->f0x4c_32, v67, v68, as_u32(v67) ^ 0x80000000, as_u32(v68) ^ 0x80000000, v24);
        v69 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v70 = (void *)(v46 + (uint64_t)a2->f0x10_16 * 12 + a2->f0x0_64);
        v71 = v22 * this->f0x1b4_f32 * v22;
        v72 = v16 * v69->f0x54_f32;
        sub_1410cbcb0(v70, v4, v5, this->f0x1ac_32, v69->f0x4c_32, v71, v72, v71, v72, v24);
        v73 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v74 = as_u32(v16 * v73->f0x54_f32) ^ 0x80000000;
        v75 = as_u32(v22 * this->f0x1b4_f32 * v22) ^ 0x80000000;
        sub_1410cbcb0(v70, v6, v7, this->f0x1ac_32, v73->f0x4c_32, v75, v74, v75, v74, v24);
        if (this->f0x138_8 != 0) {
            v76 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v77 = this->f0x1b0_f32 * this->f0x19c_f32 * v23;
            v78 = v76->f0x50_f32 * v76->f0x3c_f32 * v17;
            sub_1410cbcb0(v70, local_108, shadow_3, 1.0f, 0x3f800000, v77, v78, v77, v78, v24);
            v79 = (struct s_1410c3e60_32 *)this->f0x158_64;
            v80 = as_u32(v79->f0x50_f32 * v79->f0x40_f32 * v17) ^ 0x80000000;
            v81 = as_u32(this->f0x1b0_f32 * this->f0x1a0_f32 * v23) ^ 0x80000000;
            sub_1410cbcb0(v70, local_110, local_118, 1.0f, 0x3f800000, v81, v80, v81, v80, v24);
        }
        v82 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v83 = v18 + v18;
        v84 = v22 + v22;
        sub_1410cc420(a2->f0x0_64 + ((v44 + ((uint64_t)a2->f0x10_16 << 2)) << 2), v8, this->f0x1ac_32, v82->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v82->f0x54_f32, v24);
        v85 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v86 = a2->f0x10_16;
        sub_1410cc420(a2->f0x0_64 + ((v86 + (v44 + (v86 << 2))) << 2), v9, this->f0x1ac_32, v85->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v85->f0x54_f32, v24);
        v87 = *(uint32_u *)&g_1423978e0;
        v88 = (void *)(v46 + (uint64_t)a2->f0x10_16 * 24 + a2->f0x0_64);
        if (v87 != 0) {
            if (v87 != 1) {
                if (v87 != 2) {
                    v89 = v87;
                    goto L_b41;
                }
                sub_1410ca1d0(this->f0x68_64, v4, v24);
            }
            v90 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v88, v4, this->f0x1ac_32, v90->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v90->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v88, 0, (uint64_t)v24 << 2) /* likely */;
            v89 = v87;
        }
    L_b41:
        v91 = (void *)((uint64_t)a2->f0x10_16 * 28 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b47;
                sub_1410ca1d0(this->f0x68_64 + 24, v5, v24);
            }
            v92 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v91, v5, this->f0x1ac_32, v92->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v92->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v91, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b47:
        v93 = (void *)(((uint64_t)a2->f0x10_16 << 5) + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b53;
                sub_1410ca1d0(this->f0x68_64 + 48, v6, v24);
            }
            v94 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v93, v6, this->f0x1ac_32, v94->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v94->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v93, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b53:
        if (a2->f0x8_8 < 10) goto continue_b96;
        v95 = (void *)(v46 + (uint64_t)a2->f0x10_16 * 36 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b60;
                sub_1410ca1d0(this->f0x68_64 + 72, v7, v24);
            }
            v96 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v95, v7, this->f0x1ac_32, v96->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v96->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v95, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b60:
        v97 = (void *)(v46 + (uint64_t)a2->f0x10_16 * 40 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b66;
                sub_1410ca1d0(this->f0x68_64 + 96, v8, v24);
            }
            v98 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v97, v8, this->f0x1ac_32, v98->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v98->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v97, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b66:
        v99 = (void *)((uint64_t)a2->f0x10_16 * 44 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b72;
                sub_1410ca1d0(this->f0x68_64 + 120, v9, v24);
            }
            v100 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v99, v9, this->f0x1ac_32, v100->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v100->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v99, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b72:
        v101 = (void *)((uint64_t)a2->f0x10_16 * 48 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b78;
                sub_1410ca1d0(this->f0x68_64 + 144, v4, v24);
            }
            v102 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v101, v4, this->f0x1ac_32, v102->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v102->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v101, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b78:
        v103 = (void *)((uint64_t)a2->f0x10_16 * 52 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b84;
                sub_1410ca1d0(this->f0x68_64 + 168, v5, v24);
            }
            v104 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v103, v5, this->f0x1ac_32, v104->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v104->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v103, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b84:
        v105 = (void *)((uint64_t)a2->f0x10_16 * 56 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto L_b90;
                sub_1410ca1d0(this->f0x68_64 + 192, v6, v24);
            }
            v106 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v105, v6, this->f0x1ac_32, v106->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v106->f0x54_f32, v24);
            v89 = *(uint32_u *)&g_1423978e0;
        } else {
            memset(v105, 0, (uint64_t)v24 << 2) /* likely */;
        }
    L_b90:
        v107 = (void *)((uint64_t)a2->f0x10_16 * 60 + v46 + a2->f0x0_64);
        if (v89 != 0) {
            if (v89 != 1) {
                if (v89 != 2) goto continue_b96;
                sub_1410ca1d0(this->f0x68_64 + 216, v7, v24);
            }
            v108 = (struct s_1410c3e60_32 *)this->f0x158_64;
            sub_1410cc420(v107, v7, this->f0x1ac_32, v108->f0x4c_32, v84 * this->f0x1b4_f32, v83 * v108->f0x54_f32, v24);
        } else {
            memset(v107, 0, (uint64_t)v24 << 2) /* likely */;
        }
    continue_b96:
        v109 = (struct s_1410c3e60_32 *)this->f0x158_64;
        v11 = (void *)local_108;
        v10 = (void *)shadow_3;
        this->f0x1ac_32 = v109->f0x4c_32;
        this->f0x1b0_32 = v109->f0x50_32;
        this->f0x1b4_32 = v109->f0x54_32;
        this->f0x19c_32 = v109->f0x3c_32;
        this->f0x1a4_32 = v109->f0x44_32;
        this->f0x1a0_32 = v109->f0x40_32;
        v110 = shadow_0;
        this->f0x1a8_32 = v109->f0x48_32;
        v111 = v110 + v24;
        v112 = shadow_2;
        v113 = v112 - v24;
        shadow_0 = v111;
        shadow_2 = v113;
        v20 = v111;
        v21 = v113;
        v22 = v18;
        v23 = v17;
    } while (v112 != v24);
    v19 = (void *)this->f0x160_64;
    VCALL(v19, 2)(v19, v2) /* likely */;
    return 1;
}
