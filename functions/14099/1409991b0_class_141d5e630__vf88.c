/* class_141d5e630::vf88 @ 0x1409991b0
 * name: class_141d5e630::vf88 (vtable); C name class_141d5e630__vf88
 * 2268 bytes, 58 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099926b sub_1403963c0
 *   0x14099928c sub_140396550
 *   0x1409992d2 sub_14040a3c0
 *   0x140999333 sub_140983fa0
 *   0x140999341 sub_1409bc180
 *   0x1409993c8 sub_1409b51e0
 *   0x140999434 sub_1402d7bd0
 *   0x140999451 sub_140324c10
 *   0x14099946a memset (import)
 *   0x1409994d5 sub_140b7ad40
 *   0x140999502 sub_140b7a600
 *   0x14099968d (indirect)
 *   0x14099969f sub_140324820
 *   0x1409997b9 sub_140969f20
 *   0x140999868 malloc (import)
 *   0x1409998a0 free (import)
 *   0x14099992e sub_14096d970
 *   0x140999941 (indirect)
 *   0x140999981 (indirect)
 *   0x1409999b1 sub_140324c10
 *   0x1409999d4 memcpy (import)
 *   0x1409999e4 sub_1403c4d50
 *   0x140999a0a sub_1403963c0
 *   0x140999a23 sub_140324820
 *   0x140999a32 free (import)
 *   0x140999a43 __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf7950 u"InitComponentRBPhys : Trying to make a non-fixed Terrain!"
 *   0x141cf79d0 u"Terrain isn't up to date, no Novodex collision data!"
 *   0x141cf7a40 u"UTerrainComponent::InitComponentRBPhys : Could not create Nx..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14206eda0 vtable_NxHeightFieldShapeDesc stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 * class: class_141d5e630 (slot 88, overrides class_141b842f8::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf88(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x190_32, f0x1d8_64, f0x280_32, f0x284_32, f0x290_32, f0x294_32, f0x2e0_32, f0x2e8_64 */

struct s_1409991b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_32) == 528, "");

struct s_1409991b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[448];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[120];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint8_t _pad_0x338[16];
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_33) == 841, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_1409991b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_2272 * */
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_1409991b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_34) == 144, "");

struct s_1409991b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409991b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_35) == 528, "");

struct s_1409991b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_36) == 152, "");

struct s_1409991b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_37) == 1288, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409991b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_38) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409991b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_39) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409991b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409991b0_40) == 16, "");

