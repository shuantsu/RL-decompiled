/* class_141cb4730::vf1 @ 0x140869530
 * name: class_141cb4730::vf1 (vtable); C name class_141cb4730__vf1
 * 2497 bytes, 71 blocks, 555 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ceeb0, unwind sub_1419ceed0, unwind sub_1419cef00
 * calls:
 *   0x1408695ba sub_14058ff30
 *   0x1408695e6 (indirect)
 *   0x140869615 (indirect)
 *   0x14086969a sub_140a4b580
 *   0x14086970e sub_14053af80
 *   0x14086971a sub_14053e2c0
 *   0x140869797 sub_1404ab640
 *   0x1408697b7 sub_1407c2cc0
 *   0x1408697cc sub_140a53b70
 *   0x1408697fb sub_1402d7bd0
 *   0x140869821 sub_140324c10
 *   0x1408699a7 sub_140463fd0
 *   0x140869ab1 (indirect)
 *   0x140869ae6 (indirect)
 *   0x140869b1b (indirect)
 *   0x140869b53 (indirect)
 *   0x140869b84 sub_14038f5c0
 *   0x140869ccc class_141b5d378::class_141b5d378
 *   0x140869cef sub_140324820
 *   0x140869d15 sub_1402d7bd0
 *   0x140869d3d sub_140324c10
 *   0x140869d7c sub_14038f5c0
 *   0x140869daa sub_140a6d420
 *   0x140869dec sub_140a7ec90
 *   0x140869e25 (indirect)
 *   0x140869e46 (indirect)
 *   0x140869e4c sub_140a6f4d0
 *   0x140869e59 sub_1417096b8
 *   0x140869e72 sub_140324820
 *   0x140869e85 sub_1402d3ad0
 *   0x140869e92 sub_140a4e210
 *   0x140869ea1 __security_check_cookie
 * structure: 37 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422dd420 g_1422dd420 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * class: class_141cb4730 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb4730 vtable_141cb4730 [code]
 * interface:
 *   signature: void class_141cb4730__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140869530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_1) == 68, "");

struct class_141cb4730; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64, f0x54_32, f0x5c_32, f0x60_32, f0x70_32, f0x78_64, f0x80_32, f0x84_32, f0xd0_64 */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140869530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_32) == 64, "");

struct s_140869530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_33) == 124, "");

struct s_140869530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140869530_35 * */
    uint8_t _pad_0x58[312];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_34) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140869530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140869530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_35) == 136, "");

struct class_141d26d38; /* likely: a class, its layout is in types.h */

struct s_140869530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[80];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[16];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[12];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_36) == 284, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_140a6d420_0; /* likely: accessed elsewhere (types.h) */

struct s_140869530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869530_37) == 300, "");

