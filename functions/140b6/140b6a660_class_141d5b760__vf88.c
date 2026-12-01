/* class_141d5b760::vf88 @ 0x140b6a660
 * name: class_141d5b760::vf88 (vtable); C name class_141d5b760__vf88
 * 2698 bytes, 85 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6a835 sqrt (import)
 *   0x140b6a897 sqrt (import)
 *   0x140b6a8ee sqrt (import)
 *   0x140b6a96a sub_140983fa0
 *   0x140b6a978 sub_1409bc180
 *   0x140b6a9d5 sub_1409b51e0
 *   0x140b6aa28 sub_1409b51e0
 *   0x140b6aa64 sub_140324c10
 *   0x140b6ab31 sub_14033cb60
 *   0x140b6ab4c sub_140279080
 *   0x140b6ab5b sub_14033cb60
 *   0x140b6ab92 sub_1402d7bd0
 *   0x140b6abae sub_140324c10
 *   0x140b6abc7 memset (import)
 *   0x140b6ac53 sub_1409b51e0
 *   0x140b6ad4c (indirect)
 *   0x140b6ad5d sub_1403488b0
 *   0x140b6ad6a sub_1403488b0
 *   0x140b6ad78 sub_140324820
 *   0x140b6ad8b sub_140324820
 *   0x140b6aebc sub_140969f20
 *   0x140b6af6f malloc (import)
 *   0x140b6afaf free (import)
 *   0x140b6b03d sub_14096d970
 *   0x140b6b050 (indirect)
 *   0x140b6b081 sub_1403963c0
 *   0x140b6b090 free (import)
 * structure: 40 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141d59f40 u"ULandscapeHeightfieldCollisionComponent::InitComponentRBPhys..."
 * globals:
 *   0x14206eda0 vtable_NxHeightFieldShapeDesc stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x142509898 g_142509898 read 8
 * class: class_141d5b760 (slot 88, overrides class_141b842f8::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141d5b760 vtable_141d5b760 [code]
 * interface:
 *   signature: void class_141d5b760__vf88(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x190_32, f0x1d8_64, f0x2b0_64, f0x2b8_32, f0x320_32, f0x324_32, f0x348_64, f0x36c_32 */

struct s_140b6a660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_32) == 528, "");

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_2260 * */
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140b6a660_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_33) == 144, "");

struct s_140b6a660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140b6a660_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_34) == 528, "");

struct s_140b6a660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_35) == 152, "");

struct s_140b6a660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_36) == 1312, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_37) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1409b51e0_1 * */
    uint8_t _pad_0x288[272];
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_38) == 932, "");

struct s_140b6a660_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_39) == 528, "");

struct s_140b6a660_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_40) == 1288, "");

