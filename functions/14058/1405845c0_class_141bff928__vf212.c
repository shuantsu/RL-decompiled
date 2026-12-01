/* class_141bff928::vf212 @ 0x1405845c0
 * name: class_141bff928::vf212 (vtable); C name class_141bff928__vf212
 * 2339 bytes, 74 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058467a sub_14038f5c0
 *   0x1405846dd class_141b5e8a8::class_141b5e8a8
 *   0x140584704 sub_1403ad9a0
 *   0x140584710 sub_1403ae6f0
 *   0x140584732 sub_14053af80
 *   0x14058473e sub_14053e2c0
 *   0x140584750 sub_14033a060
 *   0x140584765 sub_1403ada40
 *   0x140584792 sub_1403b9410
 *   0x1405847b0 sub_1408669f0
 *   0x1405847c5 sub_14086f180
 *   0x140584815 memmove (import)
 *   0x140584832 sub_1402d7bd0
 *   0x140584860 sub_140324c10
 *   0x140584895 (indirect)
 *   0x1405848c4 (indirect)
 *   0x14058493b sub_140324c10
 *   0x14058494e sub_140576e50
 *   0x1405849a5 sub_1402d7bd0
 *   0x1405849c9 sub_140324c10
 *   0x1405849fe memmove (import)
 *   0x140584abf sub_140576e50
 *   0x140584b29 sub_1402d7bd0
 *   0x140584b4d sub_140324c10
 *   0x140584b82 memmove (import)
 *   0x140584c71 sub_140585ca0
 *   0x140584cb5 sub_14036f8c0
 *   0x140584ce3 sub_14036fe80
 *   0x140584d03 sub_14036f8c0
 *   0x140584d27 sub_14036fe80
 *   0x140584d73 sqrt (import)
 *   0x140584d99 (indirect)
 *   0x140584daf (indirect)
 *   0x140584dce (indirect)
 *   0x140584e14 (indirect)
 *   0x140584e2d sub_14053af80
 *   0x140584e39 sub_14053e2c0
 *   0x140584e73 (indirect)
 * structure: 40 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bf2312 u"SplineComponent"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7278 g_1424f7278 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141bff928 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141bff928 vtable_141bff928 [code]
 * interface:
 *   signature: void class_141bff928__vf212(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bff928::vf18 at 0x140579b28, through class_141bff928::vf212
 */
struct class_141bff928; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xf8_32, f0x268_64, f0x270_32, f0x274_32, f0x284_32 */

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408669f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1405845c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405845c0_36 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[447];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint8_t _pad_0x268[8];
    union { uint32_t f0x270_32; float f0x270_f32; };
    uint32_t f0x274_32;
    uint8_t _pad_0x278[8];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405845c0_32) == 660, "");

struct s_140576e50_0; /* likely: accessed elsewhere (types.h) */

struct s_1405845c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405845c0_33) == 12, "");

struct s_1405845c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405845c0_34) == 156, "");

struct s_1405845c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405845c0_35) == 652, "");

