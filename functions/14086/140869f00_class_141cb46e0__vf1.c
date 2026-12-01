/* class_141cb46e0::vf1 @ 0x140869f00
 * name: class_141cb46e0::vf1 (vtable); C name class_141cb46e0__vf1
 * 2681 bytes, 50 blocks, 572 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cef70, unwind sub_1419cef90, unwind sub_1419cefc0
 * calls:
 *   0x140869f94 sub_14058ff30
 *   0x140869fc4 (indirect)
 *   0x140869ff3 (indirect)
 *   0x14086a07c sub_140a4b580
 *   0x14086a0af sub_1407c2cc0
 *   0x14086a0cc sub_140a53b70
 *   0x14086a0fa sub_1402d7bd0
 *   0x14086a120 sub_140324c10
 *   0x14086a18b sub_14094d1d0
 *   0x14086a1ab (indirect)
 *   0x14086a4ea sub_140463fd0
 *   0x14086a504 sub_140854ce0
 *   0x14086a516 (indirect)
 *   0x14086a54b (indirect)
 *   0x14086a580 (indirect)
 *   0x14086a5b9 (indirect)
 *   0x14086a5ea sub_14038f5c0
 *   0x14086a746 class_141b5d378::class_141b5d378
 *   0x14086a771 sub_140324820
 *   0x14086a797 sub_1402d7bd0
 *   0x14086a7bf sub_140324c10
 *   0x14086a805 sub_14038f5c0
 *   0x14086a833 sub_140a6d420
 *   0x14086a878 sub_140a7ec90
 *   0x14086a8a8 (indirect)
 *   0x14086a8c6 (indirect)
 *   0x14086a8cc sub_140a6f4d0
 *   0x14086a8d9 sub_1417096b8
 *   0x14086a8f2 sub_140324820
 *   0x14086a905 sub_1402d3ad0
 *   0x14086a912 sub_140a4e210
 *   0x14086a921 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422dd420 g_1422dd420 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * class: class_141cb46e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb46e0 vtable_141cb46e0 [code]
 * interface:
 *   signature: void class_141cb46e0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140869f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869f00_1) == 68, "");

struct class_141cb46e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64, f0x54_32, f0x5c_32, f0x60_32, f0x70_32, f0x78_64, f0x80_32, f0x84_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32 */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140869f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869f00_32) == 300, "");

struct class_141d26d38; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140869f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869f00_33) == 1496, "");

struct s_140869f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869f00_34) == 144, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_140a6d420_0; /* likely: accessed elsewhere (types.h) */

struct s_140869f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140869f00_35) == 64, "");

