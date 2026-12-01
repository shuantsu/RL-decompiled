/* class_141d52290::vf1 @ 0x140b53710
 * name: class_141d52290::vf1 (vtable); C name class_141d52290__vf1
 * 1519 bytes, 21 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b537d1 sqrt (import)
 *   0x140b537fe sub_140a6a760
 *   0x140b5380f sub_140a5e350
 *   0x140b53839 sub_140411410
 *   0x140b538c6 sub_140375a70
 *   0x140b53a48 sub_140b4a2a0
 *   0x140b53c80 sub_140453f80
 *   0x140b53cb4 sub_140324820
 *   0x140b53cc4 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d52290 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141d52290 vtable_141d52290 [code]
 * interface:
 *   signature: void class_141d52290__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b53710_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b53710_33 * */
    uint8_t _pad_0x18[936];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53710_3) == 972, "");

struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x90_8, f0x168_32, f0x174_32, f0x18c_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32 */

struct class_141d52290; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_8, f0x10_32, f0x14_32, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_32 */

struct s_140b53710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[72];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[72];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53710_32) == 304, "");

struct s_140b53710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b53710_33) == 44, "");

// 0x140b53710 class_141d52290__vf1 (1519 bytes)
// likely: that there is no result (heuristic)
void class_141d52290__vf1(struct class_141d52290 *this, struct class_141d522a8 *a2, uint64_t a3, struct s_140b53710_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v23, v24, v25, v26, v27;
    uint128_t v9, v21, v32, v33, v34, v35, v36, v37, v38;
    double v10;
    uint64_t v11, v12, v16, v17, v22, v40;
    void *v13, *v14;
    uint32_t v15, v20, v28, v29, v30, v31;
    int32_t v18, v39;
    struct s_140b53710_32 *v19;
    uint64_t local_358;
    uint64_t local_350;
    uint32_t local_348;
    uint64_t local_340;
    uint8_t local_338[8];
    uint32_t local_330;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint8_t local_308[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_298[16];
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[192];
    uint64_t local_148;
    uint64_t local_138;
    uint32_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint16_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_c8;
    uint64_t local_c0;

    local_2c8 = a3;
    v1 = a2->f0x58_f32;
    v2 = a2->f0x54_f32;
    v3 = a2->f0x50_f32;
    v4 = a4->f0x3c8_f32 - v1;
    v5 = a4->f0x3c4_f32 - v2;
    v6 = a4->f0x3c0_f32 - v3;
    v7 = v4 * v4;
    v8 = v6 * v6 + v5 * v5 + v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v8, v7) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    local_328 = as_u32(v3);
    local_324 = as_u32(v2);
    local_320 = as_u32(v1);
    sub_140a6a760(a4, local_218, &local_328);
    sub_140a5e350(a4, &local_2a8, &local_328);
    *(uint32_u *)local_338 = local_2a8;
    *(uint32_u *)&local_338[4] = local_2a4;
    local_330 = 0;
    sub_140411410(local_208);
    v11 = local_148;
    v12 = (v11 != 0 ? 0 : (uint64_t)local_208) | v11;
    local_120 = local_120 | 1;
    *(uint64_u *)(v12 + 128) = 0;
    local_f0 = this->f0x1e0_64;
    local_100 = 80;
    *(uint64_u *)(v12 + 168) = 0;
    *(uint16_u *)(v12 + 176) = 0;
    local_110 = 0;
    *(uint128_u *)v12 = *(uint128_u *)((void *)a2 + 32);
    v13 = (void *)a2 + 48;
    *(uint128_u *)(v12 + 16) = *(uint128_u *)v13;
    v14 = (void *)a2 + 64;
    *(uint128_u *)(v12 + 32) = *(uint128_u *)v14;
    *(uint128_u *)(v12 + 48) = *(uint128_u *)&a2->f0x50_32;
    *(uint128_u *)(v12 + 64) = sub_140375a70(0, *(uint128_u *)v13, *(uint128_u *)v14, *(uint128_u *)&a2->f0x50_32);
    *(uint128_u *)(v12 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v12 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v12 + 112) = __clobbered_xmm3;
    *(uint32_u *)(v12 + 136) = 0;
    *(uint32_u *)(v12 + 148) = 0;
    *(uint32_u *)(v12 + 152) = 3;
    v15 = a5 & 7;
    a5 = v15;
    local_120 = (((a2->f0x174_32 & 1) | (v15 << 11)) << 3) | (0.0f > a2->f0x60_f32 ? (uint32_t)2 : 0) | (local_120 & 0xfffe07f5);
    *(uint32_u *)(v12 + 140) = 2;
    local_120 = (local_120 & 0xffbff83f) | 0x20;
    local_e0 = 0;
    *(uint64_u *)local_308 = 0;
    *(uint64_u *)&local_308[8] = 0x3f80000000000000;
    if ((int32_t)this->f0x1f8_32 >= 1) {
        v16 = *(uint64_u *)local_338;
        v17 = 0;
        v18 = 0;
        do {
            if (*(int32_u *)(v17 + this->f0x1f0_64) > -1) goto continue_b17;
            v19 = (struct s_140b53710_32 *)this->f0x1e8_64;
            local_2c0 = v16;
            local_2b8 = local_330;
            if ((uint64_t)this != 0xfffffffffffffff8) {
                if ((a2->f0x90_8 & 0x40) == 0) {
                    v20 = 0;
                } else if (*(uint32_u *)&g_1423b8e00 == 0) {
                    v20 = 0;
                } else {
                    *(uint64_u *)local_298 = 0;
                    *(uint64_u *)&local_298[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
                    v21 = *(uint128_u *)local_298;
                    if (((uint64_t)v21 | (uint64_t)v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                        v20 = 0;
                    } else {
                        v20 = 1;
                    }
                }
                sub_140b4a2a0(this, &local_2c0, local_338, a4, (float)v10, (void *)this + 8, &local_288, v20);
                v22 = local_280;
                if (v22 != 0) {
                    v23 = as_f32(local_278);
                    *(float_u *)local_308 = v23 * this->f0x10_f32;
                    *(float_u *)&local_308[4] = v23 * this->f0x14_f32;
                    *(uint32_u *)&local_308[8] = local_274;
                    *(uint32_u *)&local_308[12] = local_270;
                    *(uint32_u *)local_2e8 = local_268;
                    *(uint32_u *)&local_2e8[4] = 0;
                    v24 = as_f32(local_264);
                    *(float_u *)local_2d8 = v24;
                    v25 = as_f32(local_260);
                    *(float_u *)&local_2d8[4] = v25;
                    v26 = as_f32(local_25c);
                    *(float_u *)&local_2d8[8] = v26;
                    v27 = as_f32(local_258);
                    *(float_u *)&local_2d8[12] = v27;
                    if ((this->f0xc_8 & 8) != 0) {
                        *(float_u *)local_2d8 = v24 * a2->f0x1a0_f32;
                        *(float_u *)&local_2d8[4] = v25 * a2->f0x1a4_f32;
                        *(float_u *)&local_2d8[8] = v26 * a2->f0x1a8_f32;
                        *(float_u *)&local_2d8[12] = v27 * a2->f0x1ac_f32;
                    }
                    v28 = local_284;
                    v29 = local_288;
                    v30 = this->f0x8_32;
                    v31 = a2->f0x18c_32;
                    *(uint64_u *)v19 = 0;
                    *(uint64_u *)((void *)v19 + 8) = 0x3f80000000000000;
                    v32 = *(uint128_u *)local_308;
                    *(uint128_u *)((void *)v19 + 16) = v32;
                    v33 = insert128((uint128_t)(((uint64_t)v28 << 32) | 0), v29, 0, 32);
                    v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), v30, 0, 32);
                    v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), v31, 0, 32);
                    v36 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                    *(uint128_u *)((void *)v19 + 32) = v36;
                    v37 = *(uint128_u *)local_2e8;
                    *(uint128_u *)((void *)v19 + 48) = v37;
                    v38 = *(uint128_u *)local_2d8;
                    *(uint128_u *)((void *)v19 + 64) = v38;
                    *(uint64_u *)((void *)v19 + 80) = 0;
                    *(uint64_u *)((void *)v19 + 88) = 0x3f80000000000000;
                    *(uint128_u *)((void *)v19 + 96) = v32;
                    *(uint128_u *)((void *)v19 + 112) = v36;
                    *(uint128_u *)((void *)v19 + 128) = v37;
                    *(uint128_u *)((void *)v19 + 144) = v38;
                    *(uint64_u *)((void *)v19 + 160) = 0;
                    *(uint64_u *)((void *)v19 + 168) = 0x3f80000000000000;
                    *(uint128_u *)((void *)v19 + 176) = v32;
                    *(uint128_u *)((void *)v19 + 192) = v36;
                    *(uint128_u *)((void *)v19 + 208) = v37;
                    *(uint128_u *)((void *)v19 + 224) = v38;
                    *(uint64_u *)((void *)v19 + 240) = 0;
                    *(uint64_u *)((void *)v19 + 248) = 0x3f80000000000000;
                    *(uint128_u *)((void *)v19 + 256) = v32;
                    *(uint128_u *)((void *)v19 + 272) = v36;
                    *(uint128_u *)((void *)v19 + 288) = v37;
                    *(uint128_u *)((void *)v19 + 304) = v38;
                    v19->f0x38_64 = 0;
                    v19->f0x88_32 = 0;
                    v19->f0x8c_32 = 0x3f800000;
                    v19->f0xd8_64 = 0x3f800000;
                    v19->f0x128_32 = 0x3f800000;
                    v19->f0x12c_32 = 0x3f800000;
                    local_108 = (uint64_t)v19;
                    local_120 = (local_120 & 0xfffe3fff) | (a5 << 14);
                    local_e8 = v22;
                    local_c8 = 0;
                    local_c0 = 0;
                    local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_238 = u128(0x3f80000000000000, 0x3f8000003f800000);
                    local_228 = u128(0x3f80000000000000, 0x3f800000);
                    local_340 = (uint64_t)&local_c8;
                    local_348 = a2->f0x168_32;
                    local_350 = a2->f0x10_64;
                    local_358 = (uint64_t)&local_248;
                    sub_140453f80(local_2c8);
                    goto continue_b17;
                }
            }
        continue_b17:
            v39 = v18 + 1;
            v17 = v17 + 8;
            v18 = v39;
        } while (v18 < (int32_t)this->f0x1f8_32);
    }
    local_138 = 0;
    v40 = local_148;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return;
}
