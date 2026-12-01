/* class_141d55e10::vf4 @ 0x140b48360
 * name: class_141d55e10::vf4 (vtable); C name class_141d55e10__vf4
 * 4411 bytes, 62 blocks, 881 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b483df sub_140477ea0
 *   0x140b48497 sub_140b4f400
 *   0x140b48523 atan2f (import)
 *   0x140b48566 sub_140411410
 *   0x140b4862f sub_140b5b6e0
 *   0x140b48641 sub_140b4b7f0
 *   0x140b4864d sub_140411410
 *   0x140b488d6 class_141d55d48::class_141d55d48
 *   0x140b4894c sub_140453f80
 *   0x140b4899b sub_140453f80
 *   0x140b489a5 class_141b984c0::~class_141b984c0
 *   0x140b48a2d sub_140453f80
 *   0x140b48a7b sub_140453f80
 *   0x140b48b52 (indirect)
 *   0x140b48e40 (indirect)
 *   0x140b48e62 (indirect)
 *   0x140b48e84 (indirect)
 *   0x140b48ea6 (indirect)
 *   0x140b48ece sub_140b4b7f0
 *   0x140b4914a (indirect)
 *   0x140b49170 (indirect)
 *   0x140b49195 (indirect)
 *   0x140b491b9 (indirect)
 *   0x140b49253 sub_140b5b830
 *   0x140b49270 sub_140324820
 *   0x140b49293 sub_140324820
 *   0x140b492e4 sub_140542370
 *   0x140b493a2 sub_14040a3c0
 *   0x140b4946f __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 addr|arg|stored
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d55e10 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d55e10 vtable_141d55e10 [code]
 * interface:
 *   signature: void class_141d55e10__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b48360_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b48360_34 * */
    uint8_t _pad_0x18[144];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48360_2) == 204, "");

struct class_141d55e10; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_32, f0x90_32, f0xe8_64 */

