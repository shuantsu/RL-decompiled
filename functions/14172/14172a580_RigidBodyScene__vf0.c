/* RigidBodyScene::vf0 @ 0x14172a580
 * name: RigidBodyScene::vf0 (vtable); C name RigidBodyScene__vf0
 * 3645 bytes, 85 blocks, 709 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fafe0, unwind sub_1419fafec, unwind sub_1419faff8, unwind sub_1419fb004, unwind sub_1419fb010, unwind sub_1419fb01c, unwind sub_1419fb028, unwind sub_1419fb034 (+2)
 * calls:
 *   0x14172a5e0 (indirect)
 *   0x14172a5f2 memset (import)
 *   0x14172a6a8 sub_14172b420
 *   0x14172a703 malloc (import)
 *   0x14172a769 free (import)
 *   0x14172a7c4 (indirect)
 *   0x14172a7da memset (import)
 *   0x14172a952 sub_14172b3f0
 *   0x14172a9ad malloc (import)
 *   0x14172aa19 free (import)
 *   0x14172ab0a (indirect)
 *   0x14172ab43 memset (import)
 *   0x14172aca9 sub_14172b3c0
 *   0x14172ad04 malloc (import)
 *   0x14172ad69 free (import)
 *   0x14172ae55 (indirect)
 *   0x14172ae7b memset (import)
 *   0x14172afc6 sub_14172b3f0
 *   0x14172b018 malloc (import)
 *   0x14172b073 free (import)
 *   0x14172b0ef (indirect)
 *   0x14172b10e memset (import)
 *   0x14172b185 sub_14172b450
 *   0x14172b1d7 malloc (import)
 *   0x14172b233 free (import)
 *   0x14172b2b3 (indirect)
 *   0x14172b2de free (import)
 *   0x14172b300 free (import)
 *   0x14172b325 free (import)
 *   0x14172b350 free (import)
 *   0x14172b37b free (import)
 * structure: 42 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 * class: RigidBodyScene (slot 0, overrides _purecall)
 * vtable slots:
 *   slot 0 of 0x14206e598 RigidBodyScene [msvc]
 * interface:
 *   signature: i8@rax RigidBodyScene__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct RigidBodyScene; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_64 */

struct s_14172a580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a580_32) == 48, "");