// 0x140869530 class_141cb4730__vf1 (2497 bytes)
// likely: that there is no result (heuristic)
void class_141cb4730__vf1(struct class_141cb4730 *this, struct s_140869530_1 *a2)
{
    struct s_14058ff30_0 *v1;
    struct s_140869530_32 *v2;
    void *v3, *v6, *v11, *v30, *v60, *v65, *v72, *v74;
    uint32_t v4, v5, v14, v23, v59, v70;
    struct s_140869530_33 *v7;
    uint64_t v8, v20, v21, v24, v55, v61, v66, v71, v73, v75;
    int32_t v9, v13, v17, v18, v19, v62, v63, v64;
    struct s_140869530_34 *v10;
    struct s_140869530_35 *v12;
    int64_t v15, v22, v45, v48, v51, v54;
    struct class_141d26d38 *v16;
    struct s_140869530_36 *v25;
    uint128_t v26, v27, v28, v29, v31, v32, v33, v34, v44;
    float v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v49, v50, v52, v53, v56, v69;
    struct class_141b5d378 *v57;
    struct class_141b5d378 *v58;
    struct s_140a6d420_0 *v67;
    struct s_140869530_37 *v68;
    uint64_t local_328;
    uint32_t local_320;
    uint32_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint32_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[16];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;

    local_2a8 = (uint64_t)a2;
    local_2c8 = 0;
    v1 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140869530_32 *)sub_14058ff30(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a2 + 8;
    local_2c0 = (uint64_t)v3;
    if (a2->f0x10_32 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf2(this, v3) /* likely */ == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_142505fec;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_142505ff0;
    if (v5 == 0) {
        return;
    }
    VCALL(v2, 14)(v2, v4, v5) /* likely */;
    this->f0x60_32 = a2->f0x38_32;
    v6 = (void *)v2 + 104;
    local_288 = (uint64_t)v6;
    *(uint128_u *)local_2b8 = *(uint128_u *)((void *)this + 16);
    sub_140a4b580(&local_168, v6, a2->f0x0_64, local_2b8, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, 0, 0, 0, 1, 1, 0x3f800000, 0, 1);
    local_2a0 = (uint64_t)&local_1b8;
    local_1b8 = 0;
    local_1b0 = 0;
    local_198 = 0;
    local_190 = 0;
    local_188 = 0;
    local_178 = 0;
    local_170 = 0;
    v7 = (struct s_140869530_33 *)this->f0xd0_64;
    if ((int32_t)v7->f0x78_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v7->f0x70_64);
            if (v10 == NULL) {
                *(uint64_u *)local_2d0 = 0;
            } else {
                if (*(uint64_u *)&g_1424f66d0 == 0) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                }
                v11 = *(ptr_u *)&g_1424f66d0;
                if (v11 != NULL) {
                    v12 = (struct s_140869530_35 *)v10->f0x50_64;
                    if (v12 == NULL) {
                        *(uint64_u *)local_2d0 = 0;
                        goto continue_b16;
                    }
                    while (v12 != v11) {
                        v12 = (struct s_140869530_35 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            *(uint64_u *)local_2d0 = 0;
                            goto continue_b16;
                        }
                    }
                }
                *(ptr_u *)local_2d0 = v10;
                if ((v10->f0x190_32 & 0x200000) == 0) {
                    sub_1404ab640(&local_1b8, &local_2c8, local_2d0, 0);
                }
            }
        continue_b16:
            v13 = v9 + 1;
            v7 = (struct s_140869530_33 *)this->f0xd0_64;
            v8 = v8 + 8;
            v9 = v13;
        } while (v9 < (int32_t)v7->f0x78_32);
        a2 = (struct s_140869530_1 *)local_2a8;
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v14 = a2->f0x10_32;
    } else {
        v14 = 1;
    }
    local_2d8 = v14;
    if (this->f0x80_32 != v14) {
        sub_1407c2cc0((void *)this + 120, v14);
        if ((int32_t)v14 >= 1) {
            v15 = v14;
            do {
                if (*(uint32_u *)&g_1422dd420 == 0) {
                    v16 = NULL;
                } else {
                    v16 = (struct class_141d26d38 *)sub_140a53b70();
                }
                v17 = this->f0x80_32;
                v18 = v17 + 1;
                this->f0x80_32 = v18;
                v19 = this->f0x84_32;
                if (v18 <= v19) goto continue_b33;
                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                this->f0x84_32 = v20;
                v21 = this->f0x78_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    this->f0x78_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                }
            continue_b33:
                *(ptr_u *)(this->f0x78_64 + ((int64_t)v17 << 3)) = v16;
                v15 = v15 - 1;
            } while (v15 != 0);
            v14 = local_2d8;
            v3 = (void *)local_2c0;
        }
    }
    local_2d8 = 0;
    local_2a0 = (int32_t)v14;
    if ((int32_t)v14 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = v22 << 3;
            v25 = *(ptr_u *)(*(uint64_u *)v3 + v24);
            v26 = *(uint128_u *)((void *)this + 144);
            v27 = *(uint128_u *)((void *)v25 + 176);
            v28 = *(uint128_u *)((void *)v25 + 192);
            v29 = *(uint128_u *)((void *)v25 + 208);
            v30 = (void *)v25 + 160;
            v31 = *(uint128_u *)v30;
            v32 = *(uint128_u *)((void *)this + 160);
            v33 = *(uint128_u *)((void *)this + 176);
            v34 = *(uint128_u *)((void *)this + 192);
            local_218 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v27)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v29));
            local_208 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v27)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v29));
            local_1f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v27)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v29));
            local_1e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v31), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v27)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v29));
            sub_140463fd0((void *)this + 224, local_2b8, v30);
            *(uint128_u *)local_278 = *(uint128_u *)&v25->f0xe0_32;
            *(uint128_u *)local_268 = *(uint128_u *)((void *)v25 + 240);
            *(uint128_u *)local_258 = *(uint128_u *)((void *)v25 + 256);
            *(uint128_u *)local_248 = *(uint128_u *)((void *)v25 + 272);
            v35 = as_f32(as_u32(1.0f - v25->f0x108_f32) ^ 0x80000000) / v25->f0x118_f32;
            v36 = *(float_u *)&local_2b8[4];
            if (!(v36 > 0.0f)) {
                if (!(0.0f > v36)) {
                    v37 = 0.0f;
                } else {
                    v37 = -1.0f;
                }
            } else {
                v37 = 1.0f;
            }
            v38 = v37 / v25->f0xf4_f32;
            v39 = *(float_u *)local_2b8;
            if (!(v39 > 0.0f)) {
                if (!(0.0f > v39)) {
                    v40 = 0.0f;
                } else {
                    v40 = -1.0f;
                }
            } else {
                v40 = 1.0f;
            }
            v41 = *(float_u *)&local_2b8[8];
            v42 = *(float_u *)&local_2b8[12];
            v43 = 1.0f / (v40 / v25->f0xe0_f32 * v39 + v36 * v38 + v41 + v42 * v35);
            *(float_u *)&local_278[8] = v43 * v39;
            *(float_u *)&local_268[8] = v36 * v43;
            *(float_u *)&local_258[8] = v41 * v43;
            v44 = (uint128_t)as_u32(v42 * v43) ^ 0x80000000;
            *(uint32_u *)&local_248[8] = v44;
            v45 = *(uint32_u *)&g_142505fec;
            v46 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 10)(v2, local_2b8, v30, v44) /* likely */;
            v47 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25->f0x80_32)) / (float)v45 * v46;
            v48 = *(uint32_u *)&g_142505ff0;
            v49 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 11)(v2, v46) /* likely */;
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25->f0x84_32)) / (float)v48 * v49;
            v51 = *(uint32_u *)&g_142505fec;
            v52 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 10)(v2, v49) /* likely */;
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25->f0x88_32)) / (float)v51 * v52;
            v54 = *(uint32_u *)&g_142505ff0;
            v55 = VCALL(v2, 11)(v2, v52) /* likely */;
            v56 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25->f0x8c_32)) / (float)v54 * (float)(int64_t)(uint64_t)(uint32_t)v55;
            v57 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
            local_280 = (uint64_t)v57;
            if (v57 == NULL) {
                v58 = NULL;
            } else {
                *(uint64_u *)local_1c8 = 0;
                local_1c0 = 0;
                v59 = v23 | 1;
                local_2c8 = v59;
                local_238 = 0;
                *(uint32_u *)local_2d0 = *(uint32_u *)local_2d0 | 0x1f;
                local_228 = 0;
                local_298 = 0;
                local_290 = 0;
                v60 = (void *)this->f0x78_64;
                local_2e8 = 0;
                local_2f0 = (uint64_t)&local_1d8;
                local_2f8 = 0;
                local_300 = (uint64_t)&local_238;
                local_308 = 1;
                local_310 = (uint64_t)&local_298;
                local_318 = 0;
                local_320 = 0x3f800000;
                local_328 = (uint64_t)local_2d0;
                v58 = (struct class_141b5d378 *)class_141b5d378__ctor(v57, &local_168, *(uint64_u *)(v60 + v24), local_2d8, local_2c0, 0, this->f0x8_64, this->f0x48_64, 0, 0, v47, v50, v53, v56, &local_218, local_278, (void *)this + 40, &local_228, &g_1422b1520, &local_1b8, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
                v23 = v59;
            }
            if (((uint8_t)v23 & 1) != 0) {
                v23 = v23 & 0xfffffffe;
                v61 = *(uint64_u *)local_1c8;
                if (v61 != 0) {
                    sub_140324820(v61) /* likely */;
                }
            }
            v62 = local_160;
            v63 = v62 + 1;
            local_160 = v63;
            v64 = local_15c;
            if (v63 <= v64) {
                v65 = (void *)local_168;
            } else {
                v66 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 8);
                local_15c = v66;
                v65 = (void *)local_168;
                if (v65 != NULL || (int32_t)v66 >= 1) {
                    v65 = (void *)sub_140324c10(v65, (uint32_t)(v66 << 3), 8) /* likely */;
                    local_168 = (uint64_t)v65;
                }
            }
            *(ptr_u *)(v65 + ((int64_t)v62 << 3)) = v58;
            local_2d8 = local_2d8 + 1;
            v22 = v22 + 1;
            v3 = (void *)local_2c0;
        } while (v22 < (int64_t)local_2a0);
    }
    v67 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
    local_280 = (uint64_t)v67;
    if (v67 == NULL) {
        v68 = NULL;
    } else {
        v68 = (struct s_140869530_37 *)sub_140a6d420(v67, &local_168, 0, local_2a8 + 208, 1);
    }
    v69 = this->f0x70_f32;
    if (v69 > 0.0f) {
        v70 = as_u32(v69);
    } else {
        v70 = 0x7f7fffff;
    }
    v68->f0x128_32 = v70;
    v68->f0x11c_32 = this->f0x5c_32 == 0;
    v71 = v2->f0x38_64;
    sub_140a7ec90(v68);
    if (this->f0x54_32 != 0) {
        v2->f0x38_64 = v71;
    }
    local_1d8 = u128(0xffffffffffffffff, 0xffffffff00000000);
    *(uint32_u *)local_1c8 = 0xffffffff;
    local_1c0 = 0;
    v72 = (void *)local_288;
    v73 = VCALL(v72, 1)(v72) /* likely */;
    v74 = *(ptr_u *)&g_1424f43b0;
    VCALL(v74, 63)(v74, *(uint64_u *)v73, 0, &local_1d8) /* likely */;
    sub_140a6f4d0(v68);
    sub_14038f780();
    local_170 = 0;
    v75 = local_178;
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
        local_178 = 0;
    }
    sub_1402d3ad0(&local_1b8);
    sub_140a4e210(&local_168);
    return;
}
