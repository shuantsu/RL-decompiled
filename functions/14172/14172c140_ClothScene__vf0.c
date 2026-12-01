/* ClothScene::vf0 @ 0x14172c140
 * name: ClothScene::vf0 (vtable); C name ClothScene__vf0
 * 2411 bytes, 44 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb0c0, unwind sub_1419fb0cc, unwind sub_1419fb0d8, unwind sub_1419fb0e4, unwind sub_1419fb0f0, unwind sub_1419fb0fc
 * calls:
 *   0x14172c185 (indirect)
 *   0x14172c19b memset (import)
 *   0x14172c227 sub_14172b420
 *   0x14172c282 malloc (import)
 *   0x14172c2e9 free (import)
 *   0x14172c356 (indirect)
 *   0x14172c369 memset (import)
 *   0x14172c4cf sub_14172b3f0
 *   0x14172c521 malloc (import)
 *   0x14172c575 free (import)
 *   0x14172c5d6 (indirect)
 *   0x14172c5ea memset (import)
 *   0x14172c661 sub_14172b450
 *   0x14172c6b3 malloc (import)
 *   0x14172c713 free (import)
 *   0x14172c778 (indirect)
 *   0x14172c792 sub_14172c000
 *   0x14172c7ad sub_14172c000
 *   0x14172c7c8 sub_14172c000
 *   0x14172c7d4 sub_140989c90
 *   0x14172c8c1 (indirect)
 *   0x14172c96e (indirect)
 *   0x14172ca21 (indirect)
 *   0x14172ca3f free (import)
 *   0x14172ca61 free (import)
 *   0x14172ca86 free (import)
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 * class: ClothScene (slot 0, overrides _purecall)
 * vtable slots:
 *   slot 0 of 0x14206e5d8 ClothScene [msvc]
 * interface:
 *   signature: i8@rax ClothScene__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ClothScene; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64 */

