/* sub_1410c5010 @ 0x1410c5010
 * 2144 bytes, 43 blocks, 432 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c504c (indirect)
 *   0x1410c51ea sub_1410c8ba0
 *   0x1410c5208 sub_1410ca460
 *   0x1410c521a memcpy (import)
 *   0x1410c522d sub_1410ca520
 *   0x1410c5253 sub_1410c9c80
 *   0x1410c52b6 sub_1410384f0
 *   0x1410c52e4 sub_1410384f0
 *   0x1410c5309 sub_1410ca1d0
 *   0x1410c5321 sub_1410c8200
 *   0x1410c5335 memset (import)
 *   0x1410c5367 sub_1410ca520
 *   0x1410c5384 sub_1410cb4a0
 *   0x1410c53bd sub_1410b0c80
 *   0x1410c5466 sub_1410cbcb0
 *   0x1410c54d6 sub_1410cbcb0
 *   0x1410c5573 sub_1410cbcb0
 *   0x1410c55e3 sub_1410cbcb0
 *   0x1410c5676 sub_1410cbcb0
 *   0x1410c56d7 sub_1410cbcb0
 *   0x1410c5773 sub_1410cbcb0
 *   0x1410c580f (indirect)
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c5010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c5010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5010_1) == 20, "");

struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xd0_32, f0x124_32, f0x128_32, f0x134_8, f0x138_8, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x174_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32 */

struct s_1410c5010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[48];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5010_32) == 153, "");

struct s_1410c9c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ca1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410b0c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1410c5010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5010_33) == 18, "");