// 0x140869f00 class_141cb46e0__vf1 (2681 bytes)
// likely: that there is no result (heuristic)
void class_141cb46e0__vf1(struct class_141cb46e0 *this, struct s_140869f00_1 *a2)
{
    struct s_14058ff30_0 *v1;
    void *v2, *v3, *v6, *v17, *v52, *v54, *v58, *v62, *v66, *v72, *v77, *v85, *v87;
    uint32_t v4, v5, v7, v18, v19, v71, v82;
    struct s_140869f00_32 *v8, *v9, *v80;
    struct class_141d26d38 *v10;
    int32_t v11, v12, v13, v74, v75, v76;
    uint64_t v14, v15, v20, v67, v73, v78, v83, v84, v86, v88;
    struct s_140869f00_33 *v16;
    struct s_140869f00_34 *v21;
    float v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v55, v56, v59, v60, v63, v64, v68, v81;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51;
    int64_t v53, v57, v61, v65;
    struct class_141b5d378 *v69;
    struct class_141b5d378 *v70;
    struct s_140a6d420_0 *v79;
    uint64_t local_408;
    uint32_t local_400;
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3b8;
    uint32_t local_3a8;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint64_t local_318;
    uint64_t local_310;
    uint128_t local_308;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;

    local_318 = (uint64_t)a2;
    local_3a8 = 0;
    v1 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14058ff30(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a2 + 8;
    local_390 = (uint64_t)v3;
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
    v6 = v2 + 104;
    local_310 = (uint64_t)v6;
    *(uint128_u *)local_378 = *(uint128_u *)((void *)this + 16);
    sub_140a4b580(&local_178, v6, a2->f0x0_64, local_378, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, 0, 0, 0, 1, 1, 0x3f800000, 0, 1);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v7 = a2->f0x10_32;
    } else {
        v7 = 1;
    }
    local_3b8 = v7;
    local_398 = (uint64_t)v2;
    if (this->f0x80_32 == v7) {
        v8 = NULL;
    } else {
        sub_1407c2cc0((void *)this + 120, v7);
        local_398 = (uint64_t)v2;
        if ((int32_t)v7 < 1) {
            v8 = NULL;
        } else {
            local_398 = (uint64_t)v2;
            v9 = (struct s_140869f00_32 *)(uint64_t)v7;
            for (;;) {
                if (*(uint32_u *)&g_1422dd420 == 0) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141d26d38 *)sub_140a53b70();
                }
                v11 = this->f0x80_32;
                v12 = v11 + 1;
                this->f0x80_32 = v12;
                v13 = this->f0x84_32;
                if (v12 <= v13) goto continue_b19;
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
                this->f0x84_32 = v14;
                v15 = this->f0x78_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    this->f0x78_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                }
            continue_b19:
                *(ptr_u *)(this->f0x78_64 + ((int64_t)v11 << 3)) = v10;
                v8 = (void *)v9 - 1;
                if ((uint64_t)v9 != 1) {
                    v9 = v8;
                } else {
                    break;
                }
            }
            v7 = local_3b8;
        }
    }
    local_388 = (uint64_t)&local_1c8;
    local_1c8 = (uint64_t)v8;
    local_1c0 = 0;
    local_1a8 = (uint64_t)v8;
    local_1a0 = 0;
    local_198 = 0;
    local_188 = (uint64_t)v8;
    local_180 = (uint32_t)(uint64_t)v8;
    v16 = (struct s_140869f00_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v16 != NULL) {
        v17 = (void *)v16->f0x5d0_64;
        if (v17 != NULL) {
            VCALL(v17, 211)(v17, &local_1c8) /* likely */;
        }
    }
    local_388 = (int32_t)v7;
    if ((int32_t)v7 >= 1) {
        v18 = 0;
        v19 = (uint32_t)(uint64_t)v8;
        do {
            v20 = (uint64_t)v8 << 3;
            v21 = *(ptr_u *)(*(uint64_u *)local_390 + v20);
            v22 = this->f0x9c_f32;
            v23 = this->f0x98_f32;
            v24 = this->f0x94_f32;
            v25 = this->f0x90_f32;
            v26 = v25 + v25;
            v27 = v24 + v24;
            v28 = v23 + v23;
            v29 = v25 * -2.0f;
            v30 = v24 * -2.0f;
            v31 = v23 * -2.0f;
            *(uint32_u *)&local_358[12] = 0;
            *(uint32_u *)&local_348[12] = 0;
            *(uint32_u *)&local_338[12] = 0;
            local_3a8 = as_u32(v22 * v28);
            *(uint32_u *)&local_328[12] = 0x3f800000;
            v32 = insert128(*(uint128_u *)local_358, as_u32(1.0f - v26 * v25), 0, 32);
            v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v30 * v25), 0, 32);
            v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v31 * v25), 0, 32);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            *(uint128_u *)local_358 = v35;
            local_2e8 = v_shuffle32x4(v35, v35, 0, 0, 4, 4);
            *(uint128_u *)local_368 = *(uint128_u *)((void *)v21 + 176);
            local_2c8 = *(uint128_u *)((void *)v21 + 192);
            local_2a8 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
            local_2b8 = *(uint128_u *)((void *)v21 + 208);
            local_2d8 = *(uint128_u *)((void *)v21 + 160);
            v36 = insert128(*(uint128_u *)local_348, as_u32(v24 * v29), 0, 32);
            v37 = insert128(v_shuffle32x4(v36, v36, 1, 0, 6, 7), as_u32(1.0f - v24 * v27), 0, 32);
            v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v24 * v31), 0, 32);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            *(uint128_u *)local_348 = v39;
            local_298 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
            v40 = insert128(*(uint128_u *)local_338, as_u32(v23 * v29), 0, 32);
            v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32(v23 * v30), 0, 32);
            v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(1.0f - v23 * v28), 0, 32);
            v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            *(uint128_u *)local_338 = v43;
            local_1e8 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
            v44 = insert128(*(uint128_u *)local_328, as_u32(v22 * v26), 0, 32);
            v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), as_u32(v22 * v27), 0, 32);
            v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), local_3a8, 0, 32);
            v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            *(uint128_u *)local_328 = v47;
            v48 = local_2d8;
            v49 = local_2c8;
            v50 = local_2b8;
            local_268 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2e8, v48), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)local_368)), v_fmul32x4(v49, v_shuffle32x4(v35, v35, 2, 2, 6, 6))), v_fmul32x4(v50, local_2a8));
            v51 = *(uint128_u *)local_368;
            local_258 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v51)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v49)), v_fmul32x4(local_298, v50));
            local_248 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v51)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v49)), v_fmul32x4(local_1e8, v50));
            local_238 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v51)), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v50));
            sub_140463fd0((void *)this + 144, local_288, &local_268);
            v52 = (void *)v21 + 224;
            sub_140854ce0(local_228, v52, local_288);
            v53 = *(uint32_u *)&g_142505fec;
            v54 = (void *)local_398;
            v55 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v54, 10)(v54, v52, local_288) /* likely */;
            v56 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21->f0x80_32)) / (float)v53 * v55;
            v57 = *(uint32_u *)&g_142505ff0;
            v58 = (void *)local_398;
            v59 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v58, 11)(v58, v55) /* likely */;
            v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21->f0x84_32)) / (float)v57 * v59;
            v61 = *(uint32_u *)&g_142505fec;
            v62 = (void *)local_398;
            v63 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v62, 10)(v62, v59) /* likely */;
            v64 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21->f0x88_32)) / (float)v61 * v63;
            v65 = *(uint32_u *)&g_142505ff0;
            v66 = (void *)local_398;
            v67 = VCALL(v66, 11)(v66, v63) /* likely */;
            v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21->f0x8c_32)) / (float)v65 * (float)(int64_t)(uint64_t)(uint32_t)v67;
            v69 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
            *(ptr_u *)local_368 = v69;
            if (v69 == NULL) {
                v70 = NULL;
            } else {
                local_1d8 = 0;
                local_1d0 = 0;
                v71 = v18 | 1;
                local_3a8 = v71;
                local_278 = 0;
                local_3b8 = local_3b8 | 0x1f;
                local_308 = 0;
                *(uint64_u *)local_378 = 0;
                *(uint32_u *)&local_378[8] = 0;
                v72 = (void *)this->f0x78_64;
                local_3c8 = 0;
                local_3d0 = (uint64_t)&local_1e8;
                local_3d8 = 0;
                local_3e0 = (uint64_t)&local_278;
                local_3e8 = 1;
                local_3f0 = (uint64_t)local_378;
                local_3f8 = 0;
                local_400 = 0x3f800000;
                local_408 = (uint64_t)&local_3b8;
                v70 = (struct class_141b5d378 *)class_141b5d378__ctor(v69, &local_178, *(uint64_u *)(v72 + v20), v19, local_390, 0, this->f0x8_64, this->f0x48_64, 0, 0, v56, v60, v64, v68, &local_268, local_228, (void *)this + 40, &local_308, &g_1422b1520, &local_1c8, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
                v18 = v71;
            }
            if (((uint8_t)v18 & 1) != 0) {
                v18 = v18 & 0xfffffffe;
                v73 = local_1d8;
                if (v73 != 0) {
                    sub_140324820(v73) /* likely */;
                }
            }
            v74 = local_170;
            v75 = v74 + 1;
            local_170 = v75;
            v76 = local_16c;
            if (v75 <= v76) {
                v77 = (void *)local_178;
            } else {
                v78 = sub_1402d7bd0((uint32_t)v75, (uint32_t)v76, 8);
                local_16c = v78;
                v77 = (void *)local_178;
                if (v77 != NULL || (int32_t)v78 >= 1) {
                    v77 = (void *)sub_140324c10(v77, (uint32_t)(v78 << 3), 8) /* likely */;
                    local_178 = (uint64_t)v77;
                }
            }
            *(ptr_u *)(v77 + ((int64_t)v74 << 3)) = v70;
            v8 = (void *)v8 + 1;
            v19 = v19 + 1;
        } while ((int64_t)v8 < (int64_t)local_388);
        v8 = NULL;
    }
    v79 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
    *(ptr_u *)local_368 = v79;
    if (v79 == NULL) {
        v80 = v8;
    } else {
        v80 = (struct s_140869f00_32 *)sub_140a6d420(v79, &local_178, 0, local_318 + 208, 1);
    }
    v81 = this->f0x70_f32;
    if (v81 > 0.0f) {
        v82 = as_u32(v81);
    } else {
        v82 = 0x7f7fffff;
    }
    v80->f0x128_32 = v82;
    v80->f0x11c_32 = ((uint64_t)(uint32_t)(uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(this->f0x5c_32 == 0);
    v83 = local_398 + 56;
    v84 = *(uint64_u *)v83;
    sub_140a7ec90(v80);
    if (this->f0x54_32 != 0) {
        *(uint64_u *)v83 = v84;
    }
    local_308 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_2f8 = 0xffffffff;
    local_2f0 = (uint64_t)v8;
    v85 = (void *)local_310;
    v86 = VCALL(v85, 1)(v85) /* likely */;
    v87 = *(ptr_u *)&g_1424f43b0;
    VCALL(v87, 63)(v87, *(uint64_u *)v86, 0, &local_308) /* likely */;
    sub_140a6f4d0(v80);
    sub_14038f780();
    local_180 = (uint32_t)(uint64_t)v8;
    v88 = local_188;
    if (v88 != 0) {
        sub_140324820(v88) /* likely */;
        local_188 = (uint64_t)v8;
    }
    sub_1402d3ad0(&local_1c8);
    sub_140a4e210(&local_178);
    return;
}
