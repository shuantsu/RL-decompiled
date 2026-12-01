/* class_141b9d2a0::vf4 @ 0x140474e10
 * name: class_141b9d2a0::vf4 (vtable); C name class_141b9d2a0__vf4
 * 2472 bytes, 44 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140474efd sub_1402d2e70
 *   0x140474f15 (indirect)
 *   0x140474f7c (indirect)
 *   0x140474f82 sub_140a08990
 *   0x140474fb7 sub_140390380
 *   0x140475000 sub_1402d2e70
 *   0x14047501b (indirect)
 *   0x1404751de sub_140a12cc0
 *   0x140475255 sub_140a12cc0
 *   0x14047531c sub_140a12cc0
 *   0x14047532f sub_140a129f0
 *   0x1404753a8 sub_14047d910
 *   0x1404753d5 sub_140a194c0
 *   0x1404753df sub_140a0a320
 *   0x140475453 sub_1402d2e70
 *   0x1404754a3 (indirect)
 *   0x140475583 sub_140841840
 *   0x1404755e2 (indirect)
 *   0x140475636 sub_140840c50
 *   0x140475655 sub_1407b5ee0
 *   0x14047569a sub_1402d2e70
 *   0x1404756c7 (indirect)
 *   0x140475731 sub_1402d2e70
 *   0x14047575e (indirect)
 *   0x140475788 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b98500 g_141b98500 stored
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b9d2a0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 * interface:
 *   signature: void class_141b9d2a0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140474e10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140474e10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_2) == 24, "");

struct class_141b9d2a0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0xe8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x104_32, f0x108_8 */

struct s_140474e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[824];
    uint64_t f0x3f0_64; /* pointer */
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    union { uint32_t f0x400_32; float f0x400_f32; };
    uint8_t _pad_0x404[12];
    uint8_t f0x410_8;
    uint8_t _pad_0x411[3];
    uint64_t f0x414_64;
    uint32_t f0x41c_32;
    uint8_t _pad_0x420[16];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_32) == 1084, "");

struct s_140474e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[624];
    uint64_t f0x278_64; /* struct s_140474e10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_33) == 640, "");

struct s_140474e10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_34) == 24, "");

struct class_141b98500; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, … (30 in all) */

struct s_140474e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_35) == 1264, "");

struct s_140474e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140474e10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_36) == 104, "");

struct s_140474e10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_37) == 108, "");

struct s_140417690_0; /* likely: accessed elsewhere (types.h) */

struct s_140474e10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474e10_38) == 44, "");