// 0x1410c5010 sub_1410c5010 (2144 bytes)
// likely: the result (heuristic)
int32_t sub_1410c5010(struct class_141f3e6c0 *this, struct s_1410c5010_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v6, *v9, *v10, *v17, *v23, *v25, *v40, *v46, *v52;
    float v5, v7, v11, v12, v13, v14, v15, v39, v42, v43, v44, v45, v48, v49, v50, v51, v54, v55, v56,
        v58, v59;
    bool v8;
    uint16_t v16;
    uint32_t v18, v19, v20, v29, v31, v38, v61, v62, v63;
    uint8_t v21, v26, v37;
    uint64_t v22, v24, v28, v30, v33, v35;
    struct s_1410ca1d0_0 *v27;
    uint128_t v32;
    struct s_1410b0c80_0 *v34;
    struct s_1410c5010_33 *v36;
    struct s_1410c5010_32 *v41, *v47, *v53, *v57, *v60;
    uint8_t local_138[80];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (void *)this->f0x160_64;
    v2 = (void *)VCALL(v1, 1)(v1, ((uint64_t)this->f0x138_8 + 4) << 10, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 1018) /* likely */;
    if (v2 == NULL) {
        return 52;
    }
    v3 = v2 + 1024;
    v4 = v2 + 2048;
    v5 = this->f0x174_f32 * 0.001627189f;
    local_e0 = (uint64_t)v4;
    v6 = v2 + 3072;
    v7 = v5 + 0.707106f;
    local_d8 = (uint64_t)v6;
    v8 = this->f0x138_8 == 0;
    v9 = (void *)(v8 ? 0 : (uint64_t)v2 + 4096);
    v10 = (void *)(v8 ? 0 : (uint64_t)v2 + 5120);
    shadow_3 = (uint64_t)v9;
    v11 = 1.0f - v7 * v7;
    if (!(v11 > 0.0f)) {
        v12 = 0.0f;
    } else {
        v12 = f32_sqrt(v11);
    }
    v13 = *(float_u *)(this->f0x158_64 + 20) * 0.001627189f + 0.707106f;
    v14 = 1.0f - v13 * v13;
    if (!(v14 > 0.0f)) {
        v15 = 0.0f;
    } else {
        v15 = f32_sqrt(v14);
    }
    shadow_0 = 0;
    v16 = a2->f0x12_16;
    shadow_2 = v16;
    if (v16 == 0) {
        v17 = (void *)this->f0x160_64;
        VCALL(v17, 2)(v17, v2) /* likely */;
        return 1;
    }
    v18 = 0;
    v19 = v16;
    do {
        v20 = v19 < 256 ? v19 : 256;
        sub_1410c8ba0(this, a2, v2, v20, v18);
        if (this->f0xd0_32 == 0) {
            memcpy(v3, v2, v20 << 2) /* likely */;
        } else {
            sub_1410ca460((void *)this + 208, v2, v3, v20);
        }
        if (this->f0xb8_32 != 0) {
            sub_1410ca520((void *)this + 184, v2, v20);
        }
        if (this->f0x138_8 != 0) {
            sub_1410c9c80(this->f0x150_64, v2, v9, v10, v20);
            if (*(uint8_t *)(this->f0x158_64 + 152) != 0) {
                if (this->f0x134_8 != 0) {
                    v21 = 0;
                    do {
                        v22 = (uint64_t)v21 * 160;
                        v23 = (void *)(this->f0x148_64 + v22);
                        if (*(uint32_u *)(v23 + 144) == 1) {
                            local_e8 = (uint64_t)v9;
                            sub_1410384f0(&local_e8, v20, 0, v23 + 16, v23);
                            v24 = this->f0x148_64 + 160;
                            local_e8 = (uint64_t)v10;
                            v25 = (void *)(v24 + v22);
                            sub_1410384f0(&local_e8, v20, 0, v25 + 16, v25);
                            v21 = v21 + 1;
                        }
                        v26 = v21 + 1;
                        v21 = v26;
                    } while (v21 < this->f0x134_8);
                }
            }
        }
        v27 = (void *)this + 8;
        v28 = 4;
        do {
            sub_1410ca1d0(v27, v3, v20);
            v27 = (void *)v27 + 24;
            v28 = v28 - 1;
        } while (v28 != 0);
        sub_1410c8200(this, v3, v20);
        memset(v4, 0, 2048) /* likely */;
        if (this->f0x128_32 != 0) {
            v29 = 0;
            do {
                v30 = (uint64_t)v29 * 168;
                sub_1410ca520(this->f0x140_64 + 144 + v30, v3, v20);
                sub_1410cb4a0(this->f0x140_64 + v30, v3, *(uint64_u *)(local_138 + ((uint64_t)(v29 & 1) << 3) + 88), v20);
                v31 = v29 + 1;
                v29 = v31;
            } while (v29 < this->f0x128_32);
        }
        v32 = (uint128_t)as_u32(this->f0x124_f32 * 1.4142135f);
        v33 = (uint64_t)&local_e0;
        v34 = (void *)this + 112;
        v35 = 2;
        do {
            sub_1410b0c80(v34, *(uint64_u *)v33, v20, v32);
            v33 = v33 + 8;
            v34 = (void *)v34 + 12;
            v35 = v35 - 1;
        } while (v35 != 0);
        v36 = (struct s_1410c5010_33 *)shadow_1;
        v37 = (uint8_t)(v36->f0x8_32 >> 12);
        if ((v37 & 1) == 0) {
            v38 = 0;
        } else {
            v39 = this->f0x1b4_f32;
            v40 = (void *)(v36->f0x0_64 + ((uint64_t)shadow_0 << 2));
            v41 = (struct s_1410c5010_32 *)this->f0x158_64;
            v42 = v41->f0x54_f32;
            sub_1410cbcb0(v40, v4, v6, this->f0x1ac_32, v41->f0x4c_32, v39 * v7, v42 * v13, v39 * v12, v42 * v15, v20);
            if (this->f0x138_8 != 0) {
                v43 = this->f0x1b0_f32;
                v44 = *(float_u *)(this->f0x158_64 + 80);
                sub_1410cbcb0(v40, shadow_3, v10, 1.0f, 0x3f800000, v43 * v7, v44 * v13, v43 * v12, v44 * v15, v20);
            }
            v38 = 1;
        }
        if ((v37 & 2) != 0) {
            v45 = this->f0x1b4_f32;
            v46 = (void *)(v36->f0x0_64 + ((v36->f0x10_16 * (uint64_t)v38 + shadow_0) << 2));
            v47 = (struct s_1410c5010_32 *)this->f0x158_64;
            v48 = v47->f0x54_f32;
            sub_1410cbcb0(v46, v4, v6, this->f0x1ac_32, v47->f0x4c_32, v45 * v12, v48 * v15, v45 * v7, v48 * v13, v20);
            if (this->f0x138_8 != 0) {
                v49 = this->f0x1b0_f32;
                v50 = *(float_u *)(this->f0x158_64 + 80);
                sub_1410cbcb0(v46, shadow_3, v10, 1.0f, 0x3f800000, v49 * v12, v50 * v15, v49 * v7, v50 * v13, v20);
            }
            v36 = (struct s_1410c5010_33 *)shadow_1;
            v38 = v38 + 1;
        }
        if ((v37 & 4) != 0) {
            v51 = this->f0x1b4_f32 * 0.707106f;
            v52 = (void *)(v36->f0x0_64 + ((v36->f0x10_16 * (uint64_t)v38 + shadow_0) << 2));
            v53 = (struct s_1410c5010_32 *)this->f0x158_64;
            v54 = v53->f0x54_f32 * 0.707106f;
            sub_1410cbcb0(v52, v4, v6, this->f0x1ac_32, v53->f0x4c_32, v51, v54, v51, v54, v20);
            if (this->f0x138_8 != 0) {
                v55 = *(float_u *)(this->f0x158_64 + 80) * 0.707106f;
                v56 = this->f0x1b0_f32 * 0.707106f;
                sub_1410cbcb0(v52, shadow_3, v10, 1.0f, 0x3f800000, v56, v55, v56, v55, v20);
            }
            v38 = v38 + 1;
        }
        a2 = (struct s_1410c5010_1 *)shadow_1;
        if ((v37 & 8) != 0) {
            v57 = (struct s_1410c5010_32 *)this->f0x158_64;
            v58 = this->f0x1b4_f32 * this->f0x1a8_f32 * 0.707106f;
            v59 = v57->f0x54_f32 * v57->f0x48_f32 * 0.707106f;
            sub_1410cbcb0(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v38 + shadow_0) << 2), v4, v6, this->f0x1ac_32, v57->f0x4c_32, v58, v59, v58, v59, v20);
        }
        v60 = (struct s_1410c5010_32 *)this->f0x158_64;
        v9 = (void *)shadow_3;
        this->f0x1ac_32 = v60->f0x4c_32;
        this->f0x1b0_32 = v60->f0x50_32;
        this->f0x1b4_32 = v60->f0x54_32;
        v61 = shadow_2;
        this->f0x1a8_32 = v60->f0x48_32;
        v62 = shadow_0 + v20;
        v63 = v61 - v20;
        shadow_0 = v62;
        shadow_2 = v63;
        v18 = v62;
        v19 = v63;
        v12 = v15;
        v7 = v13;
    } while (v61 != v20);
    v17 = (void *)this->f0x160_64;
    VCALL(v17, 2)(v17, v2) /* likely */;
    return 1;
}
