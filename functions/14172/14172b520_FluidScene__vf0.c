/* FluidScene::vf0 @ 0x14172b520
 * name: FluidScene::vf0 (vtable); C name FluidScene__vf0
 * 2703 bytes, 47 blocks, 517 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb060, unwind sub_1419fb06c, unwind sub_1419fb078, unwind sub_1419fb084, unwind sub_1419fb090, unwind sub_1419fb09c, unwind sub_1419fb0a8
 * calls:
 *   0x14172b587 (indirect)
 *   0x14172b59f memset (import)
 *   0x14172b63b sub_14172b420
 *   0x14172b695 malloc (import)
 *   0x14172b6f9 free (import)
 *   0x14172b772 (indirect)
 *   0x14172b785 memset (import)
 *   0x14172b8ff sub_14172b3f0
 *   0x14172b95a malloc (import)
 *   0x14172b9ba free (import)
 *   0x14172ba2d (indirect)
 *   0x14172ba40 memset (import)
 *   0x14172baad sub_14172b450
 *   0x14172baff malloc (import)
 *   0x14172bb53 free (import)
 *   0x14172bba8 (indirect)
 *   0x14172bbd6 sub_14172b490
 *   0x14172bc34 memset (import)
 *   0x14172bc40 sub_140b0e7b0
 *   0x14172bd49 (indirect)
 *   0x14172bd5e free (import)
 *   0x14172be36 (indirect)
 *   0x14172be9c (indirect)
 *   0x14172befd (indirect)
 *   0x14172bf18 free (import)
 *   0x14172bf3d free (import)
 *   0x14172bf68 free (import)
 *   0x14172bf7a __security_check_cookie
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 20 loads from read-only memory folded
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14206eeb0 g_14206eeb0 addr
 * class: FluidScene (slot 0, overrides _purecall)
 * vtable slots:
 *   slot 0 of 0x14206e5b8 FluidScene [msvc]
 * interface:
 *   signature: i8@rax FluidScene__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct FluidScene; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64 */

struct s_14172b520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172b520_32) == 48, "");

