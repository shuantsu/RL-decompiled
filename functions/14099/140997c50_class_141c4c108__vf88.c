/* class_141c4c108::vf88 @ 0x140997c50
 * name: class_141c4c108::vf88 (vtable); C name class_141c4c108__vf88
 * 2531 bytes, 94 blocks, 536 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140997d7a sub_1403963c0
 *   0x140997de7 sub_140324c10
 *   0x140997e0a memcpy (import)
 *   0x140997e39 sub_140324c10
 *   0x140997e5c memcpy (import)
 *   0x140997e6c sub_1403c4d50
 *   0x140997eac sub_140324c10
 *   0x140997ecf memcpy (import)
 *   0x140997efe sub_140324c10
 *   0x140997f21 memcpy (import)
 *   0x140997f31 sub_1403c4d50
 *   0x140997f56 sub_1403963c0
 *   0x140997f6b sub_140324820
 *   0x140997f84 sub_140324820
 *   0x140997fa9 sub_1403963c0
 *   0x140997fc7 sub_1404a9a30
 *   0x140997fe8 sub_140324820
 *   0x140997ffe sub_140324820
 *   0x140998014 sub_140324820
 *   0x140998029 sub_140324820
 *   0x140998052 sub_1409bce80
 *   0x14099805a sub_14098d310
 *   0x140998073 sub_1403ab3f0
 *   0x14099809e sub_140972bb0
 *   0x1409980b9 sub_140324820
 *   0x1409980c8 sub_1402d7cd0
 *   0x140998127 sub_14040a3c0
 *   0x14099813a sub_140983fa0
 *   0x140998202 sub_1409b51e0
 *   0x14099821d sub_140969f20
 *   0x140998246 sub_140969f20
 *   0x14099828d sub_14096d9c0
 *   0x140998324 sub_1406f9230
 *   0x140998438 sub_1409bc180
 *   0x140998485 sub_14096d970
 *   0x140998499 (indirect)
 *   0x1409984cb sub_1409934d0
 *   0x1409984e3 sub_1404161a0
 *   0x14099850b sub_140762ca0
 *   0x140998541 sub_140324c10
 *   0x140998564 memcpy (import)
 *   0x140998593 sub_140324c10
 *   0x1409985b6 memcpy (import)
 *   0x1409985c6 sub_1403c4d50
 *   0x1409985e8 sub_1403963c0
 *   0x1409985fd sub_140324820
 *   0x14099860c free (import)
 * structure: 47 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf7700 u"BuildSimpleBrushCollision: BrushComponent with no Owner!"
 *   0x141cf7780 u"InitComponentRBPhys : Trying to make a non-fixed BrushCompon..."
 *   0x141cf7810 u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owne..."
 *   0x141cf78c0 u"UBrushComponent::InitComponentRBPhys : Could not create NxAc..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142500378 g_142500378 read 4
 * class: class_141c4c108 (slot 88, overrides class_141b842f8::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: void class_141c4c108__vf88(i64 a0@rcx, i32 a1@rdx)  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x80_8, f0x90_64, f0x189_8, f0x190_32, f0x1d0_64, f0x1d8_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x278_64, f0x280_64, … (23 in all) */

struct s_140997c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_32) == 528, "");

struct s_140997c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[64];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_33) == 249, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140972bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_34) == 60, "");

struct s_140997c50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_35) == 12, "");

struct s_140997c50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_36) == 1288, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_37) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_38) == 528, "");

struct s_14096d9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_39) == 136, "");

struct s_140997c50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_40) == 64, "");

struct s_140997c50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_41) == 64, "");

struct s_140997c50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_42) == 68, "");

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_1126 * */
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140997c50_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_43) == 144, "");

struct s_140997c50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140997c50_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_44) == 528, "");

struct s_140997c50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_45) == 152, "");

struct s_140997c50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_46) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140997c50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_47) == 16, "");