// 0x14172a580 RigidBodyScene__vf0 (3645 bytes)
// likely: the result (heuristic)
int8_t RigidBodyScene__vf0(struct RigidBodyScene *this)
{
    void *v1, *v3, *v8, *v9, *v12, *v14, *v16, *v21, *v22, *v25, *v31, *v36, *v41, *v42, *v45, *v48, *v50,
        *v54, *v59, *v60, *v63, *v66, *v68, *v71, *v76, *v77, *v80, *v83, *v85;
    uint64_t v2, v4, v7, v10, v11, v13, v15, v17, v20, v23, v24, v26, v28, v30, v35, v37, v40, v43, v44,
        v46, v53, v55, v58, v61, v62, v64, v70, v72, v75, v78, v79, v81, v87, v88, v89, v90, v91;
    uint32_t v5, v6, v18, v19, v27, v29, v32, v33, v34, v38, v39, v47, v49, v51, v52, v56, v57, v65, v69,
        v73, v74, v82, v86;
    float v67, v84;
    uint128_t local_828;
    uint128_t local_818;
    uint8_t local_808[8];
    uint64_t local_800;
    uint64_t local_7f8;
    uint64_t local_7f0;
    uint64_t local_7e8;
    uint16_t local_7e0;
    uint128_t local_7d8;
    uint64_t local_7c8;
    uint32_t local_7c0;
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint8_t local_7a8[16];
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[8];
    uint64_t local_770;
    uint64_t local_768;
    uint64_t local_760;
    uint64_t local_758;
    uint16_t local_750;
    uint128_t local_748;
    uint64_t local_738;
    uint32_t local_730;
    uint64_t local_728;
    uint64_t local_720;
    uint8_t local_718[16];
    uint128_t local_708;
    uint128_t local_6f8;
    uint8_t local_6e8[8];
    uint8_t local_6e0[8];
    uint64_t local_6d8;
    uint64_t local_6d0;
    uint64_t local_6c8;
    uint16_t local_6c0;
    uint128_t local_6b8;
    uint64_t local_6a8;
    uint32_t local_6a0;
    uint64_t local_698;
    uint64_t local_690;
    uint8_t local_688[16];
    uint128_t local_678;
    uint128_t local_668;
    uint8_t local_658[8];
    uint8_t local_650[8];
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint16_t local_630;
    uint128_t local_628;
    uint64_t local_618;
    uint32_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint8_t local_5f8[16];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint32_t local_5c8;
    uint32_t local_5c4;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint16_t local_5a0;
    uint128_t local_598;
    uint64_t local_588;
    uint32_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint64_t local_568;
    uint64_t local_560;
    uint128_t local_558;
    uint128_t local_548;
    uint64_t local_538;
    uint64_t local_530;
    uint32_t local_528;
    uint64_t local_524;
    uint64_t local_51c;
    uint64_t local_514;
    uint32_t local_50c;
    uint64_t local_508;
    uint64_t local_500;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint32_t local_4d8;
    uint32_t local_4d4;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint32_t local_498;
    uint64_t local_494;
    uint64_t local_48c;
    uint64_t local_484;
    uint32_t local_47c;
    uint64_t local_478;
    uint64_t local_470;
    uint32_t local_468;
    uint32_t local_464;
    uint32_t local_460;
    uint32_t local_45c;
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint32_t local_44c;
    uint32_t local_448;
    uint32_t local_444;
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
    uint64_t local_3e0;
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
    uint64_t local_2f8;
    uint64_t local_258;
    uint64_t local_1b8;
    uint64_t local_118;

    local_3a8 = 0xfffffffffffffffe;
    this->f0x28_32 = 0x3d4ccccd;
    this->f0x18_32 = 0x3cd112ce;
    v1 = (void *)this->f0x20_64;
    VCALL(v1, 3)(v1) /* likely */;
    memset(&local_5e8, 0, 144) /* likely */;
    local_5b0 = 0;
    local_5e8 = 0x3f800000;
    local_5d8 = 0x3f800000;
    local_5c8 = 0x3f800000;
    local_598 = 0;
    local_5a8 = 0;
    local_5a0 = 0;
    local_588 = 0;
    local_568 = local_570;
    local_580 = 1;
    local_578 = (uint64_t)&local_570;
    local_5b8 = 0;
    local_5c4 = 0xc1000000;
    local_5c0 = 0xc0800000;
    local_5bc = 0xc1000000;
    sub_14172b420(*(uint64_u *)(this->f0x10_64 + 8), &local_118);
    v2 = local_560;
    v3 = (void *)local_568;
    if (v2 <= (uint64_t)v3) {
        v4 = local_570;
        v5 = ((int64_t)((uint64_t)v3 - v4) >> 3 << 1) + 2;
        if (v4 != 0) {
            v6 = (int64_t)(v2 - v4) >> 3;
        } else {
            v6 = 0;
        }
        if (v6 < v5) {
            v7 = (uint64_t)v5 << 3;
            v8 = (void *)malloc(v7, v4, v3, v5) /* likely */;
            v9 = (void *)local_570;
            v10 = local_568;
            v11 = (uint64_t)v9 > v10 ? 0 : (v10 - (uint64_t)v9 + 7) >> 3;
            if (v11 == 0) {
                v12 = v8;
                v13 = 0;
            } else {
                v12 = v8;
                v13 = 0;
                do {
                    *(uint64_u *)v12 = *(uint64_u *)v9;
                    v12 = v12 + 8;
                    v13 = v13 + 1;
                    v9 = v9 + 8;
                } while (v13 != v11);
                v9 = (void *)local_570;
                v10 = local_568;
            }
            if (v9 != NULL) {
                free(v9, v12, v13, v11) /* likely */;
                v10 = local_568;
                v9 = (void *)local_570;
            }
            local_560 = v7 + (uint64_t)v8;
            v3 = v8 + ((uint64_t)(uint32_t)((v10 - (uint64_t)v9) >> 3) << 3);
            local_568 = (uint64_t)v3;
            local_570 = (uint64_t)v8;
        }
    }
    *(ptr_u *)v3 = &local_118;
    local_568 = local_568 + 8;
    v14 = (void *)this->f0x20_64;
    this->f0x30_64 = VCALL(v14, 7)(v14, &local_5e8, v3) /* likely */;
    memset(&local_678, 0, 144) /* likely */;
    local_678 = 0x3f800000;
    local_668 = 0x3f800000;
    *(uint64_u *)local_658 = 0x3f800000;
    *(uint64_u *)local_650 = 0;
    local_640 = 0x3f800000;
    local_628 = 0;
    local_638 = 0;
    local_630 = 0;
    local_618 = 0;
    *(uint64_u *)local_5f8 = local_600;
    local_610 = 1;
    local_608 = (uint64_t)&local_600;
    local_558 = 0x3f800000;
    local_548 = 0x3f800000;
    local_538 = 0x3f800000;
    local_530 = 0;
    local_524 = 0;
    local_528 = 0;
    local_514 = 0;
    local_51c = 0;
    local_508 = 0;
    local_50c = 0;
    local_500 = 0x3ecccccc;
    local_4f8 = 0x3d4ccccd;
    local_4f4 = 0xbf800000;
    local_4e8 = 0xbf800000;
    local_4e4 = 0xbf800000;
    local_4f0 = 0;
    local_4e0 = 4;
    local_4ec = 2304;
    local_4dc = 0xbf800000;
    local_4d8 = 0;
    local_4d4 = 0x7f7fffff;
    local_648 = (uint64_t)&local_558;
    sub_14172b3f0(*(uint64_u *)(this->f0x10_64 + 24), &local_1b8);
    v15 = *(uint64_u *)&local_5f8[8];
    v16 = *(ptr_u *)local_5f8;
    if (v15 <= (uint64_t)v16) {
        v17 = local_600;
        v18 = ((int64_t)((uint64_t)v16 - v17) >> 3 << 1) + 2;
        if (v17 != 0) {
            v19 = (int64_t)(v15 - v17) >> 3;
        } else {
            v19 = 0;
        }
        if (v19 < v18) {
            v20 = (uint64_t)v18 << 3;
            v21 = (void *)malloc(v20, v17, v16, v18) /* likely */;
            v22 = (void *)local_600;
            v23 = *(uint64_u *)local_5f8;
            v24 = (uint64_t)v22 > v23 ? 0 : (v23 - (uint64_t)v22 + 7) >> 3;
            if (v24 == 0) {
                v25 = v21;
                v26 = 0;
            } else {
                v25 = v21;
                v26 = 0;
                do {
                    *(uint64_u *)v25 = *(uint64_u *)v22;
                    v25 = v25 + 8;
                    v26 = v26 + 1;
                    v22 = v22 + 8;
                } while (v26 != v24);
                v22 = (void *)local_600;
                v23 = *(uint64_u *)local_5f8;
            }
            if (v22 != NULL) {
                free(v22, v25, v26, v24) /* likely */;
                v23 = *(uint64_u *)local_5f8;
                v22 = (void *)local_600;
            }
            *(ptr_u *)&local_5f8[8] = v21 + v20;
            v16 = v21 + ((uint64_t)(uint32_t)((v23 - (uint64_t)v22) >> 3) << 3);
            *(ptr_u *)local_5f8 = v16;
            local_600 = (uint64_t)v21;
        }
    }
    *(ptr_u *)v16 = &local_1b8;
    *(uint64_u *)local_5f8 = *(uint64_u *)local_5f8 + 8;
    v27 = 0;
    v28 = 0;
    do {
        v29 = 0;
        do {
            v30 = 0;
            do {
                *(float_u *)&local_658[4] = (float)(int64_t)(uint64_t)(uint32_t)v30 * 2.4f - 6.0f;
                *(float_u *)local_650 = (float)(int64_t)(uint64_t)v29 * 2.4f + 4.0f;
                *(float_u *)&local_650[4] = (float)(int64_t)(uint64_t)v27 * 2.4f - 6.0f;
                v31 = (void *)this->f0x20_64;
                *(uint64_u *)((void *)this + ((uint64_t)(uint32_t)(v28 + v30) << 3) + 56) = VCALL(v31, 7)(v31, &local_678) /* likely */;
                v32 = (uint32_t)v30 + 1;
                v30 = v32;
            } while (v32 < 6);
            v33 = v29 + 1;
            v34 = (uint32_t)v28 + 6;
            v29 = v33;
            v28 = v34;
        } while (v29 < 6);
        v27 = v27 + 1;
        v28 = v34;
    } while (v34 < 216);
    memset(&local_708, 0, 144) /* likely */;
    local_708 = 0x3f800000;
    local_6f8 = 0x3f800000;
    *(uint64_u *)local_6e8 = 0x3f800000;
    *(uint64_u *)local_6e0 = 0;
    local_6d0 = 0x3f800000;
    local_6b8 = 0;
    local_6c8 = 0;
    local_6c0 = 0;
    local_6a8 = 0;
    *(uint64_u *)local_688 = local_690;
    local_6a0 = 1;
    local_698 = (uint64_t)&local_690;
    local_4c8 = 0x3f800000;
    local_4b8 = 0x3f800000;
    local_4a8 = 0x3f800000;
    local_4a0 = 0;
    local_494 = 0;
    local_498 = 0;
    local_484 = 0;
    local_48c = 0;
    local_478 = 0;
    local_47c = 0;
    local_470 = 0x3ecccccc;
    local_468 = 0x3d4ccccd;
    local_464 = 0xbf800000;
    local_458 = 0xbf800000;
    local_454 = 0xbf800000;
    local_460 = 0;
    local_450 = 4;
    local_45c = 2304;
    local_44c = 0xbf800000;
    local_448 = 0;
    local_444 = 0x7f7fffff;
    local_6d8 = (uint64_t)&local_4c8;
    sub_14172b3c0(*(uint64_u *)(this->f0x10_64 + 16), &local_258);
    v35 = *(uint64_u *)&local_688[8];
    v36 = *(ptr_u *)local_688;
    if (v35 <= (uint64_t)v36) {
        v37 = local_690;
        v38 = ((int64_t)((uint64_t)v36 - v37) >> 3 << 1) + 2;
        if (v37 != 0) {
            v39 = (int64_t)(v35 - v37) >> 3;
        } else {
            v39 = 0;
        }
        if (v39 < v38) {
            v40 = (uint64_t)v38 << 3;
            v41 = (void *)malloc(v40, v36, v37, v38) /* likely */;
            v42 = (void *)local_690;
            v43 = *(uint64_u *)local_688;
            v44 = (uint64_t)v42 > v43 ? 0 : (v43 - (uint64_t)v42 + 7) >> 3;
            if (v44 == 0) {
                v45 = v41;
                v46 = 0;
            } else {
                v45 = v41;
                v46 = 0;
                do {
                    *(uint64_u *)v45 = *(uint64_u *)v42;
                    v45 = v45 + 8;
                    v46 = v46 + 1;
                    v42 = v42 + 8;
                } while (v46 != v44);
                v42 = (void *)local_690;
                v43 = *(uint64_u *)local_688;
            }
            if (v42 != NULL) {
                free(v42, v45, v46, v44) /* likely */;
                v43 = *(uint64_u *)local_688;
                v42 = (void *)local_690;
            }
            *(ptr_u *)&local_688[8] = v41 + v40;
            v36 = v41 + ((uint64_t)(uint32_t)((v43 - (uint64_t)v42) >> 3) << 3);
            *(ptr_u *)local_688 = v36;
            local_690 = (uint64_t)v41;
        }
    }
    *(ptr_u *)v36 = &local_258;
    *(uint64_u *)local_688 = *(uint64_u *)local_688 + 8;
    v47 = 2;
    v48 = (void *)this + 1784;
    do {
        v49 = 0;
        do {
            *(float_u *)&local_6e8[4] = (float)(int64_t)(uint64_t)v47 * 3.0f + 8.0f;
            *(float_u *)local_6e0 = (float)(int64_t)(uint64_t)(v49 * v49) * 0.75f + (float)(int64_t)(uint64_t)v49 * 3.0f + 1.5f;
            *(uint32_u *)&local_6e0[4] = 0;
            v50 = (void *)this->f0x20_64;
            *(uint64_u *)v48 = VCALL(v50, 7)(v50, &local_708) /* likely */;
            v51 = v49 + 1;
            v48 = v48 + 8;
            v49 = v51;
        } while (v49 < 10);
        v52 = v47 + 2;
        v47 = v52;
    } while (v47 < 22);
    memset(&local_798, 0, 144) /* likely */;
    local_798 = 0x3f800000;
    local_788 = 0x3f800000;
    *(uint64_u *)local_778 = 0x3f800000;
    local_770 = 0;
    local_760 = 0x3f800000;
    local_748 = 0;
    local_758 = 0;
    local_750 = 0;
    local_738 = 0;
    *(uint64_u *)local_718 = local_720;
    local_730 = 1;
    local_728 = (uint64_t)&local_720;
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
    local_768 = (uint64_t)&local_438;
    sub_14172b3f0(*(uint64_u *)(this->f0x10_64 + 32), &local_2f8);
    v53 = *(uint64_u *)&local_718[8];
    v54 = *(ptr_u *)local_718;
    if (v53 <= (uint64_t)v54) {
        v55 = local_720;
        v56 = ((int64_t)((uint64_t)v54 - v55) >> 3 << 1) + 2;
        if (v55 != 0) {
            v57 = (int64_t)(v53 - v55) >> 3;
        } else {
            v57 = 0;
        }
        if (v57 < v56) {
            v58 = (uint64_t)v56 << 3;
            v59 = (void *)malloc(v58, v54, v55, v56) /* likely */;
            v60 = (void *)local_720;
            v61 = *(uint64_u *)local_718;
            v62 = (uint64_t)v60 > v61 ? 0 : (v61 - (uint64_t)v60 + 7) >> 3;
            if (v62 == 0) {
                v63 = v59;
                v64 = 0;
            } else {
                v63 = v59;
                v64 = 0;
                do {
                    *(uint64_u *)v63 = *(uint64_u *)v60;
                    v63 = v63 + 8;
                    v64 = v64 + 1;
                    v60 = v60 + 8;
                } while (v64 != v62);
                v60 = (void *)local_720;
                v61 = *(uint64_u *)local_718;
            }
            if (v60 != NULL) {
                free(v60, v63, v64, v62) /* likely */;
                v61 = *(uint64_u *)local_718;
                v60 = (void *)local_720;
            }
            *(ptr_u *)&local_718[8] = v59 + v58;
            v54 = v59 + ((uint64_t)(uint32_t)((v61 - (uint64_t)v60) >> 3) << 3);
            *(ptr_u *)local_718 = v54;
            local_720 = (uint64_t)v59;
        }
    }
    *(ptr_u *)v54 = &local_2f8;
    *(uint64_u *)local_718 = *(uint64_u *)local_718 + 8;
    v65 = 2;
    v66 = (void *)this + 2584;
    do {
        v67 = (float)(int64_t)(uint64_t)v65 * -2.0f;
        *(float_u *)&local_778[4] = v67 + v67 - 8.0f;
        local_770 = 0x41880000;
        v68 = (void *)this->f0x20_64;
        *(uint64_u *)v66 = VCALL(v68, 7)(v68, &local_798) /* likely */;
        v69 = v65 + 2;
        v65 = v69;
        v66 = v66 + 8;
    } while (v65 < 22);
    memset(&local_828, 0, 144) /* likely */;
    local_828 = 0x3f800000;
    local_818 = 0x3f800000;
    *(uint64_u *)local_808 = 0x3f800000;
    local_800 = 0;
    local_7f0 = 0x3f800000;
    local_7d8 = 0;
    local_7e8 = 0;
    local_7e0 = 0;
    local_7c8 = 0;
    *(uint64_u *)local_7a8 = local_7b0;
    local_7c0 = 1;
    local_7b8 = (uint64_t)&local_7b0;
    local_7f8 = 0;
    sub_14172b450(*(uint64_u *)(this->f0x10_64 + 40), &local_398);
    v70 = *(uint64_u *)&local_7a8[8];
    v71 = *(ptr_u *)local_7a8;
    if (v70 <= (uint64_t)v71) {
        v72 = local_7b0;
        v73 = ((int64_t)((uint64_t)v71 - v72) >> 3 << 1) + 2;
        if (v72 != 0) {
            v74 = (int64_t)(v70 - v72) >> 3;
        } else {
            v74 = 0;
        }
        if (v74 < v73) {
            v75 = (uint64_t)v73 << 3;
            v76 = (void *)malloc(v75, v71, v72, v73) /* likely */;
            v77 = (void *)local_7b0;
            v78 = *(uint64_u *)local_7a8;
            v79 = (uint64_t)v77 > v78 ? 0 : (v78 - (uint64_t)v77 + 7) >> 3;
            if (v79 == 0) {
                v80 = v76;
                v81 = 0;
            } else {
                v80 = v76;
                v81 = 0;
                do {
                    *(uint64_u *)v80 = *(uint64_u *)v77;
                    v80 = v80 + 8;
                    v81 = v81 + 1;
                    v77 = v77 + 8;
                } while (v81 != v79);
                v77 = (void *)local_7b0;
                v78 = *(uint64_u *)local_7a8;
            }
            if (v77 != NULL) {
                free(v77, v80, v81, v79) /* likely */;
                v78 = *(uint64_u *)local_7a8;
                v77 = (void *)local_7b0;
            }
            *(ptr_u *)&local_7a8[8] = v76 + v75;
            v71 = v76 + ((uint64_t)(uint32_t)((v78 - (uint64_t)v77) >> 3) << 3);
            *(ptr_u *)local_7a8 = v71;
            local_7b0 = (uint64_t)v76;
        }
    }
    *(ptr_u *)v71 = &local_398;
    *(uint64_u *)local_7a8 = *(uint64_u *)local_7a8 + 8;
    v82 = 2;
    v83 = (void *)this + 2664;
    do {
        v84 = (float)(int64_t)(uint64_t)v82 * -2.0f;
        *(float_u *)&local_808[4] = v84 + v84 - 8.0f;
        local_800 = 0x41200000;
        v85 = (void *)this->f0x20_64;
        *(uint64_u *)v83 = VCALL(v85, 7)(v85, &local_828) /* likely */;
        v86 = v82 + 2;
        v82 = v86;
        v83 = v83 + 8;
    } while (v82 < 22);
    local_398 = (uint64_t)&vtable_NxShapeDesc;
    v87 = local_7b0;
    if (v87 != 0) {
        free(v87) /* likely */;
    }
    local_7b0 = 0;
    *(uint128_u *)local_7a8 = 0;
    local_2f8 = (uint64_t)&vtable_NxShapeDesc;
    v88 = local_720;
    if (v88 != 0) {
        free(v88) /* likely */;
    }
    local_720 = 0;
    *(uint128_u *)local_718 = 0;
    local_258 = (uint64_t)&vtable_NxShapeDesc;
    v89 = local_690;
    if (v89 != 0) {
        free(v89) /* likely */;
    }
    local_690 = 0;
    *(uint128_u *)local_688 = 0;
    local_1b8 = (uint64_t)&vtable_NxShapeDesc;
    v90 = local_600;
    if (v90 != 0) {
        free(v90) /* likely */;
    }
    local_600 = 0;
    *(uint128_u *)local_5f8 = 0;
    local_118 = (uint64_t)&vtable_NxShapeDesc;
    v91 = local_570;
    if (v91 != 0) {
        free(v91) /* likely */;
    }
    return 1;
}