struct s_140b6a660_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_41) == 112, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_42) == 528, "");

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_43) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6a660_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a660_44) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b6a660 class_141d5b760__vf88 (2698 bytes)
// likely: that there is no result (heuristic)
void class_141d5b760__vf88(struct class_141d5b760 *this)
{
    uint32_t v1, v31, v38, v40, v48, v52, v62, v67;
    uint128_t v2, v3, v4, v11, v12;
    float v5, v6, v7, v8, v9, v10, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26, v29, v76;
    double v14, v15, v20, v21, v27, v28;
    struct s_140b6a660_33 *v30;
    uint64_t v32, v41, v42, v43, v45, v46, v54, v61, v64, v72, v73, v75, v84;
    uint16_t v33, v69;
    struct s_140b6a660_38 *v34;
    struct s_140b6a660_39 *v35;
    bool v36;
    struct s_1409b51e0_1 *v37;
    int32_t v39, v44, v50, v53, v57, v58;
    void *v47, *v56, *v59, *v60, *v63, *v65, *v66, *v74, *v77, *v78, *v79, *v80, *v81, *v82;
    struct s_140b6a660_41 *v49;
    struct s_1409b51e0_1 *v51;
    struct s_140279080_0 *v55;
    int16_t v68;
    uint8_t v70, v71;
    struct s_140b6a660_44 *v83;
    uint32_t local_328;
    uint32_t local_324;
    uint8_t local_318[16];
    uint64_t local_308;
    uint8_t local_2f8[16];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint32_t local_188;
    uint64_t local_184;
    uint8_t local_17c[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint128_t local_158;
    uint8_t local_148[16];
    uint32_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint16_t local_11c;
    uint16_t local_11a;
    uint32_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = this->f0x190_32;
    if (!((v1 >> 8) & 1)) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if (this->f0x1d8_64 != 0 || (v1 >> 10) & 1) {
        return;
    }
    shadow_3 = this->f0x320_32 + 1;
    v2 = *(uint128_u *)((void *)this + 208);
    *(uint128_u *)local_1f8 = v2;
    v3 = *(uint128_u *)((void *)this + 224);
    *(uint128_u *)local_1e8 = v3;
    v4 = *(uint128_u *)((void *)this + 240);
    *(uint128_u *)local_1d8 = v4;
    local_1c8 = *(uint128_u *)((void *)this + 256);
    local_324 = 0;
    shadow_2 = 0;
    local_328 = 0;
    v5 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v7 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v5 * v5 + v6 * v6;
    v8 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5));
    v9 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    v10 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + v8 * v8 + v9 * v9;
    v11 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    *(uint128_u *)local_2f8 = v11;
    v12 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    *(uint128_u *)local_318 = v12;
    v13 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) + as_f32((uint32_t)v11) * as_f32((uint32_t)v11) + as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
    if (v7 > 1e-8f) {
        v14 = (double)v7;
        if (0.0 > v14) {
            v15 = as_f64((uint64_t)sqrt(v14, v1, 1e-8f, insert128(v2, as_u32(v7), 0, 32)) /* likely */);
        } else {
            v15 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v14)));
        }
        v16 = (float)v15;
        local_324 = as_u32(v16);
        v17 = 1.0f / v16;
        *(float_u *)local_1f8 = as_f32((uint32_t)v2) * v17;
        *(float_u *)&local_1f8[4] = v5 * v17;
        *(float_u *)&local_1f8[8] = v6 * v17;
    }
    if (!(v10 > 1e-8f)) {
        v18 = as_f32((uint32_t)v3);
        v19 = as_f32(shadow_2);
    } else {
        v20 = (double)v10;
        if (0.0 > v20) {
            v21 = as_f64((uint64_t)sqrt(v20, v20, 1e-8f) /* likely */);
        } else {
            v21 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v20)));
        }
        v19 = (float)v21;
        v22 = 1.0f / v19;
        v18 = as_f32((uint32_t)v3) * v22;
        v8 = v8 * v22;
        v9 = v9 * v22;
    }
    if (!(v13 > 1e-8f)) {
        v23 = as_f32((uint32_t)v4);
        v24 = as_f32((uint32_t)*(uint128_u *)local_2f8);
        v25 = as_f32((uint32_t)*(uint128_u *)local_318);
        v26 = as_f32(local_328);
    } else {
        v27 = (double)v13;
        if (0.0 > v27) {
            v28 = as_f64((uint64_t)sqrt(v27, v27, 1e-8f) /* likely */);
        } else {
            v28 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v27)));
        }
        v26 = (float)v28;
        v29 = 1.0f / v26;
        v23 = as_f32((uint32_t)v4) * v29;
        v24 = as_f32((uint32_t)*(uint128_u *)local_2f8) * v29;
        v25 = as_f32((uint32_t)*(uint128_u *)local_318) * v29;
    }
    *(uint32_u *)local_1d8 = as_u32(v18) ^ 0x80000000;
    *(uint32_u *)&local_1d8[4] = as_u32(v8) ^ 0x80000000;
    *(uint32_u *)&local_1d8[8] = as_u32(v9) ^ 0x80000000;
    *(float_u *)local_1e8 = v23;
    *(float_u *)&local_1e8[4] = v24;
    *(float_u *)&local_1e8[8] = v25;
    sub_140983fa0(&local_108, local_1f8);
    v30 = (struct s_140b6a660_33 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
    this->f0x1d8_64 = (uint64_t)v30;
    v30->f0x88_64 = 0;
    *(ptr_u *)(this->f0x1d8_64 + 96) = this;
    *(uint32_u *)(this->f0x1d8_64 + 132) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
    v31 = (uint32_t)sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1304));
    local_328 = v31;
    v32 = this->f0x348_64;
    if (v32 != 0) {
        v33 = v31;
    } else {
        v34 = (struct s_140b6a660_38 *)this->f0x40_64;
        v35 = *(ptr_u *)&g_1424ffc98;
        v36 = v34 == NULL;
        if (v36) {
            v37 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
        } else {
            v37 = (struct s_1409b51e0_1 *)v34->f0x280_64;
            if (v37 == NULL) {
                v37 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
            }
        }
        v38 = (uint32_t)sub_1409b51e0(v35->f0x208_64, v37);
        shadow_2 = v38;
        v39 = this->f0x2b8_32;
        local_308 = 0;
        *(uint64_u *)local_2f8 = 0;
        *(uint32_u *)&local_2f8[8] = v39;
        *(uint32_u *)&local_2f8[12] = v39;
        if (v39 < 1) {
            v40 = v38;
            v41 = 0;
        } else {
            v41 = sub_140324c10(0, (uint32_t)(v39 << 2), 8) /* likely */;
            local_308 = v41;
            *(uint64_u *)local_2f8 = v41;
            v40 = shadow_2;
        }
        if ((int32_t)this->f0x2b8_32 >= 1) {
            v42 = 0;
            v43 = 0;
            v44 = 0;
            do {
                v45 = *(uint64_u *)(v42 + this->f0x2b0_64);
                if (v45 != *(uint64_u *)&g_142509898) {
                    if (v36) {
                        v46 = v40;
                    } else if ((int32_t)v34->f0x3a0_32 < 1) {
                        v46 = v40;
                    } else {
                        v47 = (void *)v34->f0x398_64;
                        v48 = 0;
                        for (;;) {
                            v49 = *(ptr_u *)v47;
                            if (v49 != NULL && v49->f0x60_64 == v45) break;
                            v50 = v48 + 1;
                            if (v50 >= (int32_t)v34->f0x3a0_32) {
                                v46 = v40;
                                goto continue_b40;
                            }
                            v47 = v47 + 48;
                            v48 = v50;
                        }
                        v51 = (struct s_1409b51e0_1 *)v49->f0x68_64;
                        if (v51 == NULL) {
                            v46 = v40;
                        } else {
                            v46 = sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), v51);
                            v40 = shadow_2;
                        }
                    }
                } else {
                    v52 = this->f0x36c_32 | 1;
                    this->f0x36c_32 = v52;
                    if (*(uint32_u *)&g_1423b8e00 == 0 || ((uint8_t)v52 & 2) != 0) {
                        v46 = v31;
                    } else {
                        v46 = v40;
                    }
                }
            continue_b40:
                *(uint32_u *)(v43 + v41) = v46;
                v53 = v44 + 1;
                v42 = v42 + 8;
                v43 = v43 + 4;
                v44 = v53;
            } while (v44 < (int32_t)this->f0x2b8_32);
        }
        v54 = sub_14033cb60((void *)this + 600, 1);
        local_2d8 = v54;
        v55 = (void *)this + 704;
        local_230 = (uint64_t)v55;
        if ((int32_t)sub_140279080(v55) < 1) {
            v56 = NULL;
        } else {
            v56 = (void *)sub_14033cb60(v55, 1);
        }
        *(uint64_u *)local_318 = 0;
        *(uint32_u *)&local_318[12] = 0;
        v57 = shadow_3;
        v58 = v57 * v57;
        *(uint32_u *)&local_318[8] = v58;
        if (v58 < 1) {
            v59 = NULL;
            v60 = NULL;
        } else {
            v61 = sub_1402d7bd0((uint32_t)v58, 0, 4);
            *(uint32_u *)&local_318[12] = v61;
            if ((int32_t)v61 < 1) {
                v59 = NULL;
                v60 = NULL;
            } else {
                v59 = (void *)sub_140324c10(0, (uint32_t)(v61 << 2), 8) /* likely */;
                *(ptr_u *)local_318 = v59;
                v60 = v59;
            }
        }
        memset(v59, 0, (int64_t)v58 << 2) /* likely */;
        if (v57 < 1) {
            v62 = v57;
        } else {
            local_2e0 = (uint64_t)v56;
            v63 = v60 + 3;
            local_2e8 = (uint64_t)v63;
            v64 = shadow_3;
            local_238 = v64;
            local_2d0 = v64;
            v65 = (void *)local_308;
            v66 = v56;
            do {
                v67 = shadow_2;
                do {
                    v68 = *(uint16_u *)v54 - 0x8000;
                    if (v68 > -32679) {
                        v69 = v68 < 32767 ? v68 : 32767;
                    } else {
                        v69 = 0x805a;
                    }
                    *(uint16_u *)(v63 - 3) = v69;
                    if (v56 != NULL) {
                        v70 = *(uint8_t *)v66;
                        if (v70 != 255) {
                            v71 = *(uint32_u *)(v65 + ((uint64_t)v70 << 2));
                            goto continue_b59;
                        }
                    }
                    v71 = v67;
                continue_b59:
                    *(uint8_t *)(v63 - 1) = v71 & 0x7f;
                    *(uint8_t *)v63 = *(uint8_t *)v63 ^ ((*(uint8_t *)v63 ^ v71) & 0x7f);
                    v54 = v54 + ((int64_t)v57 << 1);
                    v63 = v63 + 4;
                    v66 = v66 + v57;
                    v64 = v64 - 1;
                } while (v64 != 0);
                v63 = (void *)(local_2e8 + ((int64_t)v57 << 2));
                local_2e8 = (uint64_t)v63;
                v66 = (void *)(local_2e0 + 1);
                local_2e0 = (uint64_t)v66;
                v54 = local_2d8 + 2;
                local_2d8 = v54;
                v72 = local_2d0;
                local_2d0 = v72 - 1;
                v64 = local_238;
            } while (v72 != 1);
            v62 = shadow_3;
            this = (struct class_141d5b760 *)shadow_0;
            v55 = (struct s_140279080_0 *)local_230;
        }
        local_220 = 1;
        local_210 = 0;
        local_208 = 0;
        local_224 = v62;
        local_228 = v62;
        v73 = *(uint64_u *)local_318;
        local_218 = v73;
        local_21c = 4;
        local_204 = 1;
        local_20c = 0xbf800000;
        v74 = *(ptr_u *)&g_1424fff10;
        this->f0x348_64 = VCALL(v74, 11)(v74, &local_228) /* likely */;
        sub_1403488b0((void *)this + 600);
        if (v56 != NULL) {
            sub_1403488b0(v55);
        }
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
        }
        v75 = local_308;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
        }
        v32 = this->f0x348_64;
        v33 = local_328;
    }
    local_1b0 = 7;
    local_1b8 = (uint64_t)&vtable_NxHeightFieldShapeDesc;
    local_1ac = 0x3f800000;
    local_1a8 = u128(0x3f80000000000000, 0x0);
    local_198 = u128(0x3f80000000000000, 0x0);
    local_184 = 0;
    local_188 = 0;
    *(uint64_u *)local_17c = 40;
    local_170 = 0;
    local_160 = 0xbf800000;
    local_168 = 0x3f800000;
    local_164 = 0xbf800000;
    local_158 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    local_138 = 0;
    local_130 = v32;
    local_128 = as_u32(v26 * 0.0078125f * 0.02f);
    v76 = this->f0x324_f32;
    local_124 = as_u32(v19 * v76 * 0.02f);
    local_120 = as_u32(as_f32((uint32_t)((uint128_t)local_324 ^ 0x80000000)) * v76 * 0.02f);
    local_118 = 0;
    local_11c = 0;
    local_11a = v33;
    *(uint128_u *)local_148 = *(uint128_u *)sub_140969f20(local_2f8, 0, 0);
    *(uint16_u *)&local_17c[4] = 1;
    *(uint128_u *)local_2a8 = 0;
    *(uint128_u *)local_298 = 0;
    *(uint128_u *)local_288 = 0;
    *(uint128_u *)local_268 = 0;
    *(uint128_u *)local_258 = 0;
    *(uint128_u *)local_248 = 0;
    *(uint64_u *)local_298 = 0;
    *(uint64_u *)&local_298[8] = 0;
    local_2c8 = 0x3f800000;
    local_2b8 = 0x3f800000;
    *(uint64_u *)local_2a8 = 0x3f800000;
    *(uint64_u *)&local_2a8[8] = 0;
    local_278 = 0;
    *(uint64_u *)local_288 = 0;
    *(uint16_u *)&local_288[8] = 0;
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)local_248 = 0;
    *(uint32_u *)&local_268[8] = 1;
    *(ptr_u *)local_258 = &local_258[8];
    if (*(uint64_u *)&local_248[8] != 0) {
        v77 = NULL;
    } else {
        v78 = (void *)malloc(16, 0, 0) /* likely */;
        v79 = *(ptr_u *)local_248;
        v80 = *(ptr_u *)&local_258[8];
        if (v80 == v79) {
            v81 = v78;
        } else {
            v81 = v78;
            do {
                *(uint64_u *)v81 = *(uint64_u *)v80;
                v81 = v81 + 8;
                v80 = v80 + 8;
            } while (v80 != v79);
            v80 = *(ptr_u *)&local_258[8];
        }
        if (v80 != NULL) {
            free(v80, v80, v81, v79) /* likely */;
            v80 = *(ptr_u *)&local_258[8];
        }
        *(ptr_u *)&local_248[8] = v78 + 16;
        v77 = v78 + ((uint64_t)(uint32_t)((*(uint64_u *)local_248 - (uint64_t)v80) >> 3) << 3);
        *(ptr_u *)local_248 = v77;
        *(ptr_u *)&local_258[8] = v78;
    }
    *(ptr_u *)v77 = &local_1b8;
    *(uint64_u *)local_248 = *(uint64_u *)local_248 + 8;
    local_2c8 = local_108;
    local_2b8 = local_f8;
    *(uint32_u *)local_2a8 = local_e8;
    *(uint32_u *)&local_2a8[4] = local_e4;
    *(uint32_u *)&local_2a8[8] = local_e0;
    *(uint32_u *)&local_2a8[12] = local_dc;
    v82 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    v83 = (struct s_140b6a660_44 *)VCALL(v82, 7)(v82, &local_2c8) /* likely */;
    if (v83 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ULandscapeHeightfieldCollisionComponent::InitComponentRBPhys : Could not create NxActor") /* likely */;
    } else {
        *(ptr_u *)(this->f0x1d8_64 + 136) = v83;
        v83->f0x8_64 = this->f0x1d8_64;
    }
    v84 = *(uint64_u *)&local_258[8];
    if (v84 != 0) {
        free(v84) /* likely */;
    }
    return;
}
