/* class_141c7ad58::vf92 @ 0x1406e20c0
 * name: class_141c7ad58::vf92 (vtable); C name class_141c7ad58__vf92
 * 2070 bytes, 74 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc2b0, unwind sub_1419cc2d0, unwind sub_1419cc2e0, unwind sub_1419cc2f0, unwind sub_1419cc310, unwind sub_1419cc330, unwind sub_1419cc350, unwind sub_1419cc370
 * calls:
 *   0x1406e2156 sub_140324c10
 *   0x1406e21cd sub_1406d1600
 *   0x1406e2219 sub_1406e1c90
 *   0x1406e224e sub_140375a70
 *   0x1406e2275 sub_1404350a0
 *   0x1406e2299 sub_14038f5c0
 *   0x1406e22bd class_141b91230::class_141b91230
 *   0x1406e22d6 class_141bf0010::class_141bf0010
 *   0x1406e255d (indirect)
 *   0x1406e257e sub_140492990
 *   0x1406e26f9 sub_1406d6fc0
 *   0x1406e2704 sub_1406d6fc0
 *   0x1406e270f sub_1406d6fc0
 *   0x1406e27b0 (indirect)
 *   0x1406e27e4 sub_1402d7bd0
 *   0x1406e2806 sub_140324c10
 *   0x1406e282b sub_140324820
 *   0x1406e284a sub_140324820
 *   0x1406e2867 sub_140324820
 *   0x1406e2883 sub_140324820
 *   0x1406e2893 __security_check_cookie
 * structure: 39 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_141c7ad58 (slot 92, overrides class_141b852b0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: i64@rax class_141c7ad58__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e20c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_2) == 16, "");

struct s_1406e20c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[184];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_1) == 440, "");

struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x310_64, f0x318_32 */

struct s_1406e20c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[624];
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[4];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_32) == 744, "");

struct s_1406e20c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_33) == 232, "");

struct s_1406e20c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_34) == 12, "");

struct s_1406e20c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_35) == 12, "");

struct s_1406e20c0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[56];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64; /* pointer */
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint8_t _pad_0x140[8];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_36) == 380, "");

struct s_1406e20c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406e20c0_40 * */
    uint8_t _pad_0x8[344];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[80];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_37) == 440, "");

struct s_1406e20c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_38) == 200, "");

struct s_1406e20c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_39) == 156, "");

struct s_1406e20c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[844];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_40) == 856, "");

struct s_1406e20c0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e20c0_41) == 8, "");