// 0x1409991b0 class_141d5e630__vf88 (2268 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf88(struct class_141d5e630 *this, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v11, v33, v35, v37, v41, v57;
    struct s_1409991b0_33 *v2;
    struct s_1409991b0_34 *v6;
    float v7, v8, v9, v10, v27;
    uint64_t v12, v18, v23, v40, v48, v58, v60, v61;
    int32_t v13, v14, v15, v19, v20, v22, v24, v25, v26, v30, v31, v32, v34, v36, v45, v46, v47, v59;
    void *v16, *v17, *v21, *v38, *v44, *v49, *v50, *v51, *v52, *v53, *v54, *v55;
    int16_t v28;
    uint16_t v29;
    uint8_t v39, v42, v43;
    struct s_1409991b0_40 *v56;
    uint64_t local_308;
    uint8_t local_300[8];
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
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
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint128_t local_208;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint32_t local_198;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint128_t local_168;
    uint8_t local_158[16];
    uint32_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint16_t local_12c;
    uint16_t local_12a;
    uint32_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[64];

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
    v2 = (struct s_1409991b0_33 *)this->f0x90_64;
    if (a2 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitComponentRBPhys : Trying to make a non-fixed Terrain!", v1) /* likely */;
    }
    if (this->f0x2e0_32 != 0) {
        local_238 = *(uint128_u *)((void *)this + 208);
        *(uint128_u *)local_228 = *(uint128_u *)((void *)this + 224);
        *(uint128_u *)local_218 = *(uint128_u *)((void *)this + 240);
        local_208 = *(uint128_u *)((void *)this + 256);
        sub_14040a3c0(&local_238, 1e-8f);
        v3 = *(uint32_u *)local_218;
        v4 = *(uint32_u *)&local_218[4];
        v5 = *(uint32_u *)&local_218[8];
        *(uint32_u *)local_218 = *(uint32_u *)local_228 ^ 0x80000000;
        *(uint32_u *)&local_218[4] = *(uint32_u *)&local_228[4] ^ 0x80000000;
        *(uint32_u *)&local_218[8] = *(uint32_u *)&local_228[8] ^ 0x80000000;
        *(uint32_u *)local_228 = v3;
        *(uint32_u *)&local_228[4] = v4;
        *(uint32_u *)&local_228[8] = v5;
        sub_140983fa0(&local_118, &local_238);
        v6 = (struct s_1409991b0_34 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
        this->f0x1d8_64 = (uint64_t)v6;
        v6->f0x88_64 = 0;
        *(ptr_u *)(this->f0x1d8_64 + 96) = this;
        *(uint32_u *)(this->f0x1d8_64 + 132) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
        v7 = v2->f0xa8_f32;
        v8 = v7 * v2->f0xb4_f32;
        v9 = v7 * v2->f0xb0_f32;
        v10 = v7 * v2->f0xac_f32;
        v11 = (uint32_t)sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1280));
        local_2f0 = v11;
        local_2f8 = v11 + 1;
        v12 = this->f0x2e8_64;
        if (v12 == 0) {
            v13 = this->f0x294_32 + 1;
            local_2ec = v13;
            v14 = this->f0x290_32 + 1;
            local_2f4 = v14;
            local_2e8 = 0;
            local_2dc = 0;
            v15 = v14 * v13;
            local_2e0 = v15;
            if (v15 < 1) {
                v16 = NULL;
                v17 = NULL;
            } else {
                v18 = sub_1402d7bd0((uint32_t)v15, 0, 4);
                local_2dc = v18;
                if ((int32_t)v18 < 1) {
                    v16 = NULL;
                    v17 = NULL;
                } else {
                    v16 = (void *)sub_140324c10(0, (uint32_t)(v18 << 2), 8) /* likely */;
                    local_2e8 = (uint64_t)v16;
                    v17 = v16;
                }
            }
            memset(v16, 0, (int64_t)v15 << 2) /* likely */;
            if (v14 < 1) {
                v19 = v13;
                v20 = v14;
            } else {
                local_2d8 = (int64_t)v13 << 2;
                v21 = v17 + 2;
                local_2d0 = (uint64_t)v21;
                v19 = v13;
                v22 = 0;
                v23 = local_2d8;
                v20 = v14;
                do {
                    if (v19 < 1) goto continue_b32;
                    v24 = 0;
                    do {
                        v25 = this->f0x280_32 + v22;
                        v26 = this->f0x284_32 + v24;
                        sub_140b7ad40(v2, local_e8, (uint32_t)v25, (uint32_t)v26);
                        sub_140b7a600(v2, &local_308, local_e8, (uint32_t)v25, v26, 0, 0, 1);
                        v27 = *(float_u *)local_300 * 0.5f * 0.0078125f * 32767.0f;
                        v28 = (uint16_t)(f32_to_i32_nearest(v27 + v27 + 0.5f) >> 1);
                        if (v28 < -32766) {
                            v29 = 0x8002;
                        } else {
                            v29 = v28 < 32766 ? v28 : 32766;
                        }
                        *(uint16_u *)(v21 - 2) = v29;
                        v30 = v2->f0x2f8_32;
                        v31 = v26 - v26 % v30;
                        v32 = v25 - v25 % v30;
                        v33 = v2->f0x330_32;
                        v34 = v33 - 1;
                        if (v32 > -1) {
                            v35 = v32 < v34 ? v32 : v34;
                        } else {
                            v35 = 0;
                        }
                        v36 = v2->f0x334_32 - 1;
                        if (v31 > -1) {
                            v37 = v31 < v36 ? v31 : v36;
                        } else {
                            v37 = 0;
                        }
                        v38 = (void *)v2->f0x278_64;
                        v39 = (*(uint8_t *)(v38 + (int32_t)(v33 * v37 + v35)) & 1) != 0 ? local_2f8 : local_2f0;
                        if (v25 > -1) {
                            v40 = (uint32_t)(v25 < v34 ? v25 : v34);
                        } else {
                            v40 = 0;
                        }
                        if (v26 > -1) {
                            v41 = v26 < v36 ? v26 : v36;
                        } else {
                            v41 = 0;
                        }
                        v42 = *(uint8_t *)v21;
                        v43 = (*(uint8_t *)(v38 + (int32_t)(v40 + v33 * v41)) & 2) != 0 ? (uint32_t)(v42 & 0x7f) : (uint32_t)(v42 | 0x80);
                        *(uint8_t *)v21 = ((v39 ^ v43) & 0x7f) ^ v43;
                        v44 = v21 + 1;
                        *(uint8_t *)v44 = *(uint8_t *)v44 ^ ((v39 ^ *(uint8_t *)v44) & 0x7f);
                        v45 = v24 + 1;
                        v46 = local_2ec;
                        v24 = v45;
                        v21 = v21 + 4;
                    } while (v24 < v46);
                    v21 = (void *)local_2d0;
                    v23 = local_2d8;
                    v20 = local_2f4;
                    v19 = v46;
                continue_b32:
                    v47 = v22 + 1;
                    v21 = v21 + v23;
                    local_2d0 = (uint64_t)v21;
                    v22 = v47;
                } while (v22 < v20);
            }
            local_1f0 = 1;
            local_1e0 = 0;
            local_1d8 = 0;
            local_1f4 = v19;
            local_1f8 = v20;
            v48 = local_2e8;
            local_1e8 = v48;
            local_1ec = 4;
            local_1d4 = 1;
            v49 = *(ptr_u *)&g_1424fff10;
            v12 = VCALL(v49, 11)(v49, &local_1f8) /* likely */;
            this->f0x2e8_64 = v12;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                v12 = this->f0x2e8_64;
            }
        }
        local_1c0 = 7;
        local_1c8 = (uint64_t)&vtable_NxHeightFieldShapeDesc;
        local_1bc = 0x3f800000;
        local_1b8 = u128(0x3f80000000000000, 0x0);
        local_1a8 = u128(0x3f80000000000000, 0x0);
        local_194 = 0;
        local_198 = 0;
        local_18c = 40;
        local_180 = 0;
        local_170 = 0xbf800000;
        local_178 = 0x3f800000;
        local_174 = 0xbf800000;
        local_168 = 0;
        *(uint64_u *)local_158 = 0;
        *(uint64_u *)&local_158[8] = 0;
        local_148 = 0;
        local_140 = v12;
        local_138 = as_u32(v8 * 0.02f * 0.0078125f);
        local_134 = as_u32(v10 * 0.02f);
        local_130 = as_u32(as_f32(as_u32(v9) ^ 0x80000000) * 0.02f);
        local_128 = 0;
        local_12c = 0;
        local_12a = local_2f8;
        *(uint128_u *)local_158 = *(uint128_u *)sub_140969f20(&local_2e8, 0, 0);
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
            v50 = NULL;
        } else {
            v51 = (void *)malloc(16, 0, 0) /* likely */;
            v52 = *(ptr_u *)local_248;
            v53 = *(ptr_u *)&local_258[8];
            if (v53 == v52) {
                v54 = v51;
            } else {
                v54 = v51;
                do {
                    *(uint64_u *)v54 = *(uint64_u *)v53;
                    v54 = v54 + 8;
                    v53 = v53 + 8;
                } while (v53 != v52);
                v53 = *(ptr_u *)&local_258[8];
            }
            if (v53 != NULL) {
                free(v53, v53, v54, v52) /* likely */;
                v53 = *(ptr_u *)&local_258[8];
            }
            *(ptr_u *)&local_248[8] = v51 + 16;
            v50 = v51 + ((uint64_t)(uint32_t)((*(uint64_u *)local_248 - (uint64_t)v53) >> 3) << 3);
            *(ptr_u *)local_248 = v50;
            *(ptr_u *)&local_258[8] = v51;
        }
        *(ptr_u *)v50 = &local_1c8;
        *(uint64_u *)local_248 = *(uint64_u *)local_248 + 8;
        local_2c8 = local_118;
        local_2b8 = local_108;
        *(uint32_u *)local_2a8 = local_f8;
        *(uint32_u *)&local_2a8[4] = local_f4;
        *(uint32_u *)&local_2a8[8] = local_f0;
        *(uint32_u *)&local_2a8[12] = local_ec;
        v55 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        v56 = (struct s_1409991b0_40 *)VCALL(v55, 7)(v55, &local_2c8) /* likely */;
        if (v56 == NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_308);
                v57 = *(uint32_u *)local_300;
            } else {
                local_308 = 0;
                *(uint32_u *)local_300 = 16;
                *(uint32_u *)&local_300[4] = 16;
                v58 = sub_140324c10(0, 32, 8) /* likely */;
                local_308 = v58;
                v59 = *(uint32_u *)local_300;
                if (v59 == 0) {
                    v57 = v59;
                } else {
                    memcpy(v58, u"<uninitialized>", (int64_t)v59 << 1) /* likely */;
                    v57 = *(uint32_u *)local_300;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UTerrainComponent::InitComponentRBPhys : Could not create NxActor: %s", v57 != 0 ? local_308 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_300 = 0;
            v60 = local_308;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
            }
        } else {
            *(ptr_u *)(this->f0x1d8_64 + 136) = v56;
            v56->f0x8_64 = this->f0x1d8_64;
            if ((int8_t)v2->f0x348_8 <= -1) {
                VCALL(v56, 21)(v56, 3) /* likely */;
            }
        }
        v61 = *(uint64_u *)&local_258[8];
        if (v61 != 0) {
            free(v61) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Terrain isn't up to date, no Novodex collision data!") /* likely */;
    }
    return;
}