struct s_1405845c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405845c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405845c0_36) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1405845c0 class_141bff928__vf212 (2339 bytes)
// likely: that there is no result (heuristic)
void class_141bff928__vf212(struct class_141bff928 *this)
{
    uint64_t v1, v4, v9, v12, v15, v17, v18, v20, v22, v29, v30, v31, v32, v33, v34, v36, v38, v41, v48,
        v49, v51, v52, v53, v55, v76;
    int32_t v2, v3, v21, v26, v27, v28, v40, v45, v46, v47, v57, v74, v75, v77;
    struct s_14086f180_1 *v5;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    void *v10, *v13, *v14, *v24, *v43, *v68;
    struct class_141bff928 *v11;
    struct s_1405845c0_32 *v16, *v19;
    int64_t v23, v42;
    uint32_t v25, v35, v39, v44, v54, v56, v70, v71, v78;
    struct s_1405845c0_33 *v37;
    struct s_1405845c0_34 *v50;
    uint128_t v58, v59, v60, v65, v66;
    float v61, v62, v63, v64;
    bool v67;
    struct class_141c4b790 *v69, *v73;
    struct s_1405845c0_36 *v72;
    uint64_t local_168;
    uint8_t local_160[16];
    uint8_t local_150[48];
    uint8_t local_120[4];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    if ((int32_t)this->f0x270_32 < 1) {
        return;
    }
    shadow_1 = 1;
    v1 = 0;
    v2 = 0;
    v3 = 1;
    do {
        v4 = this->f0x268_64 + v1;
        v5 = *(ptr_u *)v4;
        if (*(uint64_u *)(v4 + 8) == 0) {
            if (v5 != NULL) {
                sub_14086f180(this, v5);
                *(uint64_u *)(v1 + this->f0x268_64) = 0;
            }
        } else if (v5 == NULL) {
            local_108 = (uint64_t)v5;
            v6 = *(ptr_u *)&g_1424f7278;
            if (v6 == NULL) {
                v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_a8 = (uint64_t)v7;
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 672, 0, 0, u"SplineComponent", u"Engine", u"Engine", 0x408408400004000, class_141c00d20__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f7278 = v8;
                v9 = *(uint64_u *)&g_142471e78;
                if (v9 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v9 = *(uint64_u *)&g_142471e78;
                    v8 = *(ptr_u *)&g_1424f7278;
                }
                v10 = *(ptr_u *)&g_1424f66d0;
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v10 = *(ptr_u *)&g_1424f66d0;
                }
                sub_14033a060(v10, v8, v9);
                v6 = *(ptr_u *)&g_1424f7278;
            }
            if ((uint64_t)this != 0xffffffffffffffff) {
                v11 = this;
            } else {
                v11 = (struct class_141bff928 *)sub_1403ada40();
            }
            v12 = sub_1403b9410(v6, v11, local_108, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(uint64_u *)(v1 + this->f0x268_64) = v12;
            sub_1408669f0(this, *(uint64_u *)(this->f0x268_64 + v1));
            v2 = shadow_0;
        }
        v13 = (void *)this->f0x268_64;
        v14 = v13 + v1;
        v15 = *(uint64_u *)(v14 + 8);
        local_100 = v15;
        if (v15 != 0) {
            v16 = *(ptr_u *)v14;
            *(uint128_u *)local_b8 = 0;
            if ((v16->f0x98_8 & 1) == 0) {
                if ((uint32_t)VCALL(v16, 86)(v16) /* likely */ != 0) goto L_b32;
            }
            if (v16->f0x88_64 != 0) {
                local_c0 = (uint64_t)v16;
                if ((v16->f0x98_8 & 1) != 0) {
                    VCALL(v16, 82)(v16, 1) /* likely */;
                }
                v17 = v16->f0x90_64;
                local_168 = v17;
                *(uint64_u *)&local_b8[8] = v17;
                v16->f0x90_64 = 0;
                v18 = v16->f0x88_64;
                *(uint64_u *)local_b8 = v18;
                v16->f0x88_64 = 0;
                v19 = v16;
                goto L_b33;
            }
        L_b32:
            local_c0 = 0;
            local_168 = *(uint64_u *)&local_b8[8];
            v18 = *(uint64_u *)local_b8;
            v19 = NULL;
        L_b33:
            shadow_3 = v18;
            v16->f0x260_32 = 0;
            if (v16->f0x264_32 != 0) {
                v16->f0x264_32 = 0;
                v20 = v16->f0x258_64;
                if (v20 != 0) {
                    v16->f0x258_64 = sub_140324c10(v20, 0, 8) /* likely */;
                }
            }
            sub_140576e50(this, &local_118);
            v21 = v16->f0x260_32;
            if (v21 < 1) {
                v22 = 0;
                v23 = 0;
            } else {
                v24 = (void *)v16->f0x258_64;
                v22 = 0;
                v23 = 0;
                while (0.0f > *(float_u *)v24) {
                    v22 = (uint32_t)v22 + 1;
                    v23 = v23 + 1;
                    if (v23 >= v21) break;
                    v24 = v24 + 68;
                }
            }
            v25 = v16->f0x260_32;
            v26 = v25 + 1;
            v16->f0x260_32 = v26;
            v27 = v16->f0x264_32;
            if (v26 > v27) {
                v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 68);
                v16->f0x264_32 = v28;
                v29 = v16->f0x258_64;
                if (v29 != 0 || v28 >= 1) {
                    v16->f0x258_64 = sub_140324c10(v29, (uint32_t)(v28 * 68), 8) /* likely */;
                }
            }
            v30 = v16->f0x258_64;
            memmove((int64_t)(int32_t)(v22 + 1) * 68 + v30, (int64_t)(int32_t)v22 * 68 + v30, (int64_t)(int32_t)(v25 - (uint32_t)v22) * 68, v30) /* likely */;
            *(uint32_u *)local_160 = 0;
            *(uint64_u *)&local_160[4] = this->f0x90_64;
            *(uint32_u *)&local_160[12] = this->f0x98_32;
            *(uint64_u *)&local_150[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_150[32] = 0x3f8000003f800000;
            *(uint32_u *)&local_150[40] = 0x3f800000;
            *(uint32_u *)&local_150[44] = 0x3f800000;
            *(uint64_u *)local_150 = 0;
            *(uint32_u *)&local_150[8] = 0;
            *(uint64_u *)&local_150[12] = 0;
            *(uint32_u *)&local_150[20] = 0;
            *(uint8_t *)local_120 = 0;
            v31 = v23 * 68;
            v32 = v31 + v16->f0x258_64;
            *(uint128_u *)v32 = *(uint128_u *)local_160;
            *(uint128_u *)(v32 + 16) = *(uint128_u *)local_150;
            *(uint128_u *)(v32 + 32) = *(uint128_u *)&local_150[16];
            *(uint128_u *)(v32 + 48) = *(uint128_u *)&local_150[32];
            *(uint32_u *)(v32 + 64) = *(uint32_u *)local_120;
            *(uint8_t *)(v16->f0x258_64 + v31 + 64) = 3;
            v33 = local_118;
            v34 = v16->f0x258_64 + v31;
            *(uint64_u *)(v34 + 16) = v33;
            v35 = local_110;
            *(uint32_u *)(v34 + 24) = v35;
            v36 = v16->f0x258_64 + v31;
            *(uint64_u *)(v36 + 28) = v33;
            *(uint32_u *)(v36 + 36) = v35;
            v37 = (struct s_1405845c0_33 *)sub_140576e50(local_100, local_a0);
            v38 = v37->f0x0_64;
            local_118 = v38;
            v39 = v37->f0x8_32;
            shadow_2 = v39;
            local_110 = v39;
            v40 = v16->f0x260_32;
            if (v40 < 1) {
                v41 = 0;
                v42 = 0;
            } else {
                v43 = (void *)v16->f0x258_64;
                v41 = 0;
                v42 = 0;
                while (1.0f > *(float_u *)v43) {
                    v41 = (uint32_t)v41 + 1;
                    v42 = v42 + 1;
                    if (v42 >= v40) break;
                    v43 = v43 + 68;
                }
            }
            v44 = v16->f0x260_32;
            v45 = v44 + 1;
            v16->f0x260_32 = v45;
            v46 = v16->f0x264_32;
            if (v45 > v46) {
                v47 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 68);
                v16->f0x264_32 = v47;
                v48 = v16->f0x258_64;
                if (v48 != 0 || v47 >= 1) {
                    v16->f0x258_64 = sub_140324c10(v48, (uint32_t)(v47 * 68), 8) /* likely */;
                }
            }
            v49 = v16->f0x258_64;
            memmove((int64_t)(int32_t)(v41 + 1) * 68 + v49, (int64_t)(int32_t)v41 * 68 + v49, (int64_t)(int32_t)(v44 - (uint32_t)v41) * 68, v49) /* likely */;
            *(uint32_u *)local_160 = 0x3f800000;
            v50 = (struct s_1405845c0_34 *)local_100;
            *(uint64_u *)&local_160[4] = v50->f0x90_64;
            *(uint32_u *)&local_160[12] = v50->f0x98_32;
            *(uint64_u *)&local_150[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_150[32] = 0x3f8000003f800000;
            *(uint32_u *)&local_150[40] = 0x3f800000;
            *(uint32_u *)&local_150[44] = 0x3f800000;
            *(uint64_u *)local_150 = 0;
            *(uint32_u *)&local_150[8] = 0;
            *(uint64_u *)&local_150[12] = 0;
            *(uint32_u *)&local_150[20] = 0;
            *(uint8_t *)local_120 = 0;
            v51 = v42 * 68;
            v52 = v51 + v16->f0x258_64;
            *(uint128_u *)v52 = *(uint128_u *)local_160;
            *(uint128_u *)(v52 + 16) = *(uint128_u *)local_150;
            *(uint128_u *)(v52 + 32) = *(uint128_u *)&local_150[16];
            *(uint128_u *)(v52 + 48) = *(uint128_u *)&local_150[32];
            *(uint32_u *)(v52 + 64) = *(uint32_u *)local_120;
            *(uint8_t *)(v16->f0x258_64 + v51 + 64) = 3;
            v53 = v16->f0x258_64 + v51;
            *(uint64_u *)(v53 + 16) = v38;
            v54 = shadow_2;
            *(uint32_u *)(v53 + 24) = v54;
            v55 = v16->f0x258_64 + v51;
            *(uint64_u *)(v55 + 28) = v38;
            *(uint32_u *)(v55 + 36) = v54;
            v56 = v16->f0x280_32;
            v16->f0x280_32 = ((v56 ^ *(uint32_u *)(*(uint64_u *)(this->f0x268_64 + v1 + 8) + 648)) & 1) ^ v56;
            v16->f0x274_32 = this->f0x284_32;
            sub_140585ca0(v16);
            v57 = v16->f0x290_32;
            if (v57 < 1) {
                v58 = 0;
            } else {
                v58 = *(uint32_u *)((int64_t)v57 * 28 + v16->f0x288_64 - 28);
            }
            shadow_2 = 0;
            v59 = sub_14036f8c0((void *)v16 + 648, 0.0f, &shadow_2, 0);
            local_f8 = 0;
            local_f0 = 0;
            sub_14036fe80((void *)v16 + 600, &local_e0, v59, &local_f8, 0);
            shadow_2 = 0;
            v60 = sub_14036f8c0((void *)v16 + 648, v58, &shadow_2, 0);
            local_ec = 0;
            local_e4 = 0;
            sub_14036fe80((void *)v16 + 600, &local_d0, v60, &local_ec, 0);
            v61 = as_f32(local_d8) - as_f32(local_c8);
            v62 = as_f32(local_dc) - as_f32(local_cc);
            v63 = as_f32(local_e0) - as_f32(local_d0);
            v64 = v61 * v61;
            v65 = v_fconvert32to64x2((uint64_t)as_u32(v63 * v63 + v62 * v62 + v64));
            if (0.0 > as_f64((uint64_t)v65)) {
                v66 = sqrt(v65, &local_d0, v64) /* likely */;
            } else {
                v66 = v_fsqrt64x2(v65);
            }
            v16->f0x270_f32 = (float)as_f64((uint64_t)v66) / as_f32((uint32_t)v58);
            VCALL(v16, 155)(v16, (this->f0xf8_32 >> 1) & 1) /* likely */;
            if (v19 != NULL) {
                v67 = (uint32_t)VCALL(v19, 86)(v19) /* likely */ == 0;
                if (v67 || (v19->f0x98_8 & 1) == 0) {
                    v19->f0x88_64 = shadow_3;
                    v19->f0x90_64 = local_168;
                    if (!v67) {
                        VCALL(v19, 80)(v19) /* likely */;
                    }
                } else {
                    VCALL(v19, 82)(v19, 1) /* likely */;
                    v19->f0x88_64 = shadow_3;
                    v19->f0x90_64 = local_168;
                    VCALL(v19, 80)(v19) /* likely */;
                }
                v68 = *(ptr_u *)&g_1424f66d0;
                if (v68 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v68 = *(ptr_u *)&g_1424f66d0;
                    if (v68 == NULL) {
                        v69 = *(ptr_u *)&g_1424fb470;
                        v69->vt->vf21_DumpTempAllocsToFile(v69, v19) /* likely */;
                        v70 = shadow_0;
                        v71 = shadow_1;
                        goto continue_b72;
                    }
                }
                v72 = (struct s_1405845c0_36 *)v19->f0x50_64;
                if (v72 == NULL) {
                    v70 = shadow_0;
                    v71 = shadow_1;
                    goto continue_b72;
                }
                do {
                    if (v72 == v68) {
                        v73 = *(ptr_u *)&g_1424fb470;
                        v73->vt->vf21_DumpTempAllocsToFile(v73, v19) /* likely */;
                        goto L_b71;
                    }
                    v72 = (struct s_1405845c0_36 *)v72->f0x80_64;
                } while (v72 != NULL);
                v70 = shadow_0;
                v71 = shadow_1;
                goto continue_b72;
            }
        L_b71:
            v70 = shadow_0;
            v71 = shadow_1;
        } else {
            v74 = ~v2 + this->f0x270_32;
            if (v74 != 0) {
                memmove(v13 + ((int64_t)v2 << 4), v13 + ((int64_t)v3 << 4), (int64_t)v74 << 4) /* likely */;
            }
            this->f0x270_32 = this->f0x270_32 - 1;
            v75 = (uint32_t)sub_1402d7bd0(this->f0x270_32, this->f0x274_32, 16);
            if ((uint32_t)v75 != this->f0x274_32) {
                this->f0x274_32 = v75;
                v76 = this->f0x268_64;
                if (v76 != 0 || v75 >= 1) {
                    this->f0x268_64 = sub_140324c10(v76, (uint32_t)(v75 << 4), 8) /* likely */;
                }
            }
            v70 = v2 - 1;
            v71 = v3 - 1;
            v1 = v1 - 16;
        }
    continue_b72:
        v77 = v70 + 1;
        shadow_0 = v77;
        v78 = v71 + 1;
        shadow_1 = v78;
        v1 = v1 + 16;
        v2 = v77;
        v3 = v78;
    } while (v2 < (int32_t)this->f0x270_32);
    return;
}
