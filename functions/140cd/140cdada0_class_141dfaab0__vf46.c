/* class_141dfaab0::vf46 @ 0x140cdada0
 * name: class_141dfaab0::vf46 (vtable); C name class_141dfaab0__vf46
 * 2942 bytes, 115 blocks, 725 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0b10
 * calls:
 *   0x140cdae77 sub_140dc2060
 *   0x140cdae9e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140cdaed1 (indirect)
 *   0x140cdaee0 (indirect)
 *   0x140cdaf1e (indirect)
 *   0x140cdaf55 (indirect)
 *   0x140cdaf6e (indirect)
 *   0x140cdaf83 sub_14136e4d0
 *   0x140cdb24a (indirect)
 *   0x140cdb25c (indirect)
 *   0x140cdb2a8 (indirect)
 *   0x140cdb2bd (indirect)
 *   0x140cdb2dd (indirect)
 *   0x140cdb2f5 sub_1402d2e70
 *   0x140cdb321 (indirect)
 *   0x140cdb3ac (indirect)
 *   0x140cdb3d7 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cdb40c class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cdb4e3 sub_140cd6220
 *   0x140cdb4fd (indirect)
 *   0x140cdb51b (indirect)
 *   0x140cdb530 (indirect)
 *   0x140cdb565 (indirect)
 *   0x140cdb57a (indirect)
 *   0x140cdb595 (indirect)
 *   0x140cdb5ab (indirect)
 *   0x140cdb5c1 (indirect)
 *   0x140cdb5d0 (indirect)
 *   0x140cdb5e2 (indirect)
 *   0x140cdb67c sub_141368b90
 *   0x140cdb6b2 sub_141368b90
 *   0x140cdb6bf (indirect)
 *   0x140cdb6df (indirect)
 *   0x140cdb73a class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cdb7af sub_140cd6220
 *   0x140cdb7e3 sub_14136e4d0
 *   0x140cdb7fd (indirect)
 *   0x140cdb833 sub_14136e4d0
 *   0x140cdb843 (indirect)
 *   0x140cdb85b (indirect)
 *   0x140cdb86f (indirect)
 *   0x140cdb880 (indirect)
 *   0x140cdb891 (indirect)
 *   0x140cdb8a7 sub_140dc2070
 *   0x140cdb8c3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140cdb8d2 __security_check_cookie
 * structure: 58 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * strings:
 *   0x141de30c0 u"GFxDrawFilter"
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423a0ff0 g_1423a0ff0 arg|stored
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423c1784 g_1423c1784 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 46, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 46 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf46(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf45 at 0x14136d158, through class_142008a50::vf46 (vf46_DumpTempAllocsToFile)
 */
struct s_140cdada0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cdada0_32 * */
    uint64_t f0x8_64; /* struct s_140cdada0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_1) == 16, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x28_64, f0x34_32, f0x38_32, f0x44_32, f0x48_32, f0x50_32, f0x228_64, f0x230_64, f0x258_32, f0x2d8_32, f0x2dc_32, f0x2e0_32, f0x2e4_32, f0x2e8_32, … (27 in all) */

struct s_140cdada0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140cdada0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_32) == 32, "");

struct s_140cdada0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_33) == 28, "");

struct s_140cdada0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140cdada0_35 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_34) == 64, "");

struct s_140cdada0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_35) == 128, "");

struct s_140cdada0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_36) == 24, "");

struct s_140cdada0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_37) == 40, "");

struct s_140cdada0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cdada0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_38) == 40, "");

struct s_140cdada0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_39) == 128, "");

struct s_140cdada0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_40) == 64, "");

struct s_140cd4c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdada0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_41) == 32, "");

struct s_140cd6220_3; /* likely: accessed elsewhere (types.h) */

struct s_140cdada0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cdada0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_42) == 40, "");

struct s_140cdada0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_43) == 128, "");

struct s_140cdada0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_44) == 40, "");

struct s_140cdada0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cdada0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_45) == 40, "");

struct s_140cdada0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_46) == 32, "");

struct s_140cdada0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cdada0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_47) == 40, "");

struct s_140cdada0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_48) == 32, "");

struct s_140cdada0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_49) == 16, "");

struct s_140cdada0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdada0_50) == 28, "");