struct s_140b48360_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[4];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[4];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            uint8_t _pad_0xfc[4];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint8_t _pad_0x10c[372];
            uint8_t f0x280_8;
            uint8_t _pad_0x281[103];
            union { uint32_t f0x2e8_32; float f0x2e8_f32; };
            uint8_t _pad_0x2ec[100];
            uint64_t f0x350_64; /* struct s_140b48360_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint32_t f0x280_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48360_32) == 856, "");

struct s_140b48360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[112];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[16];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[4];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[64];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[3948];
    uint32_t f0x10f8_32;
    uint32_t f0x10fc_32;
    uint8_t _pad_0x1100[48];
    uint32_t f0x1130_32;
    uint8_t _pad_0x1134[244];
    uint32_t f0x1228_32;
    uint8_t _pad_0x122c[4];
    union { uint32_t f0x1230_32; float f0x1230_f32; };
    uint32_t f0x1234_32;
    uint32_t f0x1238_32;
    uint8_t _pad_0x123c[132];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48360_33) == 4804, "");

struct s_140b48360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48360_34) == 64, "");

// 0x140b48360 class_141d55e10__vf4 (4411 bytes)
// likely: that there is no result (heuristic)
void class_141d55e10__vf4(struct class_141d55e10 *this, void *a2, struct s_140b48360_2 *a3, uint32_t a4)
{
    struct s_140b48360_32 *v1, *v8, *v48, *v65;
    struct s_140b48360_33 *v2;
    uint64_t v3, v14, v15, v19, v20, v25, v29, v30, v32, v33, v39, v42, v81, v82;
    struct s_140b48360_34 *v4;
    uint32_t v5, v17, v23, v24, v26, v27, v28, v31, v34, v35, v38, v78, v83;
    uint128_t v6, v7, v79, v80, v84, v85;
    float v9, v10, v11, v12, v13, v41, v43, v44, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v86, v87, v88;
    void *v16, *v18, *v21, *v22, *v40, *v52, *v89;
    int32_t v36, v37, v45, v46, v47;
    uint64_t local_578;
    uint64_t local_570;
    uint32_t local_568;
    uint64_t local_560;
    uint32_t local_558;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint8_t local_540[8];
    uint32_t local_538;
    uint32_t local_530;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_510;
    uint32_t local_50c;
    uint32_t local_508;
    uint64_t local_500;
    uint128_t local_4f8;
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[384];
    uint8_t local_318[192];
    uint64_t local_258;
    uint64_t local_248;
    uint32_t local_230;
    uint64_t local_220;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1d8[192];
    uint64_t local_118;
    uint64_t local_108;
    uint32_t local_f0;
    uint64_t local_e0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_98[16];

    local_558 = a4;
    local_500 = (uint64_t)a3;
    v1 = (struct s_140b48360_32 *)this->f0xe8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b48360_33 *)v1->f0x350_64;
        if (v2 != NULL) {
            v3 = sub_140477ea0(this, a3);
            if ((uint8_t)v3 == local_558) {
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v4 = (struct s_140b48360_34 *)a3->f0x10_64;
                    if (v4->f0x3c_32 == 0 && v2->f0x144_32 != 0 && (v1->f0x280_32 & 0x200) != 0) {
                        *(uint64_u *)local_98 = 0;
                        v5 = v4->f0x28_64;
                        *(uint64_u *)&local_98[8] = v5 & 0x20000000;
                        v6 = *(uint128_u *)local_98;
                        if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            *(uint64_u *)local_98 = 0;
                            *(uint64_u *)&local_98[8] = v5 & 8;
                            v7 = *(uint128_u *)local_98;
                            if ((uint64_t)(v7 | v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                                sub_140b4f400((void *)v2 + 4608);
                            }
                        }
                    }
                }
                v8 = (struct s_140b48360_32 *)this->f0xe8_64;
                *(ptr_u *)local_540 = (void *)v8 + 208;
                v9 = a3->f0xc8_f32;
                v10 = a3->f0xb8_f32;
                v11 = a3->f0xa8_f32;
                v12 = v9 * v2->f0x60_f32;
                v13 = v2->f0x70_f32 * 0.0f;
                atan2f(v11 * v2->f0x44_f32 + v10 * v2->f0x54_f32 + v9 * v2->f0x64_f32 + v2->f0x74_f32 * 0.0f, v10 * v2->f0x50_f32 + v11 * v2->f0x40_f32 + v12 + v13, v13, v12) /* likely */;
                sub_140411410(local_318);
                v14 = local_258;
                v15 = (v14 != 0 ? 0 : (uint64_t)local_318) | v14;
                v16 = (void *)this + 264;
                local_220 = (uint64_t)v16;
                *(uint128_u *)v15 = *(uint128_u *)&v8->f0xd0_32;
                *(uint128_u *)(v15 + 16) = *(uint128_u *)&v8->f0xe0_32;
                *(uint128_u *)(v15 + 32) = *(uint128_u *)&v8->f0xf0_32;
                *(uint128_u *)(v15 + 48) = *(uint128_u *)&v8->f0x100_32;
                *(uint128_u *)(v15 + 64) = *(uint128_u *)&v2->f0x40_32;
                *(uint128_u *)(v15 + 80) = *(uint128_u *)&v2->f0x50_32;
                *(uint128_u *)(v15 + 96) = *(uint128_u *)&v2->f0x60_32;
                *(uint128_u *)(v15 + 112) = *(uint128_u *)&v2->f0x70_32;
                v17 = (local_558 & 7) << 14;
                local_230 = (local_230 & 0xfffe3ff7) | v17;
                *(uint32_u *)(v15 + 136) = 0;
                *(uint32_u *)(v15 + 148) = 0;
                v18 = (void *)(v15 + 152);
                *(uint32_u *)v18 = v2->f0x138_32 - 1;
                local_230 = local_230 & 0xffbfffef;
                local_1f0 = 0;
                sub_140b5b6e0(v2);
                sub_140b4b7f0(v2, &local_550, &local_520);
                sub_140411410(local_1d8);
                v19 = local_118;
                v20 = (v19 != 0 ? 0 : (uint64_t)local_1d8) | v19;
                local_e0 = (uint64_t)v16;
                v21 = *(ptr_u *)local_540;
                *(uint128_u *)v20 = *(uint128_u *)v21;
                *(uint128_u *)(v20 + 16) = *(uint128_u *)(v21 + 16);
                *(uint128_u *)(v20 + 32) = *(uint128_u *)(v21 + 32);
                *(uint128_u *)(v20 + 48) = *(uint128_u *)(v21 + 48);
                *(uint128_u *)(v20 + 64) = *(uint128_u *)&v2->f0x40_32;
                *(uint128_u *)(v20 + 80) = *(uint128_u *)&v2->f0x50_32;
                *(uint128_u *)(v20 + 96) = *(uint128_u *)&v2->f0x60_32;
                *(uint128_u *)(v20 + 112) = *(uint128_u *)&v2->f0x70_32;
                local_f0 = (local_f0 & 0xfffe3ff7) | v17;
                *(uint32_u *)(v20 + 136) = 0;
                *(uint32_u *)(v20 + 148) = 0;
                *(uint32_u *)(v20 + 152) = *(uint32_u *)((void *)v2 + (int64_t)(int32_t)(1 - v2->f0x12c0_32) * 80 + 4168) - 1;
                local_f0 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_f0 & 0xfffff81d);
                *(uint32_u *)(v20 + 140) = v2->f0x1130_32 / 3;
                local_f0 = local_f0 & 0xffbfffef;
                local_b0 = 0;
                if (v2->f0x188_32 != 0) {
                    if (*(uint32_u *)((void *)v2 + ((int64_t)(int32_t)(1 - v2->f0x12c0_32) << 2) + 20) != 0) {
                        v22 = (void *)v2 + 4416;
                    } else {
                        v22 = (void *)v2 + 4480;
                    }
                    *(ptr_u *)(v15 + 128) = v22;
                    v23 = *(uint32_u *)((void *)v2 + ((int64_t)(int32_t)(1 - v2->f0x12c0_32) << 2) + 8);
                    if (!(0.0f > this->f0x60_f32)) {
                        if (v23 != 0) {
                            v24 = 2;
                        } else {
                            v24 = 0;
                        }
                    } else if (v23 == 0) {
                        v24 = 2;
                    } else {
                        v24 = 0;
                    }
                    local_230 = (local_230 & 0xfffff81d) | v24;
                    *(uint32_u *)(v15 + 140) = (int32_t)v2->f0x13c_32 / 3;
                    v25 = (int64_t)(int32_t)(1 - v2->f0x12c0_32) * 696;
                    local_200 = (uint64_t)v2 + 472 + v25;
                    local_c0 = (uint64_t)v2 + 1864 + v25;
                    *(ptr_u *)(v20 + 128) = (void *)v2 + 4352;
                } else {
                    v26 = v2->f0x10f8_32;
                    v27 = v2->f0x10fc_32;
                    local_230 = local_230 & 0xfffff81f;
                    local_200 = (uint64_t)v2 + 3256;
                    *(ptr_u *)(v15 + 128) = (void *)v2 + 4544;
                    *(uint32_u *)v18 = (v27 + 1) * (v26 + 1) - 1;
                    *(uint32_u *)(v15 + 140) = (v27 * v26) << 1;
                    local_230 = (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_230 & 0xfffffffd);
                }
                local_4f8 = u128(0x3f80000000000000, 0x3ba3d70a3f333333);
                if (v2->f0x144_32 == 0 || (*(uint32_u *)(this->f0xe8_64 + 640) & 0x200) == 0) {
                    v28 = this->f0x90_32;
                    v29 = (uint64_t)this + ((uint64_t)((uint32_t)((uint64_t)v28 >> 6) & 1) << 3) + 248;
                    local_1f8 = *(uint64_u *)v29;
                    local_b8 = *(uint64_u *)v29;
                    v30 = this->f0x10_64;
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    local_560 = (uint64_t)local_98;
                    local_568 = (v28 >> 6) & 1;
                    local_570 = v30;
                    local_578 = (uint64_t)&g_1422b1520;
                    if (v2->f0x188_32 != 0) {
                        sub_140453f80(a2);
                        *(uint64_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        v31 = (this->f0x90_32 >> 6) & 1;
                        local_560 = (uint64_t)local_98;
                        local_568 = v31;
                        local_570 = this->f0x10_64;
                        local_578 = (uint64_t)&g_1422b1520;
                    }
                    sub_140453f80(a2);
                    v32 = (uint64_t)&g_1422b1520;
                } else {
                    class_141d55d48__ctor((struct class_141d55d48 *)local_498, *(uint64_u *)((void *)this + ((uint64_t)((uint32_t)((uint64_t)this->f0x90_32 >> 6) & 1) << 3) + 248), v2);
                    local_1f8 = (uint64_t)local_498;
                    local_b8 = (uint64_t)local_498;
                    v33 = this->f0x10_64;
                    v34 = (this->f0x90_32 >> 6) & 1;
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    local_560 = (uint64_t)local_98;
                    local_568 = v34;
                    local_570 = v33;
                    local_578 = (uint64_t)&g_1422b1520;
                    if (v2->f0x188_32 != 0) {
                        sub_140453f80(a2);
                        *(uint64_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = 0;
                        v35 = (this->f0x90_32 >> 6) & 1;
                        local_560 = (uint64_t)local_98;
                        local_568 = v35;
                        local_570 = this->f0x10_64;
                        local_578 = (uint64_t)&g_1422b1520;
                    }
                    sub_140453f80(a2);
                    class_141b984c0__dtor((struct class_141b984c0 *)local_498);
                    v32 = (uint64_t)&g_1422b1520;
                }
                if ((*(uint8_t *)(this->f0xe8_64 + 640) & 0x10) != 0 && (int32_t)v2->f0x118_32 >= 1) {
                    if ((int32_t)v2->f0xec_32 >= 2) {
                        v36 = v2->f0xe8_32;
                        v37 = 1;
                        do {
                            if (v36 < 2) goto continue_b34;
                            v38 = 1;
                            for (;;) {
                                v39 = (int64_t)(int32_t)((v36 + 1) * v37 + v38) * 12;
                                v40 = (void *)(v2->f0x110_64 + v39);
                                v41 = *(float_u *)(this->f0xe8_64 + 744);
                                v42 = v2->f0x120_64 + v39;
                                v43 = v41 * *(float_u *)(v42 + 8) + *(float_u *)(v40 + 8);
                                v44 = v41 * *(float_u *)(v42 + 4) + *(float_u *)(v40 + 4);
                                local_510 = as_u32(v41 * *(float_u *)v42 + *(float_u *)v40);
                                local_50c = as_u32(v44);
                                local_508 = as_u32(v43);
                                VCALL(a2, 6)(a2, v40, &local_510, v32, 1, 0) /* likely */;
                                v45 = v38 + 1;
                                v46 = v2->f0xe8_32;
                                if (v45 < v46) {
                                    v36 = v46;
                                    v38 = v45;
                                } else {
                                    v36 = v46;
                                    break;
                                }
                            }
                        continue_b34:
                            v47 = v37 + 1;
                            v37 = v47;
                        } while (v37 < (int32_t)v2->f0xec_32);
                    }
                }
                v48 = (struct s_140b48360_32 *)this->f0xe8_64;
                if ((uint8_t)(v48->f0x280_32 & 0x82) == 130) {
                    v49 = v2->f0x1230_f32 * 0.5f;
                    if (v2->f0x144_32 == 0) {
                        v50 = as_f32(v2->f0x1238_32);
                        v51 = as_f32(v2->f0x1234_32);
                    } else {
                        v52 = (void *)v2 + (int64_t)(int32_t)v2->f0x1228_32 * 12;
                        v50 = *(float_u *)(v52 + 4676);
                        v51 = *(float_u *)(v52 + 4672);
                    }
                    v53 = v50 + v49;
                    v54 = v51 + v49;
                    v55 = v50 - v49;
                    v56 = v51 - v49;
                    v57 = v55 * v48->f0xe4_f32 + v56 * v48->f0xd4_f32 + v48->f0xf4_f32 + v48->f0x104_f32;
                    v58 = v56 * v48->f0xd8_f32 + v55 * v48->f0xe8_f32 + v48->f0xf8_f32 + v48->f0x108_f32;
                    local_520 = as_u32(v55 * v48->f0xe0_f32 + v56 * v48->f0xd0_f32 + v48->f0xf0_f32 + v48->f0x100_f32);
                    local_51c = as_u32(v57);
                    local_518 = as_u32(v58);
                    v59 = v53 * v48->f0xe4_f32 + v56 * v48->f0xd4_f32 + v48->f0xf4_f32 + v48->f0x104_f32;
                    v60 = v56 * v48->f0xd8_f32 + v53 * v48->f0xe8_f32 + v48->f0xf8_f32 + v48->f0x108_f32;
                    local_550 = as_u32(v53 * v48->f0xe0_f32 + v56 * v48->f0xd0_f32 + v48->f0xf0_f32 + v48->f0x100_f32);
                    local_54c = as_u32(v59);
                    local_548 = as_u32(v60);
                    v61 = v53 * v48->f0xe4_f32 + v54 * v48->f0xd4_f32 + v48->f0xf4_f32 + v48->f0x104_f32;
                    v62 = v54 * v48->f0xd8_f32 + v53 * v48->f0xe8_f32 + v48->f0xf8_f32 + v48->f0x108_f32;
                    *(float_u *)local_540 = v53 * v48->f0xe0_f32 + v54 * v48->f0xd0_f32 + v48->f0xf0_f32 + v48->f0x100_f32;
                    *(float_u *)&local_540[4] = v61;
                    local_538 = as_u32(v62);
                    v63 = v55 * v48->f0xe4_f32 + v54 * v48->f0xd4_f32 + v48->f0xf4_f32 + v48->f0x104_f32;
                    v64 = v54 * v48->f0xd8_f32 + v55 * v48->f0xe8_f32 + v48->f0xf8_f32 + v48->f0x108_f32;
                    local_530 = as_u32(v54 * v48->f0xd0_f32 + v55 * v48->f0xe0_f32 + v48->f0xf0_f32 + v48->f0x100_f32);
                    local_52c = as_u32(v63);
                    local_528 = as_u32(v64);
                    VCALL(a2, 6)(a2, &local_520, &local_550, v32, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_550, local_540, v32, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, local_540, &local_530, v32, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_530, &local_520, v32, 1, 0) /* likely */;
                }
                v65 = (struct s_140b48360_32 *)this->f0xe8_64;
                if ((uint8_t)(v65->f0x280_32 & 0x21) == 33) {
                    sub_140b4b7f0(v2, &local_520, local_540);
                    v66 = as_f32(local_520);
                    v67 = as_f32(local_51c);
                    v68 = v66 * v65->f0xd4_f32 + v67 * v65->f0xe4_f32 + v65->f0xf4_f32 + v65->f0x104_f32;
                    v69 = v66 * v65->f0xd8_f32 + v67 * v65->f0xe8_f32 + v65->f0xf8_f32 + v65->f0x108_f32;
                    local_4e8 = as_u32(v67 * v65->f0xe0_f32 + v66 * v65->f0xd0_f32 + v65->f0xf0_f32 + v65->f0x100_f32);
                    local_4e4 = as_u32(v68);
                    local_4e0 = as_u32(v69);
                    v70 = *(float_u *)&local_540[4];
                    v71 = v66 * v65->f0xd4_f32 + v70 * v65->f0xe4_f32 + v65->f0xf4_f32 + v65->f0x104_f32;
                    v72 = v66 * v65->f0xd8_f32 + v70 * v65->f0xe8_f32 + v65->f0xf8_f32 + v65->f0x108_f32;
                    local_530 = as_u32(v70 * v65->f0xe0_f32 + v66 * v65->f0xd0_f32 + v65->f0xf0_f32 + v65->f0x100_f32);
                    local_52c = as_u32(v71);
                    local_528 = as_u32(v72);
                    v73 = *(float_u *)local_540;
                    v74 = v73 * v65->f0xd4_f32 + v70 * v65->f0xe4_f32 + v65->f0xf4_f32 + v65->f0x104_f32;
                    v75 = v73 * v65->f0xd8_f32 + v70 * v65->f0xe8_f32 + v65->f0xf8_f32 + v65->f0x108_f32;
                    local_550 = as_u32(v70 * v65->f0xe0_f32 + v73 * v65->f0xd0_f32 + v65->f0xf0_f32 + v65->f0x100_f32);
                    local_54c = as_u32(v74);
                    local_548 = as_u32(v75);
                    v76 = v73 * v65->f0xd4_f32 + v67 * v65->f0xe4_f32 + v65->f0xf4_f32 + v65->f0x104_f32;
                    v77 = v73 * v65->f0xd8_f32 + v67 * v65->f0xe8_f32 + v65->f0xf8_f32 + v65->f0x108_f32;
                    local_510 = as_u32(v67 * v65->f0xe0_f32 + v73 * v65->f0xd0_f32 + v65->f0xf0_f32 + v65->f0x100_f32);
                    local_50c = as_u32(v76);
                    local_508 = as_u32(v77);
                    *(uint64_u *)local_98 = 0x3f8000003f800000;
                    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
                    VCALL(a2, 6)(a2, &local_4e8, &local_530, local_98, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_530, &local_550, local_98, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_550, &local_510, local_98, 1, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_510, &local_4e8, local_98, 1, 0) /* likely */;
                }
                a3 = (struct s_140b48360_2 *)local_500;
                if ((*(uint8_t *)(this->f0xe8_64 + 640) & 0x40) != 0 && v2->f0x144_32 != 0) {
                    *(uint64_u *)local_98 = 0;
                    v78 = *(uint64_u *)(a3->f0x10_64 + 40);
                    *(uint64_u *)&local_98[8] = v78 & 0x20000000;
                    v79 = *(uint128_u *)local_98;
                    if ((uint64_t)(v79 | v_shuffle8x16(v79, v79, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                        *(uint64_u *)local_98 = 0;
                        *(uint64_u *)&local_98[8] = v78 & 8;
                        v80 = *(uint128_u *)local_98;
                        if ((uint64_t)(v80 | v_shuffle8x16(v80, v80, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            sub_140b5b830((void *)v2 + 4608, a3);
                        }
                    }
                }
                local_108 = 0;
                v81 = local_118;
                if (v81 != 0) {
                    sub_140324820(v81) /* likely */;
                    local_118 = 0;
                }
                local_248 = 0;
                v82 = local_258;
                if (v82 != 0) {
                    sub_140324820(v82) /* likely */;
                }
            }
        }
    }
    *(uint128_u *)local_98 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542370(__noarg, a2, local_558, local_98, this->f0x10_64 + 92, (this->f0x90_32 >> 6) & 1);
    if (v2 != NULL) {
        *(uint64_u *)local_98 = 0;
        v83 = *(uint64_u *)(a3->f0x10_64 + 40);
        *(uint64_u *)&local_98[8] = v83 & 0x20000000;
        v84 = *(uint128_u *)local_98;
        if (((uint64_t)v84 | (uint64_t)v_shuffle8x16(v84, v84, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = v83 & 8;
            v85 = *(uint128_u *)local_98;
            if (((uint64_t)v85 | (uint64_t)v_shuffle8x16(v85, v85, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v86 = a3->f0xa8_f32;
                v87 = a3->f0xb8_f32;
                *(uint128_u *)local_4d8 = *(uint128_u *)&v2->f0x40_32;
                *(uint128_u *)local_4c8 = *(uint128_u *)&v2->f0x50_32;
                *(uint128_u *)local_4b8 = *(uint128_u *)&v2->f0x60_32;
                *(uint128_u *)local_4a8 = *(uint128_u *)&v2->f0x70_32;
                sub_14040a3c0(local_4d8, 1e-8f);
                v88 = *(float_u *)&local_4d8[8] * v86 + *(float_u *)&local_4c8[8] * v87 + *(float_u *)&local_4b8[8] * a3->f0xc8_f32 + *(float_u *)&local_4a8[8] * 0.0f;
                v89 = (void *)v2 + (int64_t)(int32_t)(1 - v2->f0x12c0_32) * 12;
                *(float_u *)(v89 + 28) = *(float_u *)local_4d8 * v86 + *(float_u *)local_4c8 * v87 + *(float_u *)local_4b8 * a3->f0xc8_f32 + *(float_u *)local_4a8 * 0.0f;
                *(float_u *)(v89 + 32) = *(float_u *)&local_4d8[4] * v86 + *(float_u *)&local_4c8[4] * v87 + *(float_u *)&local_4b8[4] * a3->f0xc8_f32 + *(float_u *)&local_4a8[4] * 0.0f;
                *(float_u *)(v89 + 36) = v88;
            }
        }
    }
    return;
}