struct s_140997c50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997c50_48) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140997c50 class_141c4c108__vf88 (2531 bytes)
// likely: that there is no result (heuristic)
void class_141c4c108__vf88(struct class_141c4c108 *this, uint32_t a2)
{
    uint64_t r8; // = r8 at entry
    uint16_t v1;
    float v2, v3, v4, v5, v7, v8, v9;
    struct s_140997c50_33 *v6, *v11, *v41;
    struct s_140972bb0_0 *v10;
    uint32_t v12, v19, v39, v40, v42, v44, v48, v53;
    uint64_t v13, v15, v17, v20, v22, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v37, v45, v54,
        v56, v58, v59, v60;
    int32_t v14, v16, v21, v23, v26, v55, v57;
    struct s_140997c50_34 *v18, *v52;
    struct s_140997c50_35 *v33;
    struct s_1409b51e0_1 *v36;
    void *v38, *v50;
    struct s_140997c50_39 *v43;
    struct s_140997c50_40 *v46;
    struct s_140997c50_41 *v47;
    struct s_140997c50_43 *v49;
    struct s_140997c50_47 *v51;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x2b0_64 == 0 && (int32_t)this->f0x2c0_32 <= 0 && this->f0x258_64 == 0) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if (this->f0x1d8_64 != 0) {
        return;
    }
    v1 = this->f0x190_32;
    if ((v1 >> 10) & 1) {
        return;
    }
    v2 = this->f0x238_f32;
    v3 = v2 * this->f0x244_f32;
    v4 = v2 * this->f0x240_f32;
    v5 = v2 * this->f0x23c_f32;
    local_1c8 = as_u32(v5);
    local_1c4 = as_u32(v4);
    local_1c0 = as_u32(v3);
    v6 = (struct s_140997c50_33 *)this->f0x90_64;
    if (v6 != NULL) {
        v7 = v6->f0xa8_f32;
        v8 = v7 * v6->f0xb4_f32;
        v9 = v7 * v6->f0xb0_f32;
        local_1c8 = as_u32(v7 * v6->f0xac_f32 * v5);
        local_1c4 = as_u32(v4 * v9);
        local_1c0 = as_u32(v3 * v8);
        if ((v6->f0xf8_8 & 1) != 0 && !((v1 >> 8) & 1)) {
            return;
        }
    }
    if (a2 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitComponentRBPhys : Trying to make a non-fixed BrushComponent!", r8, v5) /* likely */;
    }
    if (this->f0x2b0_64 == 0) {
        if (this->f0x2c0_32 != 0) {
            if (this->f0x2c8_32 == *(uint32_u *)&g_142500378) {
                v10 = (void *)this + 608;
                goto L_b51;
            }
        }
        v11 = (struct s_140997c50_33 *)this->f0x90_64;
        if (v11 != NULL) {
            if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, local_1e8);
                v12 = *(uint32_u *)local_1e0;
            } else {
                *(uint64_u *)local_1e8 = 0;
                *(uint32_u *)local_1e0 = 16;
                *(uint32_u *)&local_1e0[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_1e8 = v13;
                v14 = *(uint32_u *)local_1e0;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_1e0;
                }
            }
        } else {
            *(uint64_u *)local_1e8 = 0;
            *(uint32_u *)local_1e0 = 5;
            *(uint32_u *)&local_1e0[4] = 5;
            v15 = sub_140324c10(v11, 10, 8) /* likely */;
            *(uint64_u *)local_1e8 = v15;
            v16 = *(uint32_u *)local_1e0;
            if (v16 == 0) {
                v12 = v16;
            } else {
                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                v12 = *(uint32_u *)local_1e0;
            }
        }
        v17 = v12 != 0 ? *(uint64_u *)local_1e8 : (uint64_t)&g_141a682c0;
        v18 = (struct s_140997c50_34 *)this->f0x258_64;
        if (v18 != NULL) {
            if (v18->f0x38_32 != -1) {
                sub_1403c4d50((void *)v18 + 72, local_1d8);
                v19 = *(uint32_u *)&local_1d8[8];
            } else {
                *(uint64_u *)local_1d8 = 0;
                *(uint32_u *)&local_1d8[8] = 16;
                *(uint32_u *)&local_1d8[12] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_1d8 = v20;
                v21 = *(uint32_u *)&local_1d8[8];
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)&local_1d8[8];
                }
            }
        } else {
            *(uint64_u *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[8] = 5;
            *(uint32_u *)&local_1d8[12] = 5;
            v22 = sub_140324c10(v18, 10, 8) /* likely */;
            *(uint64_u *)local_1d8 = v22;
            v23 = *(uint32_u *)&local_1d8[8];
            if (v23 == 0) {
                v19 = v23;
            } else {
                memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                v19 = *(uint32_u *)&local_1d8[8];
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owner: %s) - Cooking Now.", v19 != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0, v17) /* likely */;
        *(uint64_u *)&local_1d8[8] = 0;
        v24 = *(uint64_u *)local_1d8;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            *(uint64_u *)local_1d8 = 0;
        }
        *(uint64_u *)local_1e0 = 0;
        v25 = *(uint64_u *)local_1e8;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        if (this->f0x90_64 != 0) {
            v26 = this->f0x298_32;
            if (v26 >= 1) {
                v27 = 0;
                v28 = (uint32_t)v26;
                do {
                    sub_1404a9a30(this->f0x290_64 + v27);
                    v27 = v27 + 128;
                    v28 = v28 - 1;
                } while (v28 != 0);
            }
            this->f0x298_64 = 0;
            v29 = this->f0x290_64;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                this->f0x290_64 = 0;
            }
            this->f0x288_64 = 0;
            v30 = this->f0x280_64;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                this->f0x280_64 = 0;
            }
            this->f0x278_64 = 0;
            v31 = this->f0x270_64;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                this->f0x270_64 = 0;
            }
            this->f0x268_64 = 0;
            v32 = this->f0x260_64;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            *(uint128_u *)&this->f0x260_64 = 0;
            *(uint128_u *)&this->f0x270_64 = 0;
            *(uint128_u *)&this->f0x280_64 = 0;
            *(uint128_u *)&this->f0x290_64 = 0;
            *(uint128_u *)((void *)this + 672) = 0;
            sub_1409bce80((void *)this + 608, this->f0x258_64, 1);
            sub_14098d310(this);
            v10 = (void *)this + 608;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"BuildSimpleBrushCollision: BrushComponent with no Owner!") /* likely */;
            sub_14098d310(this);
            v10 = (void *)this + 608;
        }
    L_b51:
        if ((int32_t)this->f0x2c0_32 >= 1) {
            v33 = (struct s_140997c50_35 *)sub_1403ab3f0(this, local_1e8, 0);
            if (v33->f0x8_32 == 0) {
                v34 = (uint64_t)&g_141a682c0;
            } else {
                v34 = v33->f0x0_64;
            }
            this->f0x2b0_64 = sub_140972bb0(v10, &local_1c8, (void *)this + 696, 0, v34);
            *(uint64_u *)local_1e0 = 0;
            v35 = *(uint64_u *)local_1e8;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
        }
        sub_1402d7cd0((void *)this + 696, 0);
    }
    if (this->f0x2b0_64 == 0) {
        return;
    }
    local_68 = *(uint128_u *)((void *)this + 208);
    local_58 = *(uint128_u *)((void *)this + 224);
    local_48 = *(uint128_u *)((void *)this + 240);
    local_38 = *(uint128_u *)((void *)this + 256);
    sub_14040a3c0(&local_68, 1e-8f);
    sub_140983fa0(&local_98, &local_68);
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)local_178 = 0;
    *(uint128_u *)local_158 = 0;
    *(uint128_u *)local_148 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0x3f800000;
    local_168 = 0;
    *(uint64_u *)local_178 = 0;
    *(uint16_u *)&local_178[8] = 0;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)&local_158[8] = 1;
    *(ptr_u *)local_148 = &local_148[8];
    local_1b8 = local_98;
    local_1a8 = local_88;
    *(uint32_u *)local_198 = local_78;
    *(uint32_u *)&local_198[4] = local_74;
    *(uint32_u *)&local_198[8] = local_70;
    *(uint32_u *)&local_198[12] = local_6c;
    v36 = (struct s_1409b51e0_1 *)this->f0x1d0_64;
    v37 = sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), v36 != NULL ? (uint64_t)v36 : *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1280));
    v38 = (void *)this + 456;
    sub_140969f20(local_1d8, this->f0x189_8, v38);
    v39 = this->f0x190_32;
    if ((v39 & 0x2100) != 8192) {
        v40 = v39;
    } else {
        *(uint128_u *)local_1d8 = *(uint128_u *)sub_140969f20(local_1e8, 12, v38);
        v40 = this->f0x190_32;
    }
    v41 = (struct s_140997c50_33 *)this->f0x90_64;
    if (v41 == NULL || (v41->f0xf8_8 & 1) == 0) {
        v42 = 0;
    } else {
        v42 = 1;
    }
    if ((v40 >> 18) & 1 && v42 == 0) {
        *(uint64_u *)local_158 = sub_14096d9c0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    }
    v43 = (struct s_140997c50_39 *)this->f0x2b0_64;
    if ((uint32_t)((v43->f0x80_64 - v43->f0x78_64) >> 3) != 0) {
        v44 = 0;
        do {
            v45 = (uint64_t)v44 << 3;
            v46 = *(ptr_u *)(v43->f0x78_64 + v45);
            if ((this->f0x190_32 & 0x2000) == 0) {
                v46->f0x3c_32 = v46->f0x3c_32 & 0xfffffeff;
            } else {
                v46->f0x3c_32 = v46->f0x3c_32 | 0x100;
            }
            v47 = *(ptr_u *)(*(uint64_u *)(this->f0x2b0_64 + 120) + v45);
            if ((this->f0x190_32 & 0x4000) == 0) {
                v47->f0x3c_32 = v47->f0x3c_32 & 0xfffff7ff;
            } else {
                v47->f0x3c_32 = v47->f0x3c_32 | 0x800;
            }
            sub_1406f9230(&local_148[8], *(uint64_u *)(*(uint64_u *)(this->f0x2b0_64 + 120) + v45));
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + v45) + 66) = v37;
            *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + v45) + 112) = *(uint128_u *)local_1d8;
            v48 = v44 + 1;
            v43 = (struct s_140997c50_39 *)this->f0x2b0_64;
            v44 = v48;
        } while (v44 < (uint32_t)((v43->f0x80_64 - v43->f0x78_64) >> 3));
    }
    local_128 = 0x3f800000;
    local_118 = 0x3f800000;
    local_108 = 0x3f800000;
    local_100 = 0;
    local_f4 = 0;
    local_f8 = 0;
    local_e4 = 0;
    local_ec = 0;
    local_d8 = 0;
    local_dc = 0;
    local_d0 = 0x3ecccccc;
    local_c8 = 0x3d4ccccd;
    local_c4 = 0xbf800000;
    local_b8 = 0xbf800000;
    local_b4 = 0xbf800000;
    local_c0 = 0;
    local_b0 = 4;
    local_bc = 2304;
    local_ac = 0xbf800000;
    local_a8 = 0;
    local_a4 = 0x7f7fffff;
    if (v42 == 0) {
        local_bc = 2432;
        *(ptr_u *)local_188 = &local_128;
    }
    *(uint32_u *)&local_188[12] = (this->f0x190_32 & 0x2100) == 0 ? 1 : *(uint32_u *)&local_188[12];
    v49 = (struct s_140997c50_43 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
    this->f0x1d8_64 = (uint64_t)v49;
    v49->f0x88_64 = 0;
    *(ptr_u *)(this->f0x1d8_64 + 96) = this;
    *(uint32_u *)(this->f0x1d8_64 + 132) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
    v50 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    v51 = (struct s_140997c50_47 *)VCALL(v50, 7)(v50, &local_1b8) /* likely */;
    if (v51 == NULL) {
        v52 = (struct s_140997c50_34 *)this->f0x258_64;
        if (v52 != NULL) {
            if (v52->f0x38_32 != -1) {
                sub_1403c4d50((void *)v52 + 72, local_1e8);
                v53 = *(uint32_u *)local_1e0;
            } else {
                *(uint64_u *)local_1e8 = 0;
                *(uint32_u *)local_1e0 = 16;
                *(uint32_u *)&local_1e0[4] = 16;
                v54 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_1e8 = v54;
                v55 = *(uint32_u *)local_1e0;
                if (v55 == 0) {
                    v53 = v55;
                } else {
                    memcpy(v54, u"<uninitialized>", (int64_t)v55 << 1) /* likely */;
                    v53 = *(uint32_u *)local_1e0;
                }
            }
        } else {
            *(uint64_u *)local_1e8 = 0;
            *(uint32_u *)local_1e0 = 5;
            *(uint32_u *)&local_1e0[4] = 5;
            v56 = sub_140324c10(v52, 10, 8) /* likely */;
            *(uint64_u *)local_1e8 = v56;
            v57 = *(uint32_u *)local_1e0;
            if (v57 == 0) {
                v53 = v57;
            } else {
                memcpy(v56, u"None", (int64_t)v57 << 1) /* likely */;
                v53 = *(uint32_u *)local_1e0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UBrushComponent::InitComponentRBPhys : Could not create NxActor: %s", v53 != 0 ? *(uint64_u *)local_1e8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_1e0 = 0;
        v58 = *(uint64_u *)local_1e8;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
        }
    } else {
        *(ptr_u *)(this->f0x1d8_64 + 136) = v51;
        v51->f0x8_64 = this->f0x1d8_64;
        v59 = sub_1409934d0(this, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        if (v59 != 0) {
            *(uint64_u *)local_1e0 = sub_1404161a0(v59, this->f0x1d8_64);
            *(uint32_u *)local_1e8 = this->f0x80_8;
            sub_140762ca0(this->f0x1d8_64 + 144, local_1e8);
        }
    }
    v60 = *(uint64_u *)&local_148[8];
    if (v60 != 0) {
        free(v60) /* likely */;
    }
    return;
}
