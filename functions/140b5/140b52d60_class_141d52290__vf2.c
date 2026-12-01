/* class_141d52290::vf2 @ 0x140b52d60
 * name: class_141d52290::vf2 (vtable); C name class_141d52290__vf2
 * 2469 bytes, 26 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b52e10 sub_140a6a760
 *   0x140b52e20 sub_140a64800
 *   0x140b52e78 sqrt (import)
 *   0x140b52e92 sub_140a5e350
 *   0x140b52ed0 sub_140842df0
 *   0x140b53033 (indirect)
 *   0x140b53060 sub_140842df0
 *   0x140b5306c sub_140411410
 *   0x140b532f5 sub_140b4a2a0
 *   0x140b53668 sub_140453f80
 *   0x140b5369d sub_140324820
 *   0x140b536ad __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d52290 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d52290 vtable_141d52290 [code]
 * interface:
 *   signature: void class_141d52290__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b52d60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b52d60_32 * */
    uint8_t _pad_0x18[872];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    union { uint32_t f0x39c_32; float f0x39c_f32; };
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b52d60_3) == 972, "");

struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x90_8, f0x168_32, f0x174_8, f0x174_32, f0x18c_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32 */

struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_32 */

struct s_140b52d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b52d60_32) == 44, "");

// 0x140b52d60 class_141d52290__vf2 (2469 bytes)
// likely: that there is no result (heuristic)
void class_141d52290__vf2(struct class_141d52290 *this, struct class_141d522a8 *a2, void *a3, struct s_140b52d60_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v23, v24, v25, v26, v30, v31, v33, v34,
        v35, v36, v37, v42, v43, v44, v45, v46;
    uint128_t v4, v29, v38, v39, v40, v41, v51, v52, v53, v54, v55, v56, v57;
    double v5;
    uint64_t v15, v16, v18, v21, v32, v59;
    uint32_t v17, v28, v47, v48, v49, v50;
    int32_t v19, v20, v58;
    void *v22, *v27;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint32_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_3a8[4];
    uint32_t local_3a0;
    uint32_t local_39c;
    uint32_t local_398;
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint32_t local_378;
    uint8_t local_368[16];
    uint8_t local_348[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint64_t local_308;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[192];
    uint64_t local_198;
    uint64_t local_188;
    uint32_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint16_t local_150;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_118[16];
    uint8_t local_108[16];

    local_308 = (uint64_t)a3;
    local_390 = a2->f0x50_32;
    local_38c = a2->f0x54_32;
    local_388 = a2->f0x58_32;
    sub_140a6a760(a4, local_298, &local_390);
    sub_140a64800(a4, local_298, local_2a8);
    v1 = a4->f0x3c8_f32 - as_f32(local_388);
    v2 = a4->f0x3c4_f32 - as_f32(local_38c);
    v3 = a4->f0x3c0_f32 - as_f32(local_390);
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v3 * v3 + v2 * v2 + v1 * v1));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = as_f64((uint64_t)sqrt(a4, local_298, local_2a8) /* likely */);
    } else {
        v5 = as_f64((uint64_t)v_fsqrt64x2(v4));
    }
    sub_140a5e350(a4, &local_2f8, &local_390);
    if ((int8_t)a2->f0x174_8 <= -1) {
        *(uint16_u *)&local_3a8[1] = 0xff00;
        *(uint8_t *)local_3a8 = 0;
        *(uint8_t *)&local_3a8[3] = 255;
        sub_140842df0(a3, &local_390, 25.0f, *(uint32_u *)local_3a8, 2);
    }
    v6 = as_f32(local_2f8);
    local_380 = as_u32(v6);
    v7 = as_f32(local_2f4);
    local_37c = as_u32(v7);
    local_378 = 0;
    v8 = as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v9 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v10 = as_f32(local_2f0);
    v11 = v8 * a4->f0x39c_f32 + v9 * a4->f0x38c_f32 + v10 * a4->f0x3ac_f32 + a4->f0x3bc_f32;
    v12 = (v9 * a4->f0x380_f32 + v8 * a4->f0x390_f32 + v10 * a4->f0x3a0_f32 + a4->f0x3b0_f32) / v11;
    v13 = (v8 * a4->f0x394_f32 + v9 * a4->f0x384_f32 + v10 * a4->f0x3a4_f32 + a4->f0x3b4_f32) / v11;
    v14 = (v8 * a4->f0x398_f32 + v9 * a4->f0x388_f32 + v10 * a4->f0x3a8_f32 + a4->f0x3b8_f32) / v11;
    if ((int8_t)a2->f0x174_8 <= -1) {
        *(uint64_u *)local_118 = 0x3f8000003f800000;
        *(uint64_u *)&local_118[8] = 0x3f80000000000000;
        local_3a0 = as_u32(v12);
        local_39c = as_u32(v13);
        local_398 = as_u32(v14);
        VCALL(a3, 6)(a3, &local_390, &local_3a0, local_118, 2, 0) /* likely */;
        local_3a0 = as_u32(v12);
        local_39c = as_u32(v13);
        local_398 = as_u32(v14);
        sub_140842df0(a3, &local_3a0, 25.0f, 0xff00ff00, 2);
    }
    sub_140411410(local_258);
    v15 = local_198;
    v16 = (v15 != 0 ? 0 : (uint64_t)local_258) | v15;
    local_170 = local_170 | 1;
    *(uint64_u *)(v16 + 128) = 0;
    local_140 = this->f0x1e0_64;
    local_150 = 80;
    *(uint64_u *)(v16 + 168) = 0;
    *(uint16_u *)(v16 + 176) = 0;
    local_160 = 0;
    *(uint128_u *)v16 = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)(v16 + 16) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)(v16 + 32) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)(v16 + 48) = *(uint128_u *)&g_1422b4c20;
    *(uint128_u *)(v16 + 64) = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)(v16 + 80) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)(v16 + 96) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)(v16 + 112) = *(uint128_u *)&g_1422b4c20;
    *(uint32_u *)(v16 + 136) = 0;
    *(uint32_u *)(v16 + 148) = 0;
    *(uint32_u *)(v16 + 152) = 3;
    v17 = a5 & 7;
    a5 = v17;
    local_170 = (((a2->f0x174_32 & 1) | (v17 << 11)) << 3) | (0.0f > a2->f0x60_f32 ? (uint32_t)2 : 0) | (local_170 & 0xfffe07f5);
    *(uint32_u *)(v16 + 140) = 2;
    local_170 = (local_170 & 0xffbff83f) | 0x20;
    local_130 = 0;
    *(uint64_u *)local_348 = 0;
    *(uint64_u *)&local_348[8] = 0x3f80000000000000;
    if ((int32_t)this->f0x1f8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(v18 + this->f0x1f0_64);
            if (v20 < 0) goto continue_b22;
            v21 = ((int64_t)(v20 << 2) + 4) * 80 + this->f0x1e8_64;
            v22 = (void *)((int64_t)v20 * 456 + this->f0x1d0_64);
            if (v22 != NULL) {
                v23 = *(float_u *)v22;
                v24 = 1.0f - v23;
                v25 = v24 * v7 - v7 * v23;
                v26 = v24 * v6 - v6 * v23;
                local_3a0 = as_u32(v26);
                local_39c = as_u32(v25);
                local_398 = 0;
                v27 = v22 + 4;
                if ((*(uint8_t *)v27 & 1) != 0) {
                    if ((a2->f0x90_8 & 0x40) == 0) {
                        v28 = 0;
                    } else if (*(uint32_u *)&g_1423b8e00 == 0) {
                        v28 = 0;
                    } else {
                        *(uint64_u *)local_108 = 0;
                        *(uint64_u *)&local_108[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
                        v29 = *(uint128_u *)local_108;
                        if (((uint64_t)v29 | (uint64_t)v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            v28 = 0;
                        } else {
                            v28 = 1;
                        }
                    }
                    sub_140b4a2a0(this, &local_3a0, &local_380, a4, (float)v5, v22, &local_2e8, v28);
                    v30 = v26 + as_f32(local_2b4);
                    local_3a0 = as_u32(v30);
                    v31 = as_f32(local_2b0) + v25;
                    local_39c = as_u32(v31);
                    local_398 = as_u32(as_f32(local_2ac) + 0.0f);
                    v32 = local_2e0;
                    if (v32 != 0) {
                        v33 = v31 * a4->f0x39c_f32 + v30 * a4->f0x38c_f32 + a4->f0x3ac_f32 * 0.1f + a4->f0x3bc_f32;
                        v34 = 1.0f / v33;
                        v35 = (v31 * a4->f0x390_f32 + v30 * a4->f0x380_f32 + a4->f0x3a0_f32 * 0.1f + a4->f0x3b0_f32) / v33;
                        v36 = (v31 * a4->f0x394_f32 + v30 * a4->f0x384_f32 + a4->f0x3a4_f32 * 0.1f + a4->f0x3b4_f32) / v33;
                        v37 = (v30 * a4->f0x388_f32 + v31 * a4->f0x398_f32 + a4->f0x3a8_f32 * 0.1f + a4->f0x3b8_f32) / v33;
                        *(uint32_u *)&local_368[12] = 0x3f800000;
                        v38 = insert128(*(uint128_u *)local_368, as_u32(v35), 0, 32);
                        v39 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(v36), 0, 32);
                        v40 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(v37), 0, 32);
                        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                        *(uint128_u *)local_368 = v41;
                        v42 = as_f32(local_2d8);
                        *(float_u *)local_348 = v42 * *(float_u *)(v22 + 8) * v34;
                        *(float_u *)&local_348[4] = v42 * *(float_u *)(v22 + 12) * v34;
                        *(uint32_u *)&local_348[8] = local_2d4;
                        *(uint32_u *)&local_348[12] = local_2d0;
                        *(uint32_u *)local_328 = local_2c8;
                        *(uint32_u *)&local_328[4] = 0;
                        v43 = as_f32(local_2c4);
                        *(float_u *)local_318 = v43;
                        v44 = as_f32(local_2c0);
                        *(float_u *)&local_318[4] = v44;
                        v45 = as_f32(local_2bc);
                        *(float_u *)&local_318[8] = v45;
                        v46 = as_f32(local_2b8);
                        *(float_u *)&local_318[12] = v46;
                        if ((*(uint8_t *)v27 & 8) != 0) {
                            *(float_u *)local_318 = v43 * a2->f0x1a0_f32;
                            *(float_u *)&local_318[4] = v44 * a2->f0x1a4_f32;
                            *(float_u *)&local_318[8] = v45 * a2->f0x1a8_f32;
                            *(float_u *)&local_318[12] = v46 * a2->f0x1ac_f32;
                        }
                        v47 = local_2e4;
                        v48 = local_2e8;
                        v49 = *(uint32_u *)v22;
                        v50 = a2->f0x18c_32;
                        *(uint128_u *)v21 = v41;
                        v51 = *(uint128_u *)local_348;
                        *(uint128_u *)(v21 + 16) = v51;
                        v52 = insert128((uint128_t)(((uint64_t)v47 << 32) | 0), v48, 0, 32);
                        v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), v49, 0, 32);
                        v54 = insert128(v_shuffle32x4(v53, v53, 3, 1, 6, 4), v50, 0, 32);
                        v55 = v_shuffle32x4(v54, v54, 1, 2, 7, 4);
                        *(uint128_u *)(v21 + 32) = v55;
                        v56 = *(uint128_u *)local_328;
                        *(uint128_u *)(v21 + 48) = v56;
                        v57 = *(uint128_u *)local_318;
                        *(uint128_u *)(v21 + 64) = v57;
                        *(uint128_u *)(v21 + 80) = v41;
                        *(uint128_u *)(v21 + 96) = v51;
                        *(uint128_u *)(v21 + 112) = v55;
                        *(uint128_u *)(v21 + 128) = v56;
                        *(uint128_u *)(v21 + 144) = v57;
                        *(uint128_u *)(v21 + 160) = v41;
                        *(uint128_u *)(v21 + 176) = v51;
                        *(uint128_u *)(v21 + 192) = v55;
                        *(uint128_u *)(v21 + 208) = v56;
                        *(uint128_u *)(v21 + 224) = v57;
                        *(uint128_u *)(v21 + 240) = v41;
                        *(uint128_u *)(v21 + 256) = v51;
                        *(uint128_u *)(v21 + 272) = v55;
                        *(uint128_u *)(v21 + 288) = v56;
                        *(uint128_u *)(v21 + 304) = v57;
                        *(uint64_u *)(v21 + 56) = 0;
                        *(uint32_u *)(v21 + 136) = 0;
                        *(uint32_u *)(v21 + 140) = 0x3f800000;
                        *(uint64_u *)(v21 + 216) = 0x3f800000;
                        *(uint32_u *)(v21 + 296) = 0x3f800000;
                        *(uint32_u *)(v21 + 300) = 0x3f800000;
                        local_158 = v21;
                        local_170 = (local_170 & 0xfffe3fff) | (a5 << 14);
                        local_138 = v32;
                        *(uint64_u *)local_118 = 0;
                        *(uint64_u *)&local_118[8] = 0;
                        local_288 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        local_278 = u128(0x3f80000000000000, 0x3f8000003f800000);
                        local_268 = u128(0x3f80000000000000, 0x3f800000);
                        local_3b0 = (uint64_t)local_118;
                        local_3b8 = a2->f0x168_32;
                        local_3c0 = a2->f0x10_64;
                        local_3c8 = (uint64_t)&local_288;
                        sub_140453f80(local_308);
                        goto continue_b22;
                    }
                }
            }
        continue_b22:
            v58 = v19 + 1;
            v18 = v18 + 8;
            v19 = v58;
        } while (v19 < (int32_t)this->f0x1f8_32);
    }
    local_188 = 0;
    v59 = local_198;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
    }
    return;
}