// 0x140cdada0 class_141dfaab0__vf46 (2942 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf46(struct class_141dfaab0 *this, struct s_140cdada0_1 *a2)
{
    struct s_140cdada0_32 *v1;
    struct s_140cdada0_33 *v2;
    uint32_t v3, v5, v12, v13, v15, v23, v24, v27, v28, v30, v32, v35, v36, v37, v39, v40, v41, v42, v43,
        v44, v45, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v65, v66, v67, v80, v81, v96;
    struct s_140cdada0_34 *v4, *v7;
    void *v6, *v8, *v9, *v10, *v11, *v47, *v49, *v50, *v52, *v72, *v74, *v75, *v76, *v77, *v78, *v82,
        *v87, *v91, *v94, *v97, *v98, *v99, *v100;
    uint64_t v14, v19, v21, v31, v33, v34, v38, v46, v48, v73, v84, v90, v93;
    struct s_140cdada0_37 *v16;
    uint8_t v17, v20, v89, v95;
    int32_t v18;
    float v22, v64, v68, v69;
    bool v25, v79, v85;
    uint128_t v26, v29, v71;
    struct s_140cdada0_40 *v51;
    struct s_140cdada0_41 *v61;
    struct s_140cd4c40_0 *v70;
    struct s_140cdada0_44 *v83;
    struct s_140cdada0_47 *v86;
    struct s_140cdada0_49 *v88;
    struct s_140cd4c40_0 *v92;
    uint64_t local_3e8;
    uint8_t local_3b8[4];
    uint32_t local_3b4;
    uint32_t local_3b0;
    uint32_t local_3a8;
    uint32_t local_3a4;
    uint8_t local_3a0[8];
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint64_t local_2d8;
    uint32_t local_2c8;

    local_390 = (uint64_t)a2;
    v1 = (struct s_140cdada0_32 *)a2->f0x0_64;
    v2 = (struct s_140cdada0_33 *)v1->f0x18_64;
    local_370 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    local_3b4 = v3;
    local_398 = 0;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1784 != 0) {
        *(uint16_u *)&local_3b8[1] = 0xb400;
        *(uint8_t *)local_3b8 = 180;
        *(uint8_t *)&local_3b8[3] = 255;
        sub_140dc2060();
    }
    local_3e8 = (uint64_t)sub_140c6a470;
    eh_vector_constructor_iterator(local_2e8, 8, 3, sub_1403de800);
    *(uint128_u *)local_2e8 = 0;
    local_2d8 = 0;
    v4 = (struct s_140cdada0_34 *)a2->f0x8_64;
    v5 = v4->f0x3c_32 - v4->f0x34_32;
    local_3a8 = v4->f0x38_32 - v4->f0x30_32;
    local_3a4 = v5;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, v5) /* likely */;
    }
    v6 = *(ptr_u *)local_2e8;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    v7 = (struct s_140cdada0_34 *)a2->f0x8_64;
    *(ptr_u *)local_2e8 = v7;
    *(uint64_u *)local_348 = 0xffffffff00000000;
    *(uint64_u *)&local_348[8] = 0xffffffffffffffff;
    *(uint32_u *)local_338 = 0xffffffff;
    *(uint64_u *)&local_338[8] = 0;
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 63)(v8, *(uint64_u *)(v7->f0x20_64 + 120), 0, local_348) /* likely */;
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 90)(v9, 0, this->f0x538_64, *(uint32_u *)this->f0x45d0_64, 0, 0, 0, 0) /* likely */;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 155)(v10, 1) /* likely */;
    sub_14136e4d0(this, 13, 1, 0);
    *(uint32_u *)local_3b8 = 0;
    local_378 = (uint64_t)&g_1423a0ff0;
    v11 = (void *)local_2d8;
    if (v3 == 0) {
        v12 = 0;
        v13 = 0;
    } else {
        local_380 = 0;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(*(uint64_u *)(local_370 + 16) + (v14 << 3));
            local_398 = (uint64_t)v16;
            v17 = this->f0x50_32;
            v18 = v16->f0x10_32;
            if (v18 > 5) {
                if (v18 == 8) {
                    local_2c8 = (v17 & 1) != 0 ? (uint32_t)0x6001 : 0x6000;
                    local_3b0 = 1;
                    v19 = 1;
                    v20 = 0;
                    goto L_b55;
                }
                v19 = 0;
                v21 = 0x6001;
            } else {
                v22 = v16->f0x24_f32 * v16->f0x20_f32;
                v23 = v16->f0x1c_32;
                v24 = !(v22 >= 12800.0f) ? v23 : v23 << 1;
                v25 = v22 >= 12800.0f;
                v26 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                v27 = v24 - 1;
                if (v24 == 1) {
                    v28 = 0;
                } else {
                    if (v27 < 16) {
                        v28 = 0;
                    } else {
                        v29 = v_add32x4(v_shl32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)(uint32_t)v_shuffle16x8(v26, v26, 0, 8, 1, 9, 2, 10, 3, 11), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11) ^ u128(0x100000001, 0x100000001), 11), u128(0x800000008000, 0x800000008000));
                        v30 = 0;
                        v31 = 8;
                        do {
                            *(uint128_u *)((void *)&local_308 + ((uint64_t)v30 << 2) + 64) = v29;
                            *(uint128_u *)((void *)&local_308 + ((uint64_t)(uint32_t)(v31 - 4) << 2) + 64) = v29;
                            *(uint128_u *)((void *)&local_308 + ((uint64_t)(uint32_t)v31 << 2) + 64) = v29;
                            *(uint128_u *)((void *)&local_308 + ((uint64_t)(uint32_t)(v31 + 4) << 2) + 64) = v29;
                            v32 = v30 + 16;
                            v30 = v32;
                            v31 = (uint32_t)v31 + 16;
                        } while (v30 < (v27 & 0xfffffff0));
                        v28 = v32;
                    }
                    if (v28 < v27) {
                        v33 = v27 - v28;
                        v34 = (uint64_t)&local_2c8 + ((uint64_t)v28 << 2);
                        while (v33 != 0) {
                            *(uint32_u *)v34 = (((uint32_t)v25 ^ 1) + 16) << 11;
                            v33 = v33 - 1;
                            v34 = v34 + 4;
                        }
                        for (;;) {
                            v35 = v28 + 1;
                            if (v35 < v27) {
                                v28 = v35;
                            } else {
                                v28 = v35;
                                break;
                            }
                        }
                    }
                }
                v36 = v16->f0x18_32;
                v37 = v36 & 7;
                if (v37 != 0) {
                    if (v37 != 1) {
                        if (v37 != 2) {
                            if (v37 != 3) {
                                v21 = v37 - 2;
                                goto L_b43;
                            }
                            if (((uint8_t)v36 & 0x20) == 0) {
                                if ((int8_t)v36 > -1) {
                                    v38 = 0xa480;
                                    v21 = (uint64_t)&local_2c8 + ((uint64_t)v28 << 2);
                                    *(uint32_u *)v21 = v38;
                                    v39 = v36 & 0x10;
                                } else {
                                    v40 = v36 & 0x10;
                                    v41 = v40 == 0 ? (uint32_t)0xa420 : 0xa410;
                                    v21 = (uint64_t)&local_2c8 + ((uint64_t)v28 << 2);
                                    *(uint32_u *)v21 = v41;
                                    if (v40 != 0) {
                                        v38 = v41;
                                        goto L_b32;
                                    }
                                    v39 = v40;
                                    v38 = v41;
                                }
                            } else {
                                v38 = 0xa440;
                                v21 = (uint64_t)&local_2c8 + ((uint64_t)v28 << 2);
                                *(uint32_u *)v21 = v38;
                                v39 = v36 & 0x10;
                            }
                            if (v39 != 0) {
                                v42 = (uint32_t)v38 + 8;
                                *(uint32_u *)v21 = v42;
                                v38 = v42;
                            }
                        L_b32:
                            if ((v17 & 1) == 0) {
                                v19 = v24;
                                v15 = *(uint32_u *)local_3b8;
                                goto L_b49;
                            }
                            *(uint32_u *)v21 = v38 + 1;
                            v19 = v24;
                            v15 = *(uint32_u *)local_3b8;
                            goto L_b49;
                        }
                    }
                    v43 = v36 & 0x50;
                    v21 = v28;
                    if (((uint8_t)v36 & 0x20) == 0) {
                        if (v43 != 64) {
                            *(uint32_u *)((void *)&local_308 + (v21 << 2) + 64) = 0xa000;
                            if (((uint8_t)v36 & 0x10) == 0) {
                                v44 = 0xa000;
                            } else {
                                v44 = 0xa008;
                                *(uint32_u *)((void *)&local_308 + (v21 << 2) + 64) = v44;
                            }
                        } else {
                            v44 = 0xa100;
                            *(uint32_u *)((void *)&local_308 + (v21 << 2) + 64) = v44;
                        }
                    } else {
                        v44 = v43 == 0 ? (uint32_t)0xa200 : 0xa208;
                        *(uint32_u *)((void *)&local_308 + (v21 << 2) + 64) = v44;
                    }
                    if ((v17 & 1) == 0) {
                        v19 = v24;
                        v15 = *(uint32_u *)local_3b8;
                        goto L_b49;
                    }
                    *(uint32_u *)((void *)&local_308 + (v21 << 2) + 64) = v44 + 1;
                    v19 = v24;
                    v15 = *(uint32_u *)local_3b8;
                    goto L_b49;
                }
                v21 = v37;
            L_b43:
                v45 = (((uint32_t)v25 ^ 1) + 16) << 11;
                v46 = (uint64_t)&local_308 + ((uint64_t)v28 << 2) + 64;
                *(uint32_u *)v46 = v45;
                if ((v17 & 1) == 0) {
                    v19 = v24;
                    v15 = *(uint32_u *)local_3b8;
                } else {
                    *(uint32_u *)v46 = v45 + 1;
                    v19 = v24;
                    v15 = *(uint32_u *)local_3b8;
                }
            }
        L_b49:
            local_3b0 = v19;
            if ((uint32_t)(v18 - 1) > 4) {
                v20 = 0;
            } else {
                v47 = *(ptr_u *)local_2e8;
                if (v47 != NULL) {
                    VCALL(v47, 1)(v47, v21, u128(0x800000008000, 0x800000008000), u128(0x100000001, 0x100000001)) /* likely */;
                    v11 = (void *)local_2d8;
                }
                if (v11 == NULL) {
                    v11 = *(ptr_u *)local_2e8;
                    local_2d8 = (uint64_t)v11;
                    v20 = 1;
                } else {
                    VCALL(v11, 2)(v11) /* likely */;
                    v11 = *(ptr_u *)local_2e8;
                    local_2d8 = (uint64_t)v11;
                    v20 = 1;
                }
            }
        L_b55:
            if ((uint32_t)v19 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (v13 == (uint32_t)(v19 - 1) && v15 == local_3b4 - 1) break;
                    if (*(uint64_u *)&local_2e8[8] == 0) {
                        v48 = this->vt->vf22__purecall(this, &local_3a8, 0) /* likely */;
                        v49 = *(ptr_u *)&local_2e8[8];
                        if (v49 != NULL) {
                            VCALL(v49, 2)(v49) /* likely */;
                        }
                        *(uint64_u *)&local_2e8[8] = v48;
                    }
                    v50 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v50, 153)(v50, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[8] + 32) + 120), 0) /* likely */;
                    v51 = *(ptr_u *)&local_2e8[8];
                    *(uint32_u *)local_3a0 = 0;
                    sub_1402d2e70(&local_368, local_3a0);
                    v52 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v52, 176)(v52, 1, &local_368, 0, 0, 0, 0) /* likely */;
                    this->f0x44_32 = this->f0x44_32 + 1;
                    v53 = v51->f0x34_32;
                    v54 = v51->f0x3c_32 - v53;
                    v55 = v51->f0x30_32;
                    v56 = v51->f0x38_32 - v55;
                    v57 = v51->f0x2c_32;
                    this->f0x2d8_32 = v51->f0x28_32;
                    this->f0x2dc_32 = v57;
                    this->f0x2e0_32 = v55;
                    this->f0x2e4_32 = v53;
                    this->f0x2e8_32 = v56;
                    this->f0x2ec_32 = v54;
                    this->f0x2f0_64 = 0;
                    this->f0x2f8_64 = 0;
                    this->f0x300_32 = 0;
                    v58 = v51->f0x3c_32;
                    v59 = v51->f0x38_32;
                    v60 = v51->f0x34_32;
                    this->f0x304_32 = v51->f0x30_32;
                    this->f0x308_32 = v60;
                    this->f0x30c_32 = v59;
                    this->f0x310_32 = v58;
                    this->f0x10_32 = this->f0x10_32 | 0x20;
                    this->vt->vf17__purecall(this, v59, v53, v54) /* likely */;
                    if (*(uint32_u *)&g_1422c2a40 != 6) {
                        local_308 = u128(0xbf00000000000000, 0x3f800000);
                        local_2f8 = u128(0xbf00000000000000, 0x3f80000000000000);
                        local_328 = 0x40000000;
                        local_318 = 0xc000000000000000;
                        v61 = (struct s_140cdada0_41 *)Scaleform__Render__Matrix2x4_float__Prepend(&local_328, &local_308);
                        v62 = v61->f0x4_32;
                        v63 = v61->f0x8_32;
                        v64 = v61->f0xc_f32;
                        v65 = v61->f0x10_32;
                        v66 = v61->f0x14_32;
                        v67 = v61->f0x18_32;
                        v68 = v61->f0x1c_f32;
                        *(uint32_u *)local_348 = v61->f0x0_32;
                        *(uint32_u *)&local_348[4] = v62;
                        *(uint32_u *)&local_348[8] = v63;
                        *(uint32_u *)local_338 = v65;
                        *(uint32_u *)&local_338[4] = v66;
                        *(uint32_u *)&local_338[8] = v67;
                        v69 = *(float_u *)&g_1422c2088 * 2.0f;
                        *(float_u *)&local_348[12] = v64 - v69 / (float)(int64_t)(uint64_t)local_3a8;
                        *(float_u *)&local_338[12] = v69 / (float)(int64_t)(uint64_t)local_3a4 + v68;
                    } else {
                        local_328 = u128(0xbf00000000000000, 0x3f800000);
                        local_318 = u128(0xbf00000000000000, 0x3f80000000000000);
                        local_308 = 0x40000000;
                        local_2f8 = 0x4000000000000000;
                        v70 = (struct s_140cd4c40_0 *)Scaleform__Render__Matrix2x4_float__Prepend(&local_308, &local_328);
                        v71 = *(uint128_u *)((void *)v70 + 16);
                        *(uint128_u *)local_348 = *(uint128_u *)v70;
                        *(uint128_u *)local_338 = v71;
                    }
                    sub_140cd6220((void *)this + 1672, local_348, &g_1423a0ff0, local_398, local_2e8, &local_2c8, v13, (uint32_t)v19, this->f0x45d0_64, (void *)this + 0x33f8);
                    v72 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v72, 164)(v72, 0, 0, 2) /* likely */;
                    if (v20 != 0 && v13 == 0) {
                        v73 = this->vt->vf22__purecall(this, &local_3a8, 0) /* likely */;
                        v74 = *(ptr_u *)local_2e8;
                        if (v74 != NULL) {
                            VCALL(v74, 2)(v74) /* likely */;
                        }
                        *(uint64_u *)local_2e8 = v73;
                    }
                    *(uint64_u *)local_348 = 0xffffffff00000000;
                    *(uint64_u *)&local_348[8] = 0xffffffffffffffff;
                    *(uint32_u *)local_338 = 0xffffffff;
                    *(uint64_u *)&local_338[8] = 0;
                    v75 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v75, 63)(v75, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[8] + 32) + 120), 0, local_348) /* likely */;
                    v76 = *(ptr_u *)local_2e8;
                    if (v76 != NULL) {
                        VCALL(v76, 1)(v76) /* likely */;
                        v76 = *(ptr_u *)local_2e8;
                    }
                    *(ptr_u *)local_3a0 = v76;
                    v77 = *(ptr_u *)&local_2e8[8];
                    if (v77 == NULL) {
                        v78 = v76;
                    } else {
                        VCALL(v77, 1)(v77, v76) /* likely */;
                        v78 = *(ptr_u *)local_2e8;
                        v77 = *(ptr_u *)&local_2e8[8];
                    }
                    if (v78 != NULL) {
                        VCALL(v78, 2)(v78) /* likely */;
                        v77 = *(ptr_u *)&local_2e8[8];
                    }
                    *(ptr_u *)local_2e8 = v77;
                    v79 = v76 == NULL;
                    if (!v79) {
                        VCALL(v76, 1)(v76) /* likely */;
                        v77 = *(ptr_u *)&local_2e8[8];
                    }
                    if (v77 != NULL) {
                        VCALL(v77, 2)(v77) /* likely */;
                    }
                    *(ptr_u *)&local_2e8[8] = v76;
                    if (!v79) {
                        VCALL(v76, 2)(v76) /* likely */;
                    }
                    v80 = v13 + 1;
                    v15 = *(uint32_u *)local_3b8;
                    if (v80 >= (uint32_t)v19) {
                        v13 = v80;
                        break;
                    }
                    v13 = v80;
                }
                v11 = (void *)local_2d8;
            }
            this->f0x34_32 = this->f0x34_32 + (uint32_t)v19;
            this->f0x38_32 = this->f0x38_32 + (uint32_t)v19;
            v81 = v15 + 1;
            *(uint32_u *)local_3b8 = v81;
            v14 = local_380 + 1;
            local_380 = v14;
            if (v81 >= local_3b4) break;
            v15 = v81;
        }
        v12 = local_3b0;
    }
    v82 = (void *)local_390;
    v83 = *(ptr_u *)v82;
    v84 = *(uint64_u *)local_2e8;
    if (v84 == 0) {
        sub_141368b90(v83, 0, 0, 0);
    } else {
        local_390 = v84;
        local_388 = (uint64_t)v11;
        v85 = v12 != 0;
        sub_141368b90(v83, (uint32_t)((int32_t)-(int32_t)v85 + 2), &local_390, (uint64_t)v85 + 1);
        *(uint64_u *)(*(uint64_u *)(local_390 + 32) + 24) = *(uint64_u *)v82;
        v86 = (struct s_140cdada0_47 *)local_388;
        if (v86 != NULL) {
            *(uint64_u *)(v86->f0x20_64 + 24) = *(uint64_u *)v82;
        }
    }
    this->vt->vf25__purecall(this, 0) /* likely */;
    if (this->f0x258_32 != 0) {
        v87 = *(ptr_u *)&g_1424f43b0;
        VCALL(v87, 150)(v87, this->f0x45e8_64) /* likely */;
    }
    if (v12 == 0) {
        this->vt->vf47_DumpTempAllocsToFile(this, *(uint64_u *)v82) /* likely */;
    } else {
        v88 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)v82 + 32);
        v89 = v88->f0xf_8;
        v90 = (uint64_t)((uint32_t)v89 & 0xf) * 5;
        v91 = (void *)this->f0x28_64;
        *(uint128_u *)local_348 = *(uint128_u *)(v91 + 480);
        *(uint128_u *)local_338 = *(uint128_u *)(v91 + 496);
        v92 = (struct s_140cd4c40_0 *)Scaleform__Render__Matrix2x4_float__Prepend(local_348, (void *)v88 + (((uint64_t)*(uint8_t *)(g_1423a1244 + v90) + 1) << 4));
        local_368 = *(uint128_u *)v92;
        local_358 = *(uint128_u *)((void *)v92 + 16);
        if ((v89 & 1) != 0) {
            local_378 = (((uint64_t)*(uint8_t *)(g_1423a1240 + v90) + 1) << 4) + (uint64_t)v88;
        }
        sub_140cd6220((void *)this + 1672, &local_368, local_378, local_398, local_2e8, &local_2c8, v13, v12, this->f0x45d0_64, (void *)this + 0x33f8);
        if (this->f0x230_64 == 0) {
            v93 = 1;
        } else {
            v93 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
        }
        sub_14136e4d0(this, v93, 1, 1);
        v94 = *(ptr_u *)&g_1424f43b0;
        VCALL(v94, 164)(v94, 0, 0, 2) /* likely */;
        v95 = (uint8_t)(this->f0x10_32 >> 4) & 1;
        if (this->f0x230_64 == 0) {
            v96 = 1;
        } else {
            v96 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
        }
        sub_14136e4d0(this, v96, 0, v95);
    }
    if ((this->f0x10_8 & 0x40) != 0) {
        v97 = *(ptr_u *)&g_1424f43b0;
        VCALL(v97, 155)(v97, 0) /* likely */;
    }
    v98 = *(ptr_u *)local_2e8;
    if (v98 != NULL) {
        VCALL(v98, 5)(v98, 0) /* likely */;
    }
    v99 = *(ptr_u *)&local_2e8[8];
    if (v99 != NULL) {
        VCALL(v99, 5)(v99, 0) /* likely */;
    }
    v100 = (void *)local_2d8;
    if (v100 != NULL) {
        VCALL(v100, 5)(v100, 0) /* likely */;
    }
    this->f0x48_32 = this->f0x48_32 + *(uint32_u *)(local_370 + 24);
    if (*(uint32_u *)&g_1423c1784 != 0) {
        sub_140dc2070();
    }
    eh_vector_destructor_iterator(local_2e8, 8, 3, sub_140c6a470);
    return;
}