struct s_14172c140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_14172c140_33 * */
    uint64_t f0x38_64; /* struct s_14172c140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c140_32) == 64, "");

struct s_14172c140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c140_33) == 48, "");

struct s_14172c140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c140_34) == 48, "");

// 0x14172c140 ClothScene__vf0 (2411 bytes)
// likely: the result (heuristic)
int8_t ClothScene__vf0(struct ClothScene *this)
{
    void *v1, *v4, *v9, *v10, *v13, *v15, *v17, *v22, *v23, *v26, *v28, *v30, *v35, *v36, *v39, *v41,
        *v47, *v48, *v49;
    uint8_t v2;
    uint64_t v3, v5, v8, v11, v12, v14, v16, v18, v21, v24, v25, v27, v29, v31, v34, v37, v38, v40, v50,
        v51, v52;
    uint32_t v6, v7, v19, v20, v32, v33, v45, v46;
    struct s_14172c140_33 *v42, *v43;
    struct s_14172c140_34 *v44;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[8];
    uint8_t local_5c0[8];
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint16_t local_5a0;
    uint128_t local_598;
    uint64_t local_588;
    uint32_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint8_t local_568[16];
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[8];
    uint8_t local_530[8];
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint16_t local_510;
    uint128_t local_508;
    uint64_t local_4f8;
    uint32_t local_4f0;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint16_t local_480;
    uint128_t local_478;
    uint64_t local_468;
    uint32_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint64_t local_418;
    uint64_t local_410;
    uint32_t local_408;
    uint64_t local_404;
    uint64_t local_3fc;
    uint64_t local_3f4;
    uint32_t local_3ec;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint64_t local_3a8;
    uint64_t local_398;
    uint32_t local_36c;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_344;
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint128_t local_2d0;
    uint128_t local_2c0;
    uint128_t local_2b0;
    uint128_t local_2a0;
    uint128_t local_290;
    uint32_t local_22c;
    uint64_t local_208;
    uint64_t local_168;
    uint64_t local_c8;

    local_3a8 = 0xfffffffffffffffe;
    this->f0x28_32 = 0x3d4ccccd;
    this->f0x18_32 = 0x3ce9b53a;
    v1 = (void *)this->f0x20_64;
    v2 = (uint8_t)VCALL(v1, 3)(v1) /* likely */ & 1;
    memset(&local_4c8, 0, 144) /* likely */;
    local_490 = 0;
    local_4c8 = 0x3f800000;
    local_4b8 = 0x3f800000;
    *(uint64_u *)local_4a8 = 0x3f800000;
    *(uint64_u *)local_4a0 = 0;
    local_478 = 0;
    local_488 = 0;
    local_480 = 0;
    local_468 = 0;
    local_448 = local_450;
    local_460 = 1;
    local_458 = (uint64_t)&local_450;
    local_498 = 0;
    sub_14172b420(*(uint64_u *)(this->f0x10_64 + 8), &local_c8);
    v3 = local_440;
    v4 = (void *)local_448;
    if (v3 <= (uint64_t)v4) {
        v5 = local_450;
        v6 = ((int64_t)((uint64_t)v4 - v5) >> 3 << 1) + 2;
        if (v5 != 0) {
            v7 = (int64_t)(v3 - v5) >> 3;
        } else {
            v7 = 0;
        }
        if (v7 < v6) {
            v8 = (uint64_t)v6 << 3;
            v9 = (void *)malloc(v8, v4, v5, v6) /* likely */;
            v10 = (void *)local_450;
            v11 = local_448;
            v12 = (uint64_t)v10 > v11 ? 0 : (v11 - (uint64_t)v10 + 7) >> 3;
            if (v12 == 0) {
                v13 = v9;
                v14 = 0;
            } else {
                v13 = v9;
                v14 = 0;
                do {
                    *(uint64_u *)v13 = *(uint64_u *)v10;
                    v13 = v13 + 8;
                    v14 = v14 + 1;
                    v10 = v10 + 8;
                } while (v14 != v12);
                v10 = (void *)local_450;
                v11 = local_448;
            }
            if (v10 != NULL) {
                free(v10, v13, v14, v12) /* likely */;
                v11 = local_448;
                v10 = (void *)local_450;
            }
            local_440 = v8 + (uint64_t)v9;
            v4 = v9 + ((uint64_t)(uint32_t)((v11 - (uint64_t)v10) >> 3) << 3);
            local_448 = (uint64_t)v4;
            local_450 = (uint64_t)v9;
        }
    }
    *(ptr_u *)v4 = &local_c8;
    local_448 = local_448 + 8;
    *(uint32_u *)&local_4a8[4] = 0xc1000000;
    *(uint32_u *)local_4a0 = 0;
    *(uint32_u *)&local_4a0[4] = 0xc1000000;
    v15 = (void *)this->f0x20_64;
    this->f0x30_64 = VCALL(v15, 7)(v15, &local_4c8) /* likely */;
    memset(&local_558, 0, 144) /* likely */;
    local_558 = 0x3f800000;
    local_548 = 0x3f800000;
    *(uint64_u *)local_538 = 0x3f800000;
    *(uint64_u *)local_530 = 0;
    local_520 = 0x3f800000;
    local_508 = 0;
    local_518 = 0;
    local_510 = 0;
    local_4f8 = 0;
    *(uint64_u *)local_4d8 = local_4e0;
    local_4f0 = 1;
    local_4e8 = (uint64_t)&local_4e0;
    local_438 = 0x3f800000;
    local_428 = 0x3f800000;
    local_418 = 0x3f800000;
    local_410 = 0;
    local_404 = 0;
    local_408 = 0;
    local_3f4 = 0;
    local_3fc = 0;
    local_3e8 = 0;
    local_3ec = 0;
    local_3e0 = 0x3ecccccc;
    local_3dc = 0;
    local_3d8 = 0x3d4ccccd;
    local_3d4 = 0xbf800000;
    local_3c8 = 0xbf800000;
    local_3c4 = 0xbf800000;
    local_3d0 = 0;
    local_3c0 = 4;
    local_3cc = 2304;
    local_3bc = 0xbf800000;
    local_3b8 = 0;
    local_3b4 = 0x7f7fffff;
    local_528 = (uint64_t)&local_438;
    sub_14172b3f0(*(uint64_u *)(this->f0x10_64 + 32), &local_168);
    v16 = *(uint64_u *)&local_4d8[8];
    v17 = *(ptr_u *)local_4d8;
    if (v16 <= (uint64_t)v17) {
        v18 = local_4e0;
        v19 = ((int64_t)((uint64_t)v17 - v18) >> 3 << 1) + 2;
        if (v18 != 0) {
            v20 = (int64_t)(v16 - v18) >> 3;
        } else {
            v20 = 0;
        }
        if (v20 < v19) {
            v21 = (uint64_t)v19 << 3;
            v22 = (void *)malloc(v21, v17, v18, v19) /* likely */;
            v23 = (void *)local_4e0;
            v24 = *(uint64_u *)local_4d8;
            v25 = (uint64_t)v23 > v24 ? 0 : (v24 - (uint64_t)v23 + 7) >> 3;
            if (v25 == 0) {
                v26 = v22;
                v27 = 0;
            } else {
                v26 = v22;
                v27 = 0;
                do {
                    *(uint64_u *)v26 = *(uint64_u *)v23;
                    v26 = v26 + 8;
                    v27 = v27 + 1;
                    v23 = v23 + 8;
                } while (v27 != v25);
                v23 = (void *)local_4e0;
                v24 = *(uint64_u *)local_4d8;
            }
            if (v23 != NULL) {
                free(v23, v26, v27, v25) /* likely */;
                v24 = *(uint64_u *)local_4d8;
                v23 = (void *)local_4e0;
            }
            *(ptr_u *)&local_4d8[8] = v22 + v21;
            v17 = v22 + ((uint64_t)(uint32_t)((v24 - (uint64_t)v23) >> 3) << 3);
            *(ptr_u *)local_4d8 = v17;
            local_4e0 = (uint64_t)v22;
        }
    }
    *(ptr_u *)v17 = &local_168;
    *(uint64_u *)local_4d8 = *(uint64_u *)local_4d8 + 8;
    *(uint32_u *)&local_538[4] = 0xc1800000;
    *(uint32_u *)local_530 = 0x41a00000;
    *(uint32_u *)&local_530[4] = 0;
    v28 = (void *)this->f0x20_64;
    this->f0x38_64 = VCALL(v28, 7)(v28, &local_558) /* likely */;
    memset(&local_5e8, 0, 144) /* likely */;
    local_5e8 = 0x3f800000;
    local_5d8 = 0x3f800000;
    *(uint64_u *)local_5c8 = 0x3f800000;
    *(uint64_u *)local_5c0 = 0;
    local_5b0 = 0x3f800000;
    local_598 = 0;
    local_5a8 = 0;
    local_5a0 = 0;
    local_588 = 0;
    *(uint64_u *)local_568 = local_570;
    local_580 = 1;
    local_578 = (uint64_t)&local_570;
    local_5b8 = 0;
    sub_14172b450(*(uint64_u *)(this->f0x10_64 + 40), &local_208);
    v29 = *(uint64_u *)&local_568[8];
    v30 = *(ptr_u *)local_568;
    if (v29 <= (uint64_t)v30) {
        v31 = local_570;
        v32 = ((int64_t)((uint64_t)v30 - v31) >> 3 << 1) + 2;
        if (v31 != 0) {
            v33 = (int64_t)(v29 - v31) >> 3;
        } else {
            v33 = 0;
        }
        if (v33 < v32) {
            v34 = (uint64_t)v32 << 3;
            v35 = (void *)malloc(v34, v30, v31, v32) /* likely */;
            v36 = (void *)local_570;
            v37 = *(uint64_u *)local_568;
            v38 = (uint64_t)v36 > v37 ? 0 : (v37 - (uint64_t)v36 + 7) >> 3;
            if (v38 == 0) {
                v39 = v35;
                v40 = 0;
            } else {
                v39 = v35;
                v40 = 0;
                do {
                    *(uint64_u *)v39 = *(uint64_u *)v36;
                    v39 = v39 + 8;
                    v40 = v40 + 1;
                    v36 = v36 + 8;
                } while (v40 != v38);
                v36 = (void *)local_570;
                v37 = *(uint64_u *)local_568;
            }
            if (v36 != NULL) {
                free(v36, v39, v40, v38) /* likely */;
                v37 = *(uint64_u *)local_568;
                v36 = (void *)local_570;
            }
            *(ptr_u *)&local_568[8] = v35 + v34;
            v30 = v35 + ((uint64_t)(uint32_t)((v37 - (uint64_t)v36) >> 3) << 3);
            *(ptr_u *)local_568 = v30;
            local_570 = (uint64_t)v35;
        }
    }
    *(ptr_u *)v30 = &local_208;
    *(uint64_u *)local_568 = *(uint64_u *)local_568 + 8;
    *(uint32_u *)&local_5c8[4] = 0xc1800000;
    *(uint32_u *)local_5c0 = 0x41200000;
    *(uint32_u *)&local_5c0[4] = 0;
    v41 = (void *)this->f0x20_64;
    this->f0x40_64 = VCALL(v41, 7)(v41, &local_5e8) /* likely */;
    v42 = *(ptr_u *)(this->f0x10_64 + 48);
    sub_14172c000((void *)this + 72, v42->f0x20_32, v42->f0x24_32);
    v43 = *(ptr_u *)(this->f0x10_64 + 48);
    sub_14172c000((void *)this + 216, v43->f0x20_32, v43->f0x24_32);
    v44 = *(ptr_u *)(this->f0x10_64 + 56);
    sub_14172c000((void *)this + 360, v44->f0x20_32, v44->f0x24_32);
    sub_140989c90(&local_398);
    local_360 = 0x3f000000;
    local_354 = 0x3f000000;
    local_350 = 0x3f800000;
    local_344 = 0x3f000000;
    v45 = local_22c;
    if (v2 == 0) {
        v46 = v45 | 0x240;
    } else {
        v46 = v45 | 0x2240;
    }
    local_22c = v46 | 0x11008;
    local_398 = *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 48) + 40);
    local_2f0 = *(uint128_u *)((void *)this + 104);
    local_2e0 = *(uint128_u *)((void *)this + 120);
    local_2d0 = *(uint128_u *)((void *)this + 136);
    local_2c0 = *(uint128_u *)((void *)this + 152);
    local_2b0 = *(uint128_u *)((void *)this + 168);
    local_2a0 = *(uint128_u *)((void *)this + 184);
    local_290 = *(uint128_u *)((void *)this + 200);
    local_36c = 0xc1800000;
    local_368 = 0x41b40000;
    local_364 = 0;
    v47 = (void *)this->f0x20_64;
    VCALL(v47, 132)(v47, &local_398) /* likely */;
    local_398 = *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 48) + 40);
    local_2f0 = *(uint128_u *)((void *)this + 248);
    local_2e0 = *(uint128_u *)((void *)this + 264);
    local_2d0 = *(uint128_u *)((void *)this + 280);
    local_2c0 = *(uint128_u *)((void *)this + 296);
    local_2b0 = *(uint128_u *)((void *)this + 312);
    local_2a0 = *(uint128_u *)((void *)this + 328);
    local_290 = *(uint128_u *)((void *)this + 344);
    local_36c = 0;
    local_368 = 0x40f00000;
    local_364 = 0;
    v48 = (void *)this->f0x20_64;
    VCALL(v48, 132)(v48, &local_398) /* likely */;
    local_398 = *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 56) + 40);
    local_2f0 = *(uint128_u *)((void *)this + 392);
    local_2e0 = *(uint128_u *)((void *)this + 408);
    local_2d0 = *(uint128_u *)((void *)this + 424);
    local_2c0 = *(uint128_u *)((void *)this + 440);
    local_2b0 = *(uint128_u *)((void *)this + 456);
    local_2a0 = *(uint128_u *)((void *)this + 472);
    local_290 = *(uint128_u *)((void *)this + 488);
    local_36c = 0x41800000;
    local_368 = 0x40a00000;
    local_364 = 0;
    v49 = (void *)this->f0x20_64;
    VCALL(v49, 132)(v49, &local_398) /* likely */;
    local_208 = (uint64_t)&vtable_NxShapeDesc;
    v50 = local_570;
    if (v50 != 0) {
        free(v50) /* likely */;
    }
    local_570 = 0;
    *(uint128_u *)local_568 = 0;
    local_168 = (uint64_t)&vtable_NxShapeDesc;
    v51 = local_4e0;
    if (v51 != 0) {
        free(v51) /* likely */;
    }
    local_4e0 = 0;
    *(uint128_u *)local_4d8 = 0;
    local_c8 = (uint64_t)&vtable_NxShapeDesc;
    v52 = local_450;
    if (v52 != 0) {
        free(v52) /* likely */;
    }
    return 1;
}
