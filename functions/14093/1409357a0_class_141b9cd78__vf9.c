/* class_141b9cd78::vf9 @ 0x1409357a0
 * name: class_141b9cd78::vf9 (vtable); C name class_141b9cd78__vf9
 * 2100 bytes, 51 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140935905 sub_1402d7bd0
 *   0x140935956 sub_140390380
 *   0x1409359a1 memcpy (import)
 *   0x1409359d9 sub_14075e0a0
 *   0x140935afc (indirect)
 *   0x140935b12 (indirect)
 *   0x140935b74 (indirect)
 *   0x140935cfd sub_140375a70
 *   0x140935de5 sub_140375a70
 *   0x140935e0c sub_140434c20
 *   0x140935e1c (indirect)
 *   0x140935e2a (indirect)
 *   0x140935e57 (indirect)
 *   0x140935e65 (indirect)
 *   0x140935e73 (indirect)
 *   0x140935e81 (indirect)
 *   0x140935eea sub_140453f80
 *   0x140935f06 sub_140324820
 *   0x140935f52 sub_1403933c0
 *   0x140935f7c __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f6920 g_1424f6920 arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x1424ffc60 g_1424ffc60 write|arg 16
 *   0x1424ffc70 g_1424ffc70 read|write 4
 * class: class_141b9cd78 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 9 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 9 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 9 of 0x141bad690 vtable_141bad690 [code]
 *   slot 9 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 9 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 9 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 9 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64, f0x80_32, f0xe8_64, f0xf0_32, f0x100_64 */

struct s_1409357a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_32) == 460, "");

struct s_1409357a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1409357a0_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[156];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[240];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_33) == 456, "");

struct s_1409357a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[136];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[31];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_34) == 380, "");

struct s_1409357a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_35) == 16, "");

struct s_1409357a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_36) == 64, "");

struct s_1409357a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_37) == 104, "");

struct s_1409357a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_38) == 236, "");

struct s_1409357a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_39) == 68, "");

struct s_1409357a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_40) == 48, "");

struct s_1409357a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409357a0_41) == 56, "");