// 0x14172b520 FluidScene__vf0 (2703 bytes)
// likely: the result (heuristic)
int8_t FluidScene__vf0(struct FluidScene *this)
{
    void *v1, *v4, *v9, *v10, *v13, *v15, *v17, *v22, *v23, *v26, *v28, *v30, *v35, *v36, *v39, *v41,
        *v42, *v44, *v45, *v48, *v50, *v51, *v52;
    uint64_t v2, v3, v5, v8, v11, v12, v14, v16, v18, v21, v24, v25, v27, v29, v31, v34, v37, v38, v40,
        v43, v46, v47, v49, v53, v54, v55;
    uint32_t v6, v7, v19, v20, v32, v33;
    uint8_t local_7e8[4];
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint32_t local_7b8;
    uint32_t local_7b4;
    uint8_t local_7b0[8];
    uint64_t local_7a8;
    uint32_t local_7a0;
    uint32_t local_79c;
    uint32_t local_798;
    uint32_t local_794;
    uint64_t local_790;
    uint64_t local_788;
    uint32_t local_780;
    uint32_t local_77c;
    uint32_t local_778;
    uint32_t local_774;
    uint32_t local_770;
    uint32_t local_76c;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint8_t local_738[8];
    uint64_t local_730;
    uint64_t local_728;
    uint64_t local_720;
    uint64_t local_718;
    uint16_t local_710;
    uint128_t local_708;
    uint64_t local_6f8;
    uint32_t local_6f0;
    uint64_t local_6e8;
    uint64_t local_6e0;
    uint8_t local_6d8[16];
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[8];
    uint8_t local_6a0[8];
    uint64_t local_698;
    uint64_t local_690;
    uint64_t local_688;
    uint16_t local_680;
    uint128_t local_678;
    uint64_t local_668;
    uint32_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint8_t local_648[16];
    uint128_t local_638;
    uint128_t local_628;
    uint8_t local_618[8];
    uint8_t local_610[8];
    uint64_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint16_t local_5f0;
    uint128_t local_5e8;
    uint64_t local_5d8;
    uint32_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint128_t local_5a8;
    uint128_t local_598;
    uint64_t local_588;
    uint64_t local_580;
    uint32_t local_578;
    uint64_t local_574;
    uint64_t local_56c;
    uint64_t local_564;
    uint32_t local_55c;
    uint64_t local_558;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_4f8;
    uint8_t local_4e8[16];
    uint8_t local_4a8[32];
    uint64_t local_488;
    uint64_t local_478;
    uint8_t local_468[104];
    uint32_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d4;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_38c;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint64_t local_308;
    uint32_t local_2b0;
    uint32_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_268;
    uint64_t local_1c8;
    uint64_t local_128;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    local_478 = 0xfffffffffffffffe;
    this->f0x28_32 = 0x3d4ccccd;
    this->f0x18_32 = 0x3cddc84e;
    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 3)(v1) /* likely */;
    *(uint32_u *)local_7e8 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    memset(&local_638, 0, 144) /* likely */;
    local_600 = 0;
    local_638 = 0x3f800000;
    local_628 = 0x3f800000;
    *(uint64_u *)local_618 = 0x3f800000;
    *(uint64_u *)local_610 = 0;
    local_5e8 = 0;
    local_5f8 = 0;
    local_5f0 = 0;
    local_5d8 = 0;
    local_5b8 = local_5c0;
    local_5d0 = 1;
    local_5c8 = (uint64_t)&local_5c0;
    local_608 = 0;
    sub_14172b420(*(uint64_u *)(this->f0x10_64 + 8), &local_128);
    v3 = local_5b0;
    v4 = (void *)local_5b8;
    if (v3 <= (uint64_t)v4) {
        v5 = local_5c0;
        v6 = ((int64_t)((uint64_t)v4 - v5) >> 3 << 1) + 2;
        if (v5 != 0) {
            v7 = (int64_t)(v3 - v5) >> 3;
        } else {
            v7 = 0;
        }
        if (v7 < v6) {
            v8 = (uint64_t)v6 << 3;
            v9 = (void *)malloc(v8, v4, v5, v6) /* likely */;
            v10 = (void *)local_5c0;
            v11 = local_5b8;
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
                v10 = (void *)local_5c0;
                v11 = local_5b8;
            }
            if (v10 != NULL) {
                free(v10, v13, v14, v12) /* likely */;
                v11 = local_5b8;
                v10 = (void *)local_5c0;
            }
            local_5b0 = (uint64_t)v9 + v8;
            v4 = v9 + ((uint64_t)(uint32_t)((v11 - (uint64_t)v10) >> 3) << 3);
            local_5b8 = (uint64_t)v4;
            local_5c0 = (uint64_t)v9;
        }
    }
    *(ptr_u *)v4 = &local_128;
    local_5b8 = local_5b8 + 8;
    *(uint32_u *)&local_618[4] = 0xc1000000;
    *(uint32_u *)local_610 = 0;
    *(uint32_u *)&local_610[4] = 0xc1000000;
    v15 = (void *)this->f0x20_64;
    this->f0x30_64 = VCALL(v15, 7)(v15, &local_638) /* likely */;
    memset(&local_6c8, 0, 144) /* likely */;
    local_6c8 = 0x3f800000;
    local_6b8 = 0x3f800000;
    *(uint64_u *)local_6a8 = 0x3f800000;
    *(uint64_u *)local_6a0 = 0;
    local_690 = 0x3f800000;
    local_678 = 0;
    local_688 = 0;
    local_680 = 0;
    local_668 = 0;
    *(uint64_u *)local_648 = local_650;
    local_660 = 1;
    local_658 = (uint64_t)&local_650;
    local_5a8 = 0x3f800000;
    local_598 = 0x3f800000;
    local_588 = 0x3f800000;
    local_580 = 0;
    local_574 = 0;
    local_578 = 0;
    local_564 = 0;
    local_56c = 0;
    local_558 = 0;
    local_55c = 0;
    local_550 = 0x3ecccccc;
    local_54c = 0;
    local_548 = 0x3d4ccccd;
    local_544 = 0xbf800000;
    local_538 = 0xbf800000;
    local_534 = 0xbf800000;
    local_540 = 0;
    local_530 = 4;
    local_53c = 2304;
    local_52c = 0xbf800000;
    local_528 = 0;
    local_524 = 0x7f7fffff;
    local_698 = (uint64_t)&local_5a8;
    sub_14172b3f0(*(uint64_u *)(this->f0x10_64 + 32), &local_1c8);
    v16 = *(uint64_u *)&local_648[8];
    v17 = *(ptr_u *)local_648;
    if (v16 <= (uint64_t)v17) {
        v18 = local_650;
        v19 = ((int64_t)((uint64_t)v17 - v18) >> 3 << 1) + 2;
        if (v18 != 0) {
            v20 = (int64_t)(v16 - v18) >> 3;
        } else {
            v20 = 0;
        }
        if (v20 < v19) {
            v21 = (uint64_t)v19 << 3;
            v22 = (void *)malloc(v21, v18, v17, v19) /* likely */;
            v23 = (void *)local_650;
            v24 = *(uint64_u *)local_648;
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
                v23 = (void *)local_650;
                v24 = *(uint64_u *)local_648;
            }
            if (v23 != NULL) {
                free(v23, v26, v27, v25) /* likely */;
                v24 = *(uint64_u *)local_648;
                v23 = (void *)local_650;
            }
            *(ptr_u *)&local_648[8] = v22 + v21;
            v17 = v22 + ((uint64_t)(uint32_t)((v24 - (uint64_t)v23) >> 3) << 3);
            *(ptr_u *)local_648 = v17;
            local_650 = (uint64_t)v22;
        }
    }
    *(ptr_u *)v17 = &local_1c8;
    *(uint64_u *)local_648 = *(uint64_u *)local_648 + 8;
    *(uint32_u *)&local_6a8[4] = 0xc1800000;
    *(uint32_u *)local_6a0 = 0x41980000;
    *(uint32_u *)&local_6a0[4] = 0;
    v28 = (void *)this->f0x20_64;
    this->f0x38_64 = VCALL(v28, 7)(v28, &local_6c8, v17) /* likely */;
    memset(&local_758, 0, 144) /* likely */;
    local_758 = 0x3f800000;
    local_748 = 0x3f800000;
    *(uint64_u *)local_738 = 0x3f800000;
    local_730 = 0;
    local_720 = 0x3f800000;
    local_708 = 0;
    local_718 = 0;
    local_710 = 0;
    local_6f8 = 0;
    *(uint64_u *)local_6d8 = local_6e0;
    local_6f0 = 1;
    local_6e8 = (uint64_t)&local_6e0;
    local_728 = 0;
    sub_14172b450(*(uint64_u *)(this->f0x10_64 + 40), &local_268);
    v29 = *(uint64_u *)&local_6d8[8];
    v30 = *(ptr_u *)local_6d8;
    if (v29 <= (uint64_t)v30) {
        v31 = local_6e0;
        v32 = ((int64_t)((uint64_t)v30 - v31) >> 3 << 1) + 2;
        if (v31 != 0) {
            v33 = (int64_t)(v29 - v31) >> 3;
        } else {
            v33 = 0;
        }
        if (v33 < v32) {
            v34 = (uint64_t)v32 << 3;
            v35 = (void *)malloc(v34, v30, v31, v32) /* likely */;
            v36 = (void *)local_6e0;
            v37 = *(uint64_u *)local_6d8;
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
                v36 = (void *)local_6e0;
                v37 = *(uint64_u *)local_6d8;
            }
            if (v36 != NULL) {
                free(v36, v39, v40, v38) /* likely */;
                v37 = *(uint64_u *)local_6d8;
                v36 = (void *)local_6e0;
            }
            *(ptr_u *)&local_6d8[8] = v35 + v34;
            v30 = v35 + ((uint64_t)(uint32_t)((v37 - (uint64_t)v36) >> 3) << 3);
            *(ptr_u *)local_6d8 = v30;
            local_6e0 = (uint64_t)v35;
        }
    }
    *(ptr_u *)v30 = &local_268;
    *(uint64_u *)local_6d8 = *(uint64_u *)local_6d8 + 8;
    *(uint32_u *)&local_738[4] = 0xc1800000;
    local_730 = 0x41200000;
    v41 = (void *)this->f0x20_64;
    this->f0x40_64 = VCALL(v41, 7)(v41, &local_758) /* likely */;
    v42 = (void *)this + 72;
    v43 = 0;
    v44 = (void *)&g_14206eeb0;
    v45 = v42;
    v46 = (uint64_t)&local_78;
    v47 = 3;
    do {
        sub_14172b490(v42 + v43, *(uint32_u *)v44) /* likely */;
        *(uint64_u *)&local_4a8[4] = 0;
        *(uint64_u *)&local_4a8[12] = 0;
        *(uint64_u *)&local_4a8[20] = 0;
        local_488 = 0;
        *(ptr_u *)local_4e8 = (void *)this + 80 + v43;
        *(uint64_u *)&local_4e8[8] = *(uint64_u *)v45;
        *(uint32_u *)local_4a8 = 12;
        memset(local_468, 0, 504) /* likely */;
        sub_140b0e7b0(local_468);
        local_280 = local_288;
        local_290 = 0;
        local_3f0 = 0x40000000;
        local_3f8 = 0x40e00000;
        local_3ec = 0x40400000;
        local_3e4 = 8;
        local_3e8 = 0x3dcccccd;
        local_3e0 = 0x42480000;
        local_3dc = 0x42200000;
        local_3f4 = 0x447a0000;
        local_3d4 = 0;
        local_3b0 = 0x3e4ccccd;
        local_3ac = 0x3d4ccccd;
        local_38c = 1;
        local_368 = *(uint128_u *)local_4e8;
        local_358 = 0;
        local_348 = 0;
        local_338 = 0;
        local_328 = *(uint128_u *)local_4a8;
        local_318 = *(uint128_u *)&local_4a8[16];
        local_308 = local_488;
        local_400 = *(uint32_u *)v44;
        if (*(uint8_t *)local_7e8 == 0) {
            local_2b0 = local_2b0 ^ 0x10;
        }
        v48 = (void *)this->f0x20_64;
        *(uint64_u *)v46 = VCALL(v48, 127)(v48, local_468) /* likely */;
        v49 = local_288;
        if (v49 != 0) {
            free(v49) /* likely */;
        }
        v43 = v43 + 16;
        v44 = v44 + 4;
        v45 = v45 + 16;
        v46 = v46 + 8;
        v47 = v47 - 1;
    } while (v47 != 0);
    local_7a8 = 0;
    local_79c = 0;
    local_76c = 25;
    local_768 = 0;
    local_794 = 0x3e99999a;
    local_790 = 0x3e99999a;
    local_780 = 0x3a83126f;
    local_788 = 0;
    local_798 = 1;
    local_7a0 = 2;
    local_77c = 0x41200000;
    local_770 = 0x3ca3d70a;
    local_778 = 0x449c4000;
    local_774 = 0x3f800000;
    local_4f8 = 0;
    local_7d8 = 0x3f80000000000000;
    local_7c8 = u128(0x3f800000, 0x3f80000000000000);
    local_7b8 = 0;
    local_7b4 = 0xc1800000;
    *(uint64_u *)local_7b0 = 0x41200000;
    v50 = (void *)local_78;
    VCALL(v50, 1)(v50, &local_7d8) /* likely */;
    local_778 = 0x43fa0000;
    local_774 = 0x3fc00000;
    local_4f8 = 0;
    local_7d8 = u128(0x8000000000000000, 0x3f80000000000000);
    local_7c8 = u128(0x3f800000, 0xbf80000080000000);
    local_7b8 = 0;
    local_7b4 = 0;
    *(uint32_u *)local_7b0 = 0x40a00000;
    *(uint32_u *)&local_7b0[4] = 0;
    v51 = (void *)local_70;
    VCALL(v51, 1)(v51, &local_7d8) /* likely */;
    local_778 = 0x441c4000;
    local_774 = 0x40000000;
    local_4f8 = 0;
    local_7d8 = u128(0x8000000000000000, 0x3f80000000000000);
    local_7c8 = u128(0x3f800000, 0xbf80000080000000);
    local_7b8 = 0;
    local_7b4 = 0x41800000;
    *(uint64_u *)local_7b0 = 0x3f800000;
    v52 = (void *)local_68;
    VCALL(v52, 1)(v52, &local_7d8) /* likely */;
    local_268 = (uint64_t)&vtable_NxShapeDesc;
    v53 = local_6e0;
    if (v53 != 0) {
        free(v53) /* likely */;
    }
    local_6e0 = 0;
    *(uint128_u *)local_6d8 = 0;
    local_1c8 = (uint64_t)&vtable_NxShapeDesc;
    v54 = local_650;
    if (v54 != 0) {
        free(v54) /* likely */;
    }
    local_650 = 0;
    *(uint128_u *)local_648 = 0;
    local_128 = (uint64_t)&vtable_NxShapeDesc;
    v55 = local_5c0;
    if (v55 != 0) {
        free(v55) /* likely */;
    }
    return 1;
}