// 0x1406e20c0 class_141c7ad58__vf92 (2070 bytes)
// likely: the result (heuristic)
uint64_t class_141c7ad58__vf92(struct class_141c7ad58 *this, struct s_1406e20c0_1 *a2, struct s_1406e20c0_2 *a3)
{
    int32_t v1, v18, v22, v26, v35, v37, v41, v71, v75, v76, v77;
    uint64_t v2, v8, v17, v23, v24, v27, v30, v38, v49, v50, v56, v70, v78, v79, v80, v81, v82, v83;
    uint32_t v3, v4, v11, v12, v14, v16, v25, v39, v43, v46, v74;
    struct s_1406e20c0_32 *v5, *v10;
    struct s_1406e20c0_33 *v6;
    struct s_1406e20c0_35 *v7;
    struct s_1406e20c0_36 *v9;
    struct s_1406e20c0_37 *v13;
    bool v15, v69;
    void *v19, *v21, *v31, *v40, *v42, *v45, *v47, *v48, *v51, *v53;
    int64_t v20, v32, v33, v34, v36;
    uint16_t v28, v29;
    struct s_1406e20c0_39 *v44;
    float v52, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67;
    uint128_t v66;
    uint8_t v68;
    struct s_1406e20c0_40 *v72;
    struct s_1406e20c0_41 *v73;
    uint32_t local_398;
    uint32_t local_394;
    uint64_t local_390;
    uint32_t local_388;
    uint32_t local_384;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint8_t local_368[8];
    uint32_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[8];
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint64_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint64_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_288[240];
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    local_350 = (uint64_t)a3;
    local_390 = (uint64_t)a2;
    local_378 = (uint64_t)this;
    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 <= -1) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a2->f0x1b4_32;
    if (((uint8_t)v3 & 0x20) == 0) {
        return v3;
    }
    v4 = v3 & 0xc00;
    if (v4 == 1024) {
        return v4;
    }
    local_330 = (uint64_t)this;
    v5 = (struct s_1406e20c0_32 *)this->f0x288_64;
    local_318 = *(uint64_u *)v5->f0x60_64 + 88;
    local_328 = (uint64_t)v5;
    local_320 = v5->f0x2d8_32;
    local_370 = 0;
    *(uint64_u *)local_368 = 0;
    sub_1406d1600(local_2c8, a2->f0xf0_64, a2->f0xf8_32, &local_370, &local_330);
    v6 = (struct s_1406e20c0_33 *)local_328;
    local_340 = (uint64_t)v6;
    if (*(uint32_u *)(local_2b8 + 8) != 0) {
        local_308 = *(uint128_u *)((void *)v6 + 208);
        *(uint64_u *)local_2f8 = v6->f0xe0_64;
        *(uint64_u *)local_2e8 = 0;
        *(uint32_u *)&local_2e8[8] = v6->f0xc8_32;
        sub_1406e1c90(v6->f0xb0_64, &local_308, local_2c8);
    }
    v7 = (struct s_1406e20c0_35 *)local_298;
    if ((int32_t)v7->f0x8_32 >= 1) {
        local_308 = sub_140375a70(0, *(uint128_u *)((void *)this + 224), *(uint128_u *)((void *)this + 240), *(uint128_u *)((void *)this + 256));
        *(uint128_u *)local_2f8 = __clobbered_xmm1;
        *(uint128_u *)local_2e8 = __clobbered_xmm2;
        local_2d8 = __clobbered_xmm3;
        sub_1404350a0(local_288, a2, (void *)this + 208, &local_308);
        v8 = *(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96);
        local_338 = v8;
        a2->f0x1b4_32 = a2->f0x1b4_32 & 0xfffffffd;
        v9 = (struct s_1406e20c0_36 *)sub_14038f5c0(384) /* likely */;
        local_380 = (uint64_t)v9;
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_64 = 0;
            class_141b91230__ctor((struct class_141b91230 *)((uint64_t)v9 + 16), v9);
            v9->f0x50_64 = 0;
            v9->f0x58_64 = v8 + 608;
            class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v9 + 96));
            v9->f0xa8_64 = 0;
            v9->f0xb0_64 = 0;
            v9->f0xb8_64 = 0;
            v9->f0xc0_64 = 0;
            v9->f0xc8_64 = 0;
            v9->f0xd0_64 = 0;
            v9->f0xd8_64 = 0;
            v9->f0xe0_64 = 0;
            v9->f0xe8_64 = 0;
            v9->f0xf0_64 = 0;
            v9->f0xf8_64 = 0;
            v9->f0x100_64 = 0;
            local_380 = (uint64_t)&v9->f0x108_64;
            v9->f0x108_64 = 0;
            v9->f0x110_64 = 0;
            v9->f0x128_64 = 0;
            v9->f0x130_64 = 0;
            v9->f0x138_64 = 0;
            v9->f0x148_64 = 0;
            v9->f0x150_32 = 0;
            v9->f0x158_32 = v9->f0x158_32 & 0xfffffffe;
            v9->f0x158_32 = v9->f0x158_32 | 2;
            v9->f0x15c_32 = 0xbf800000;
            v9->f0x160_32 = 0x3f800000;
            v9->f0x168_64 = 0;
            v9->f0x170_64 = 0;
            v9->f0x178_32 = 0xffffffff;
        }
        v10 = (struct s_1406e20c0_32 *)this->f0x288_64;
        v11 = v10->f0x2e0_32;
        v12 = v10->f0x2e4_32;
        local_398 = v12;
        v13 = (struct s_1406e20c0_37 *)local_390;
        v14 = v13->f0x160_32;
        v15 = v14 == -1;
        if (v15 || v14 != v11) {
            if (v15) {
                v16 = 0;
                v17 = 0;
            } else if (v14 == v11) {
                v16 = 0;
                v17 = 0;
            } else {
                v17 = 1;
                v16 = 0;
            }
        } else {
            v16 = 1;
            v17 = 0;
        }
        local_394 = v17;
        local_388 = 0;
        v18 = this->f0x318_32;
        if (v18 >= 1) {
            v19 = (void *)this->f0x310_64;
            v20 = 0;
            do {
                if (*(uint8_t *)(v19 + v20) == 0) {
                    local_388 = 1;
                    break;
                }
                v20 = v20 + 1;
            } while (v20 < v18);
        }
        v21 = (void *)v9 + 144;
        local_384 = 0;
        v22 = *(uint32_u *)local_368;
        if (v22 < 1) {
            v23 = (uint32_t)v22;
        } else {
            local_380 = 0;
            v24 = 0;
            v25 = v12;
            v26 = 0;
            v23 = (uint32_t)v22;
            do {
                v27 = v24 + local_370;
                v28 = *(uint16_u *)v27;
                v29 = *(uint16_u *)(v27 + 2);
                if (v28 >= (uint16_t)(v28 + v29)) goto continue_b57;
                local_358 = v29;
                v30 = (uint64_t)v28 << 3;
                do {
                    v31 = (void *)(*(uint64_u *)(local_340 + 192) + v30);
                    v32 = *(uint16_u *)(v31 + 6);
                    v33 = (int32_t)local_320;
                    v34 = v32 / v33;
                    if ((int32_t)v34 != v34) __trap("de");
                    v35 = v32 % v33;
                    local_360 = v35;
                    v36 = v32 / (int32_t)local_320;
                    if ((int32_t)v36 != v36) __trap("de");
                    if ((uint32_t)v35 == v11) {
                        if (v16 != 0) goto L_1406e24e5;
                        if ((uint32_t)v35 == v11) goto L_1406e24d4;
                    }
                    if ((uint32_t)v17 == 0 || (uint32_t)v36 == v25) {
                    L_1406e24d4:
                        if (v16 != 0 || (uint32_t)v17 != 0) {
                            v13 = (struct s_1406e20c0_37 *)local_390;
                            goto continue_b55;
                        }
                    }
                L_1406e24e5:
                    v37 = v9->f0x150_32;
                    if (v37 != 0) {
                        v38 = v9->f0x148_64;
                        v39 = *(uint32_u *)(((v38 == 0 ? (uint64_t)v9 + 320 : 0) | v38) + ((((int64_t)v37 - 1) & v35) << 2));
                        v40 = (void *)v9->f0x108_64;
                        v41 = v39;
                        while (v41 != -1) {
                            v42 = v40 + (int64_t)v41 * 12;
                            if (*(uint32_u *)v42 == (uint32_t)v35) {
                                if (v41 != -1) goto L_1406e2583;
                                break;
                            }
                            v43 = *(uint32_u *)(v42 + 4);
                            v41 = v43;
                        }
                    }
                    if ((uint32_t)this->vt->vf187(this, (uint32_t)v36, (uint32_t)v35, local_398, v11, local_388) /* likely */ == 0) {
                        v13 = (struct s_1406e20c0_37 *)local_390;
                        v25 = local_398;
                        goto continue_b55;
                    }
                    sub_140492990((void *)v9 + 264, local_348, &local_360, 0);
                L_1406e2583:
                    v44 = (struct s_1406e20c0_39 *)local_338;
                    v45 = (void *)v44->f0x90_64;
                    v46 = v44->f0x98_32;
                    v47 = v31 + 2;
                    v48 = v31 + 4;
                    v49 = *(uint16_u *)v47 * v46 + (uint64_t)v45;
                    v50 = *(uint16_u *)v31 * v46 + (uint64_t)v45;
                    v51 = (void *)(v50 + 8);
                    v52 = *(float_u *)(v49 + 8) - *(float_u *)v51;
                    v53 = (void *)(v50 + 4);
                    v54 = *(float_u *)(v49 + 4) - *(float_u *)v53;
                    v55 = *(float_u *)v49 - *(float_u *)v50;
                    v56 = *(uint16_u *)v48 * v46 + (uint64_t)v45;
                    v57 = *(float_u *)(v56 + 8) - *(float_u *)v51;
                    v58 = *(float_u *)(v56 + 4) - *(float_u *)v53;
                    v59 = *(float_u *)v56 - *(float_u *)v50;
                    v60 = v58 * v55 - v59 * v54;
                    v61 = v59 * v52 - v57 * v55;
                    v62 = v57 * v54 - v58 * v52;
                    v63 = v61 * v61 + v62 * v62 + v60 * v60;
                    v13 = (struct s_1406e20c0_37 *)local_390;
                    if (!(v63 > 0.0001f)) {
                        this = (struct class_141c7ad58 *)local_378;
                        v25 = local_398;
                    } else {
                        v64 = 1.0f / f32_sqrt(v63);
                        v65 = v64 * v61 * as_f32(local_d4) + v64 * v62 * as_f32(local_d8) + v64 * v60 * as_f32(local_d0);
                        v66 = insert128(0x3f800000, as_u32(v65), 0, 32);
                        v67 = *(float_u *)(v13->f0x0_64 + 852);
                        v68 = v13->f0x1b4_32;
                        if ((v68 & 8) == 0) {
                            v69 = !(v65 > v67);
                        } else {
                            v69 = !(as_f32((uint32_t)(v66 ^ 0x80000000)) > v67);
                        }
                        if (v69) {
                            if ((v68 & 4) == 0) {
                                this = (struct class_141c7ad58 *)local_378;
                                v25 = local_398;
                                goto continue_b55;
                            }
                            if (!(as_f32((uint32_t)(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v67)) {
                                this = (struct class_141c7ad58 *)local_378;
                                v25 = local_398;
                                goto continue_b55;
                            }
                        }
                        sub_1406d6fc0(v21, v31);
                        sub_1406d6fc0(v21, v47);
                        sub_1406d6fc0(v21, v48);
                        this = (struct class_141c7ad58 *)local_378;
                        v13 = (struct s_1406e20c0_37 *)local_390;
                        v25 = local_398;
                    }
                continue_b55:
                    v70 = local_358;
                    local_358 = v70 - 1;
                    v30 = v30 + 8;
                    v17 = local_394;
                } while (v70 != 1);
                v26 = local_384;
                v23 = *(uint32_u *)local_368;
            continue_b57:
                v71 = v26 + 1;
                local_384 = v71;
                v24 = local_380 + 4;
                local_380 = v24;
                v17 = local_394;
                v26 = v71;
            } while (v26 < (int32_t)v23);
            a3 = (struct s_1406e20c0_2 *)local_350;
        }
        v9->f0xa8_32 = (int32_t)v9->f0x98_32 / 3;
        v72 = (struct s_1406e20c0_40 *)v13->f0x0_64;
        v73 = (struct s_1406e20c0_41 *)VCALL(v72, 168)(v72, &local_350, v23, v17) /* likely */;
        v74 = v73->f0x4_32;
        v9->f0x15c_32 = v73->f0x0_32;
        v9->f0x160_32 = v74;
        v75 = a3->f0x8_32;
        v76 = v75 + 1;
        a3->f0x8_32 = v76;
        v77 = a3->f0xc_32;
        if (v76 > v77) {
            v78 = sub_1402d7bd0((uint32_t)v76, (uint32_t)v77, 8);
            a3->f0xc_32 = v78;
            v79 = a3->f0x0_64;
            if (v79 != 0 || (int32_t)v78 >= 1) {
                a3->f0x0_64 = sub_140324c10(v79, (uint32_t)(v78 << 3), 8) /* likely */;
            }
        }
        v7 = (struct s_1406e20c0_35 *)a3->f0x0_64;
        *(ptr_u *)((void *)v7 + ((int64_t)v75 << 3)) = v9;
        local_e8 = 0;
        v80 = local_f8;
        if (v80 != 0) {
            v7 = (struct s_1406e20c0_35 *)sub_140324820(v80) /* likely */;
            local_f8 = 0;
        }
        local_188 = 0;
        v81 = local_198;
        if (v81 != 0) {
            v7 = (struct s_1406e20c0_35 *)sub_140324820(v81) /* likely */;
            local_198 = 0;
        }
    }
    local_2a0 = 0;
    v82 = local_2a8;
    if (v82 != 0) {
        v7 = (struct s_1406e20c0_35 *)sub_140324820(v82) /* likely */;
        local_2a8 = 0;
    }
    *(uint64_u *)local_368 = 0;
    v83 = local_370;
    if (v83 != 0) {
        v7 = (struct s_1406e20c0_35 *)sub_140324820(v83) /* likely */;
    }
    return (uint64_t)v7;
}