// 0x1409357a0 class_141b9cd78__vf9 (2100 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf9(struct class_141b9cd78 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v4, v46, v55;
    void *v2, *v11, *v17, *v22, *v23, *v24, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54;
    uint64_t v3, v9, v12, v14, v19, v56, v59;
    int32_t v5, v8, v10, v13, v15, v20, v57;
    struct s_1409357a0_32 *v6;
    uint8_t v7;
    struct s_1409357a0_33 *v16;
    struct s_1409357a0_34 *v18;
    int64_t v21;
    struct s_1409357a0_36 *v25;
    float v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_1409357a0_38 *v45;
    struct s_1409357a0_39 *v58;
    struct s_1409357a0_40 *v60;
    uint64_t local_388;
    uint64_t local_380;
    uint32_t local_378;
    uint64_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[8];
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[64];
    uint8_t local_278[12];
    uint8_t local_26c[12];
    uint8_t local_260[12];
    uint8_t local_254[28];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1ac[8];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint128_t local_198;
    uint64_t local_178;
    uint8_t local_168[8];
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    local_368 = a4;
    local_318 = a2;
    local_340 = (uint64_t)&g_1424f6920;
    local_338 = *(uint64_u *)&g_1424f6930;
    local_330 = *(uint64_u *)&g_1424f6948;
    local_328 = 0;
    local_320 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_340;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    local_350 = 0;
    *(uint64_u *)local_348 = 0;
    local_364 = 0;
    if ((int32_t)this->f0x80_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x78_64 + v3);
            if ((uint32_t)a4 != v6->f0x1c0_8) goto continue_b18;
            v7 = v6->f0x1c8_32;
            if ((((v7 & 4) == 0 || a7 == 0) && ((v7 & 1) == 0 || a6 == 0)) || ((v7 & 0x40) == 0 && a5 != 0)) goto continue_b18;
            v8 = v1 + 1;
            *(uint32_u *)local_348 = v8;
            if (v8 > (int32_t)v4) {
                v9 = sub_1402d7bd0((uint32_t)v8, v4, 8);
                *(uint32_u *)&local_348[4] = v9;
                local_f8 = (uint64_t)v2;
                if ((int32_t)v9 >= 1) {
                    v10 = v9 << 3;
                    v11 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    local_358 = v10;
                    v12 = v10 + (uint64_t)v11;
                    if (v12 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v10 + 8));
                        v11 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        v12 = local_358 + (uint64_t)v11;
                        v2 = (void *)local_f8;
                    }
                    *(uint64_u *)&g_1424f6930 = v12;
                    local_350 = (uint64_t)v11;
                    if (v2 == NULL || (int32_t)v1 < 1) {
                        v2 = v11;
                    } else {
                        memcpy(v11, v2, (int64_t)(int32_t)(((int32_t)v9 <= (int32_t)v1 ? (uint32_t)v9 : v1) << 3)) /* likely */;
                        v2 = v11;
                    }
                }
                v5 = local_364;
                a4 = local_368;
                v4 = v9;
            }
            *(ptr_u *)(v2 + ((int64_t)(int32_t)v1 << 3)) = v6;
            v1 = v8;
        continue_b18:
            v13 = v5 + 1;
            local_364 = v13;
            v3 = v3 + 8;
            v5 = v13;
        } while (v5 < (int32_t)this->f0x80_32);
    }
    if (a8 != 0) {
        sub_14075e0a0(v2, v1);
    }
    if ((int32_t)v1 >= 1) {
        local_358 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v2 + v14);
            v17 = (void *)v16 + 16;
            v18 = (struct s_1409357a0_34 *)v16->f0x8_64;
            if (v18->f0x50_64 == 0) goto continue_b44;
            if (v18->f0xa8_32 == 0) goto continue_b44;
            v19 = v16->f0x0_64;
            v20 = this->f0xf0_32;
            if (v20 < 1) {
                v21 = 0xffffffffffffffff;
            } else {
                v22 = (void *)this->f0xe8_64;
                v21 = 0;
                while (*(uint64_u *)(*(uint64_u *)v22 + 8) != v19) {
                    v21 = v21 + 1;
                    if (v21 >= v20) {
                        v21 = 0xffffffffffffffff;
                        break;
                    }
                    v22 = v22 + 8;
                }
            }
            local_178 = 0;
            *(uint64_u *)local_158 = 0;
            local_150 = (local_150 & 0xff83c008) | 0x20008;
            *(uint128_u *)local_148 = 0;
            local_138 = 0;
            *(uint128_u *)local_128 = 0;
            *(uint128_u *)local_118 = 0;
            local_108 = 255;
            local_100 = 0;
            *(uint32_u *)local_168 = 1;
            *(uint32_u *)&local_168[4] = 1;
            *(uint64_u *)local_1ac = 0;
            local_198 = 0;
            local_1b8 = (v18->f0x158_8 & 2) == 0 ? 0 : (uint64_t)v18 + 96;
            v23 = (void *)v18->f0x50_64;
            *(uint64_u *)&local_128[8] = VCALL(v23, 1)(v23, 0.0, v19, 0) /* likely */;
            v24 = (void *)v16->f0x18_64;
            *(uint64_u *)local_118 = VCALL(v24, 97)(v24, 0, 0) /* likely */;
            if ((v16->f0x1c4_32 & 0x100) == 0) {
                *(uint64_u *)&local_148[8] = 0;
            } else if (a8 == 0) {
                if (v21 == -1) {
                    *(uint64_u *)&local_148[8] = 0;
                } else {
                    *(uint64_u *)&local_148[8] = *(uint64_u *)(this->f0xe8_64 + (v21 << 3));
                }
            } else {
                *(uint64_u *)&local_148[8] = v18->f0xc8_64;
            }
            v25 = (struct s_1409357a0_36 *)this->vt->vf27(this, v18->f0x178_32) /* likely */;
            v26 = v25->f0x1c_f32;
            v27 = v25->f0x8_f32;
            v28 = v25->f0x18_f32;
            v29 = v25->f0xc_f32;
            v30 = v27 * v26 - v29 * v28;
            v31 = v25->f0x2c_f32;
            v32 = v25->f0x28_f32;
            v33 = v31 * v27 - v32 * v29;
            v34 = v31 * v28 - v32 * v26;
            v35 = v25->f0x3c_f32;
            v36 = v25->f0x38_f32;
            v37 = v35 * v27 - v36 * v29;
            v38 = v35 * v28 - v36 * v26;
            v39 = v35 * v32 - v36 * v31;
            v40 = v25->f0x14_f32;
            v41 = v25->f0x24_f32;
            v42 = v25->f0x34_f32;
            v43 = v25->f0x4_f32;
            v44 = (v40 * v39 - v38 * v41 + v34 * v42) * v25->f0x0_f32 - (v39 * v43 - v37 * v41 + v33 * v42) * v25->f0x10_f32 + (v38 * v43 - v40 * v37 + v30 * v42) * v25->f0x20_f32 - (v34 * v43 - v40 * v33 + v30 * v41) * v25->f0x30_f32;
            local_238 = *(uint128_u *)v25;
            local_228 = *(uint128_u *)&v25->f0x10_32;
            local_218 = *(uint128_u *)&v25->f0x20_32;
            local_208 = *(uint128_u *)&v25->f0x30_32;
            local_1f8 = sub_140375a70(0, *(uint128_u *)&v25->f0x10_32, *(uint128_u *)&v25->f0x20_32, *(uint128_u *)&v25->f0x30_32);
            local_1e8 = __clobbered_xmm1;
            local_1d8 = __clobbered_xmm2;
            local_1c8 = __clobbered_xmm3;
            local_1b0 = 0;
            *(uint32_u *)local_1ac = v18->f0xa8_32;
            v45 = *(ptr_u *)*(uint64_u *)(this->f0x100_64 + 96);
            local_1a4 = 0;
            if (v18->f0x58_64 == 0) {
                v46 = v18->f0x48_32;
            } else {
                v46 = v45->f0xe8_32;
            }
            local_1a0 = v46 - 1;
            *(uint32_u *)local_158 = v16->f0xcc_32;
            *(uint32_u *)&local_158[4] = v16->f0xd0_32;
            *(ptr_u *)local_148 = v17;
            local_150 = (((0.0f > v44 ? (uint32_t)2 : 0) | (local_150 & 0xfffffff5)) & 0xffbe381f) | (((local_368 & 7) | 0x10) << 14);
            *(uint64_u *)&local_118[8] = 0;
            v47 = (void *)v16 + 384;
            local_308 = sub_140375a70(0, *(uint128_u *)((void *)v16 + 400), *(uint128_u *)((void *)v16 + 416), *(uint128_u *)((void *)v16 + 432));
            local_2f8 = __clobbered_xmm1;
            local_2e8 = __clobbered_xmm2;
            local_2d8 = __clobbered_xmm3;
            sub_140434c20(local_2c8, v17, v47, &local_308);
            v48 = (void *)v18->f0x50_64;
            VCALL(v48, 2)(v48, local_2b8, v47, &local_308) /* likely */;
            v49 = (void *)v18->f0x50_64;
            VCALL(v49, 3)(v49, local_278) /* likely */;
            v50 = (void *)v18->f0x50_64;
            v51 = *(ptr_u *)v50;
            local_364 = v16->f0xbc_32;
            local_360 = v16->f0xc0_32;
            VTCALL(v51, 4)(v50, &local_364) /* likely */;
            v52 = (void *)v18->f0x50_64;
            VCALL(v52, 5)(v52, local_260) /* likely */;
            v53 = (void *)v18->f0x50_64;
            VCALL(v53, 6)(v53, local_26c) /* likely */;
            v54 = (void *)v18->f0x50_64;
            VCALL(v54, 7)(v54, local_254) /* likely */;
            v55 = *(uint32_u *)&g_1424ffc70;
            if (((uint8_t)v55 & 1) == 0) {
                *(uint32_u *)&g_1424ffc70 = v55 | 1;
                *(uint64_u *)&g_1424ffc60 = 0x3f8000003f000000;
                *(uint64_u *)((void *)&g_1424ffc60 + 8) = 0x3f8000003f000000;
            }
            local_f8 = 0;
            local_f0 = 0;
            local_370 = (uint64_t)&local_f8;
            local_378 = 0;
            local_380 = this->f0x10_64;
            local_388 = (uint64_t)this + 324;
            sub_140453f80(local_318);
            *(uint64_u *)local_168 = 0;
            v56 = local_178;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
            }
            v14 = local_358;
        continue_b44:
            v57 = v15 + 1;
            v14 = v14 + 8;
            local_358 = v14;
            v15 = v57;
        } while (v15 < (int32_t)v1);
    }
    v58 = (struct s_1409357a0_39 *)local_340;
    if (v58 != NULL && local_328 == 0) {
        local_328 = 1;
        v58->f0x40_32 = v58->f0x40_32 - 1;
        v59 = local_330;
        v60 = (struct s_1409357a0_40 *)local_340;
        if (v59 != v60->f0x28_64) {
            sub_1403933c0(v60, v59);
            v60 = (struct s_1409357a0_40 *)local_340;
        }
        v60->f0x10_64 = local_338;
        *(uint64_u *)(local_340 + 48) = local_320;
    }
    return;
}