// 0x140474e10 class_141b9d2a0__vf4 (2472 bytes)
// likely: that there is no result (heuristic)
void class_141b9d2a0__vf4(struct class_141b9d2a0 *this, void *a2, struct s_140474e10_2 *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_140474e10_32 *v2, *v56;
    float v3, v4, v5, v7, v8, v9, v10, v11, v22, v23;
    uint64_t v6, v14, v17, v20, v27, v29, v30, v36, v37, v38, v41, v42, v43, v44, v51, v53, v54, v57,
        v59, v60, v62;
    void *v12, *v25, *v26, *v32, *v33, *v34, *v35;
    uint128_t v13;
    int32_t v15, v18, v31, v39, v46, v47, v50, v52, v55, v58, v61;
    uint32_t v16, v40, v45, v49;
    struct s_140474e10_33 *v19;
    struct s_140474e10_34 *v21;
    struct class_141b98500 *v24;
    struct s_140474e10_36 *v28;
    struct s_140417690_0 *v48;
    uint8_t local_238;
    uint16_t local_237;
    uint8_t local_235;
    uint8_t local_234;
    uint16_t local_233;
    uint8_t local_231;
    uint8_t local_230;
    uint16_t local_22f;
    uint8_t local_22d;
    uint8_t local_22c;
    uint16_t local_22b;
    uint8_t local_229;
    uint8_t local_228;
    uint16_t local_227;
    uint8_t local_225;
    uint8_t local_220[8];
    uint32_t local_218;
    uint8_t local_210[8];
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint8_t local_1f0[16];
    uint8_t local_1e0[16];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_16c;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_15c;
    uint64_t local_154;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_124;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_114;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[40];
    uint8_t local_a8[64];

    v1 = a4;
    local_1c4 = a4;
    local_108 = (uint64_t)a2;
    local_f0 = (uint64_t)this;
    *(uint64_u *)local_220 = 0;
    local_218 = 0;
    v2 = (struct s_140474e10_32 *)this->f0xe8_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x3f8_32 < 1) {
        if ((v2->f0x410_8 & 2) == 0) {
            v3 = this->f0x50_f32;
            *(float_u *)local_220 = v3;
            v4 = this->f0x54_f32;
            *(float_u *)&local_220[4] = v4;
            v5 = this->f0x58_f32;
            local_218 = as_u32(v5);
        } else {
            *(uint64_u *)local_220 = v2->f0x414_64;
            local_218 = v2->f0x41c_32;
            v6 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            local_237 = 0xffff;
            local_238 = 255;
            local_235 = 255;
            sub_1402d2e70(local_1e0, &local_238);
            *(uint32_u *)local_210 = this->f0x50_32;
            *(uint32_u *)&local_210[4] = this->f0x54_32;
            local_208 = this->f0x58_32;
            ((fn_t)v6)(a2, local_210, local_220, local_1e0, (uint8_t)a4, 0x40000000) /* likely */;
            v2 = (struct s_140474e10_32 *)this->f0xe8_64;
            v3 = *(float_u *)local_220;
            v4 = *(float_u *)&local_220[4];
            v5 = as_f32(local_218);
        }
        if ((this->f0x108_8 & 1) != 0) {
            v7 = v2->f0xa8_f32;
            v8 = v2->f0x400_f32;
            v9 = v7 * v2->f0xb4_f32 * v8;
            v10 = v7 * v2->f0xb0_f32 * v8;
            v11 = v7 * v2->f0xac_f32 * v8;
            *(float_u *)local_1e0 = v3 - v11;
            *(float_u *)&local_1e0[4] = v4 - v10;
            *(float_u *)&local_1e0[8] = v5 - v9;
            *(float_u *)&local_1e0[12] = v11 + v3;
            local_1d0 = as_u32(v4 + v10);
            local_1cc = as_u32(v5 + v9);
            local_1c8 = 1;
            sub_140841840(a2, local_1e0, this->f0xf0_32, (uint8_t)a4);
        }
        if ((this->f0x108_8 & 2) != 0) {
            v12 = (void *)this->f0xf8_64;
            if (v12 != NULL) {
                *(uint64_u *)local_1f0 = 0;
                *(uint64_u *)&local_1f0[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 8;
                v13 = *(uint128_u *)local_1f0;
                if ((uint64_t)(v13 | v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    v14 = VCALL(v12, 97)(v12, 1, 0) /* likely */;
                    v15 = this->f0x104_32;
                    v16 = this->f0x100_32;
                    *(uint32_u *)local_210 = v16;
                    *(uint32_u *)&local_210[4] = v16;
                    local_208 = v16;
                    sub_140840c50(a2, local_220, local_210, (uint32_t)v15, (v15 - (v15 >> 31)) >> 1, v14, (uint8_t)a4, 0);
                }
            }
        }
    } else {
        local_204 = 0;
        local_180 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + v2->f0x3f0_64);
            local_e8 = (uint64_t)v19;
            if (v19 == NULL) goto continue_b21;
            if (v19->f0x278_64 == 0) goto continue_b21;
            v20 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            local_233 = 0xffff;
            local_234 = 0;
            local_231 = 255;
            sub_1402d2e70(local_e0, &local_234);
            v21 = (struct s_140474e10_34 *)VCALL(v19, 79)(v19, local_d0, 1) /* likely */;
            v22 = v21->f0x14_f32 + v21->f0x8_f32;
            v23 = v21->f0x10_f32 + v21->f0x4_f32;
            local_178 = as_u32((v21->f0xc_f32 + v21->f0x0_f32) * 0.5f);
            local_174 = as_u32(v23 * 0.5f);
            local_170 = as_u32(v22 * 0.5f);
            ((fn_t)v20)(a2, this->f0xe8_64 + 144, &local_178, local_e0, v1, 0x40000000) /* likely */;
            sub_140a08990(local_1f0);
            v24 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
            local_1c0 = (uint64_t)v24;
            v25 = (void *)v24 + 264;
            if ((uint64_t)v25 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, 272);
                v24 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                local_1c0 = (uint64_t)v24;
                v25 = (void *)v24 + 264;
            }
            *(ptr_u *)&g_1424f6930 = v25;
            if (v24 == NULL) {
                local_1c0 = 0;
                v24 = NULL;
            } else {
                local_22f = 0;
                local_230 = 200;
                local_22d = 255;
                sub_1402d2e70(local_1e0, &local_230);
                v26 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1256);
                v27 = VCALL(v26, 97)(v26, 0, 0) /* likely */;
                v24->f0x8_32 = 1;
                v24->f0x10_32 = 0xffffffff;
                v24->f0x18_64 = 0;
                v24->f0x20_64 = 0;
                v24->f0x28_64 = 0;
                v24->f0x30_64 = 0;
                v24->f0x38_64 = 0;
                v24->f0x40_64 = 0;
                v24->f0x48_32 = 0xffffffff;
                v24->f0x50_64 = 0;
                v24->f0x58_64 = 0;
                v24->f0x60_64 = 0;
                v24->f0x68_64 = 0;
                v24->f0x70_64 = 0;
                v24->f0x78_64 = 0;
                v24->f0x80_32 = 0xffffffff;
                v24->f0x88_64 = 0;
                v24->f0x90_64 = 0;
                v24->f0x98_64 = 0;
                v24->f0xa0_64 = 0;
                v24->f0xa8_64 = 0;
                v24->f0xb0_64 = 0;
                v24->f0xb8_32 = 0xffffffff;
                v24->f0xc0_64 = 0;
                v24->f0xc8_64 = 0;
                v24->f0xd0_64 = 0;
                v24->f0xd8_64 = 0;
                v24->f0xe0_64 = 0;
                v24->f0xe8_64 = 0;
                v24->vt = (void *)&g_141b98500;
                v24->f0xf0_64 = v27;
                *(uint128_u *)((void *)v24 + 248) = *(uint128_u *)local_1e0;
            }
            v28 = (struct s_140474e10_36 *)v19->f0x278_64;
            if (*(int32_u *)(v28->f0x60_64 + 104) >= 1) {
                v29 = 0;
                v30 = 0;
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v28->f0x60_64 + 96);
                    v33 = v32 + v29;
                    v34 = v33 + 248;
                    if (*(int32_u *)v34 < 3) goto continue_b18;
                    v35 = v33 + 240;
                    v36 = *(uint64_u *)v35;
                    v37 = v29 + 48 + (uint64_t)v32;
                    v38 = (v36 == 0 ? v37 : 0) | v36;
                    local_100 = *(uint64_u *)v38;
                    local_f8 = *(uint32_u *)(v38 + 8);
                    local_1b8 = *(uint64_u *)(v38 + 12);
                    local_1b0 = *(uint32_u *)(v38 + 20);
                    local_22b = 0xffff;
                    local_22c = 255;
                    local_229 = 255;
                    local_16c = 0;
                    local_164 = 0x3f800000;
                    local_160 = 0;
                    local_15c = 0x3f800000;
                    local_154 = 0x3f800000;
                    local_14c = 0;
                    local_198 = 0;
                    sub_140a12cc0(local_1f0, &local_100, &local_198, &local_154, &local_160, &local_16c, &local_22c);
                    local_227 = 0xffff;
                    local_228 = 255;
                    local_225 = 255;
                    local_148 = 0;
                    local_140 = 0x3f800000;
                    local_13c = 0;
                    local_138 = 0x3f800000;
                    local_130 = 0x3f800000;
                    local_128 = 0;
                    local_190 = 0;
                    sub_140a12cc0(local_1f0, &local_1b8, &local_190, &local_130, &local_13c, &local_148, &local_228);
                    v39 = *(uint32_u *)v34;
                    if (v39 < 3) {
                        v40 = v39;
                    } else {
                        v41 = 24;
                        v42 = (uint32_t)(v30 + 2);
                        do {
                            v43 = *(uint64_u *)v35;
                            v44 = ((v43 == 0 ? v37 : 0) | v43) + v41;
                            local_1a8 = *(uint64_u *)v44;
                            local_1a0 = *(uint32_u *)(v44 + 8);
                            local_237 = 0xffff;
                            local_238 = 255;
                            local_235 = 255;
                            local_124 = 0;
                            local_11c = 0x3f800000;
                            local_118 = 0;
                            local_114 = 0x3f800000;
                            *(uint64_u *)local_210 = 0x3f800000;
                            local_208 = 0;
                            local_188 = 0;
                            sub_140a12cc0(local_1f0, &local_1a8, &local_188, local_210, &local_118, &local_124, &local_238);
                            sub_140a129f0(local_1f0, (uint32_t)v30, (uint32_t)v42, (uint32_t)(v42 - 1));
                            local_1b8 = local_1a8;
                            local_1b0 = local_1a0;
                            v45 = (uint32_t)v42 + 1;
                            v46 = *(uint32_u *)v34;
                            v41 = v41 + 12;
                            v42 = v45;
                        } while ((int32_t)(v45 - (uint32_t)v30) < v46);
                        v40 = v46;
                        v19 = (struct s_140474e10_33 *)local_e8;
                    }
                    v30 = (uint32_t)v30 + v40;
                continue_b18:
                    v47 = v31 + 1;
                    v28 = (struct s_140474e10_36 *)v19->f0x278_64;
                    v29 = v29 + 344;
                    v31 = v47;
                } while (v31 < *(int32_u *)(v28->f0x60_64 + 104));
                v24 = (struct class_141b98500 *)local_1c0;
                v18 = local_204;
                v17 = local_180;
                this = (struct class_141b9d2a0 *)local_f0;
            }
            v48 = (struct s_140417690_0 *)sub_14047d910(v19, local_a8);
            v49 = local_1c4;
            a2 = (void *)local_108;
            sub_140a194c0(local_1f0, a2, v48, v24, (uint8_t)v49, 0, 0);
            sub_140a0a320(local_1f0);
            v1 = v49;
        continue_b21:
            v50 = v18 + 1;
            local_204 = v50;
            v17 = v17 + 8;
            local_180 = v17;
            v2 = (struct s_140474e10_32 *)this->f0xe8_64;
            v18 = v50;
        } while (v18 < (int32_t)v2->f0x3f8_32);
    }
    local_200 = 0;
    *(uint64_u *)local_1f8 = 0;
    sub_1407b5ee0(this->f0xe8_64, &local_200);
    if (*(int32_u *)local_1f8 >= 1) {
        v51 = 0;
        v52 = 0;
        do {
            v53 = *(uint64_u *)(v51 + local_200);
            v54 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            local_237 = 0xff00;
            local_238 = 0;
            local_235 = 255;
            sub_1402d2e70(local_1e0, &local_238);
            ((fn_t)v54)(a2, this->f0xe8_64 + 144, v53 + 144, local_1e0, v1, 0x41200000) /* likely */;
            v55 = v52 + 1;
            v51 = v51 + 8;
            v52 = v55;
        } while (v52 < *(int32_u *)local_1f8);
    }
    v56 = (struct s_140474e10_32 *)this->f0xe8_64;
    if ((int32_t)v56->f0x438_32 >= 1) {
        v57 = 0;
        v58 = 0;
        do {
            v59 = *(uint64_u *)(v57 + v56->f0x430_64);
            if (v59 != 0) {
                v60 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                local_237 = 0;
                local_238 = 255;
                local_235 = 255;
                sub_1402d2e70(local_1e0, &local_238);
                ((fn_t)v60)(a2, this->f0xe8_64 + 144, v59 + 144, local_1e0, v1, 0x40a00000) /* likely */;
            }
            v61 = v58 + 1;
            v56 = (struct s_140474e10_32 *)this->f0xe8_64;
            v57 = v57 + 8;
            v58 = v61;
        } while (v58 < (int32_t)v56->f0x438_32);
    }
    *(uint64_u *)local_1f8 = 0;
    v62 = local_200;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
    }
    return;
}
