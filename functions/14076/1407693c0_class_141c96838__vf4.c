/* class_141c96838::vf4 @ 0x1407693c0
 * name: class_141c96838::vf4 (vtable); C name class_141c96838__vf4
 * 2781 bytes, 86 blocks, 647 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140769452 sub_14084b360
 *   0x14076945e sub_14084ac90
 *   0x14076947d (indirect)
 *   0x140769548 sub_1402d2e70
 *   0x140769550 sub_14084ac90
 *   0x14076956e sub_1402d2e70
 *   0x140769661 (indirect)
 *   0x140769683 (indirect)
 *   0x1407696a4 (indirect)
 *   0x1407696be (indirect)
 *   0x1407696f0 (indirect)
 *   0x140769707 sub_140550340
 *   0x1407699c3 sub_1402d2e70
 *   0x1407699df (indirect)
 *   0x140769a10 (indirect)
 *   0x140769a17 sub_140411410
 *   0x140769aa9 sub_140375a70
 *   0x140769b52 sub_140453f80
 *   0x140769b85 (indirect)
 *   0x140769bbe sub_140324820
 *   0x140769c22 sub_1405535e0
 *   0x140769c4b (indirect)
 *   0x140769c73 (indirect)
 *   0x140769c7f class_141b7b258::~class_141b7b258
 *   0x140769cc4 sub_140411410
 *   0x140769d1d (indirect)
 *   0x140769d96 sub_140375a70
 *   0x140769e3c sub_140453f80
 *   0x140769e55 sub_140324820
 *   0x140769e7c __security_check_cookie
 * structure: 44 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x141c967d8 g_141c967d8 stored
 *   0x1422b1520 g_1422b1520 arg|stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c96838 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: void class_141c96838__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407693c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1407693c0_32 * */
    uint8_t _pad_0x18[1348];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_2) == 1376, "");

struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xac_32, f0xb0_32, f0xe8_64, f0xf0_64, f0xf8_32, f0x100_64, f0x108_32 */

struct s_1407693c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_32) == 44, "");

struct s_1407693c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_1407693c0_36 * */
    uint32_t f0x260_32;
    uint8_t _pad_0x264[20];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_33) == 640, "");

struct s_1407693c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_34) == 88, "");

struct s_1407693c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[56];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_35) == 88, "");

struct s_1407693c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_36) == 208, "");

struct s_1407693c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_37) == 8, "");

struct s_1407693c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_38) == 8, "");

struct s_1407693c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_39) == 16, "");

struct s_1407693c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407693c0_40) == 96, "");

// 0x1407693c0 class_141c96838__vf4 (2781 bytes)
// likely: that there is no result (heuristic)
void class_141c96838__vf4(struct class_141c96838 *this, uint64_t a2, struct s_1407693c0_2 *a3, uint32_t a4)
{
    uint128_t v1, v6, v7, v8;
    uint32_t v2, v15, v23, v24, v29, v30, v33, v35, v36, v44, v45, v46, v59, v60, v61, v62, v63, v76,
        v77, v80;
    uint64_t v3, v5, v11, v12, v13, v14, v17, v18, v19, v27, v28, v31, v34, v37, v41, v42, v47, v54, v55,
        v65, v68, v71, v72, v79, v82, v83, v86, v87, v90, v91, v95;
    uint8_t v4, v49, v50, v51, v57;
    int32_t v9, v26, v38, v52, v56, v64, v81, v88, v96;
    void *v10, *v16, *v20, *v21, *v22, *v25, *v43, *v48, *v53, *v58, *v67, *v70, *v73, *v74, *v75, *v78,
        *v84, *v85, *v92;
    struct s_1407693c0_35 *v32;
    struct s_1407693c0_33 *v39, *v69, *v93, *v94;
    struct s_1407693c0_36 *v40;
    struct s_1407693c0_39 *v66;
    struct s_1407693c0_40 *v89;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint8_t local_3d8[8];
    uint8_t local_3d0[16];
    uint64_t local_3b8;
    uint128_t local_3a8;
    uint32_t local_398;
    uint64_t local_390;
    uint8_t local_388[8];
    uint8_t local_380[8];
    uint32_t local_378;
    uint64_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint8_t local_358[4];
    uint8_t local_350[8];
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint8_t local_328[16];
    uint64_t local_318;
    uint8_t local_310[24];
    uint8_t local_2f8[192];
    uint64_t local_238;
    uint64_t local_228;
    uint32_t local_210;
    uint64_t local_200;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1b8[192];
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_d0;
    uint64_t local_c0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_78[16];

    *(uint32_u *)local_358 = a4;
    local_330 = a2;
    local_318 = (uint64_t)this;
    if (*(uint32_u *)&g_1423b8e00 != 0 && a3->f0x55c_32 == 0) {
        *(uint64_u *)local_3d0 = 0;
        *(uint64_u *)&local_3d0[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x800000;
        v1 = *(uint128_u *)local_3d0;
        if ((uint64_t)(v1 | v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v2 = 1;
            goto L_b6;
        }
    }
    if ((uint32_t)sub_14084b360(a3) != 0) {
        v2 = 1;
    } else if ((uint32_t)sub_14084ac90(a3) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
L_b6:
    v3 = this->vt->vf11(this, local_3d8, a3) /* likely */;
    if (a4 == 0) {
        v4 = *(uint32_u *)v3 >> 6;
    } else if (a4 == 1) {
        v4 = *(uint32_u *)v3 >> 7;
    } else if (a4 == 2) {
        v4 = *(uint32_u *)v3 >> 8;
    } else {
        if (a4 != 3) {
            return;
        }
        v4 = *(uint32_u *)v3 >> 9;
    }
    if ((v4 & 1) == 0) {
        return;
    }
    v5 = *(uint64_u *)(a3->f0x10_64 + 32);
    *(uint64_u *)local_3d0 = v5 & 0x1000000000;
    *(uint64_u *)&local_3d0[8] = 0;
    v6 = *(uint128_u *)local_3d0;
    if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    *(uint64_u *)local_3d0 = v5 & 0x100000000000;
    *(uint64_u *)&local_3d0[8] = 0;
    v7 = *(uint128_u *)local_3d0;
    if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || v2 == 0) {
        return;
    }
    sub_1402d2e70(local_3d0, (void *)this + 272);
    if ((uint32_t)sub_14084ac90(a3) != 0) {
        sub_1402d2e70(local_78, *(uint64_u *)&g_1424fb810 + 2004);
        *(uint128_u *)local_3d0 = *(uint128_u *)local_78;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && a3->f0x55c_32 == 0) {
        *(uint64_u *)local_328 = 0;
        *(uint64_u *)&local_328[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x800000;
        v8 = *(uint128_u *)local_328;
        if (((uint64_t)v8 | (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v9 = this->f0xf8_32;
            if (v9 < 1) {
                return;
            }
            v10 = *(ptr_u *)(this->f0xe8_64 + 632);
            v11 = 0;
            v12 = 0;
            v13 = (uint32_t)v9;
            do {
                v14 = *(uint32_u *)(*(uint64_u *)(v10 + v11) + 84);
                v15 = (uint32_t)(v12 + v14) + (v14 << 1);
                v11 = v11 + 8;
                v12 = v15;
                v13 = v13 - 1;
            } while (v13 != 0);
            if (v15 == 0) {
                return;
            }
            local_3a8 = 0;
            local_398 = local_398 & 0xfffffffe;
            local_390 = 0;
            local_3b8 = (uint64_t)&g_141c967d8;
            *(uint64_u *)local_388 = 0;
            local_378 = v15;
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 23)(v16, local_3d8, 4, v15 << 2, 0, 1) /* likely */;
            v17 = *(uint64_u *)local_3d8;
            v18 = local_390;
            if (v17 == 0) {
                v19 = v17;
            } else {
                v20 = *(ptr_u *)&g_1424f43b0;
                VCALL(v20, 203)(v20, v17) /* likely */;
                v19 = *(uint64_u *)local_3d8;
            }
            local_390 = v17;
            if (v18 != 0) {
                v21 = *(ptr_u *)&g_1424f43b0;
                VCALL(v21, 229)(v21, v18) /* likely */;
                v19 = *(uint64_u *)local_3d8;
            }
            if (v19 != 0) {
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 229)(v22, v19) /* likely */;
            }
            v23 = local_378;
            if (*(uint32_u *)&local_388[4] < v23) {
                v24 = *(uint32_u *)local_388;
                v25 = *(ptr_u *)&g_1424f43b0;
                local_370 = VCALL(v25, 26)(v25, local_390, v24 << 2, (v23 - v24) << 2) /* likely */;
                *(uint64_u *)local_380 = 0x7fffffff;
            }
            sub_140550340(&local_3b8);
            *(uint32_u *)local_3d8 = 0;
            if ((int32_t)this->f0xf8_32 >= 1) {
                local_338 = 0;
                local_340 = 0;
                v26 = 0;
                v27 = 0;
                v28 = 0;
                do {
                    if (v26 >= (int32_t)this->f0x108_32) {
                        *(uint64_u *)local_350 = 0;
                        v29 = *(uint32_u *)local_350;
                        v30 = 0;
                    } else {
                        v31 = this->f0x100_64 + v27;
                        v29 = *(uint32_u *)v31;
                        v30 = *(uint32_u *)(v31 + 4);
                    }
                    this->f0xac_32 = v29;
                    this->f0xb0_32 = v30;
                    v32 = *(ptr_u *)(v27 + *(uint64_u *)(this->f0xe8_64 + 632));
                    *(ptr_u *)local_350 = v32;
                    if (v32->f0x54_32 == 0) goto continue_b73;
                    *(uint64_u *)local_328 = this->f0xf0_64 + v28;
                    local_35c = 0;
                    v33 = 0;
                    v34 = local_370;
                    v35 = *(uint32_u *)local_380;
                    v36 = *(uint32_u *)&local_380[4];
                    do {
                        local_360 = v33 == 1;
                        local_364 = v33 == 2;
                        local_368 = 0;
                        if ((int32_t)v32->f0x18_32 >= 1) {
                            local_348 = 0;
                            v37 = 0;
                            v38 = 0;
                            do {
                                v39 = (struct s_1407693c0_33 *)this->f0xe8_64;
                                v40 = (struct s_1407693c0_36 *)v39->f0x258_64;
                                v41 = ((uint64_t)*(uint16_u *)(v37 + v32->f0x10_64) << 6) + v40->f0x68_64;
                                v42 = (int64_t)*(int32_u *)(v41 + 20) * 96 + v40->f0xc8_64;
                                v43 = (void *)(v42 + 8);
                                v44 = *(uint32_u *)v43;
                                if ((v44 >> 26) & 1 || *(uint32_u *)(v42 + 76) != 0 || *(uint32_u *)(v42 + 80) != 0) goto continue_b62;
                                if ((v44 >> 25) & 1 || !((v44 >> 28) & 1)) {
                                    v45 = 0;
                                } else {
                                    v45 = 1;
                                }
                                if (((v44 >> 25) & 1) != local_360 || v45 != local_364) goto continue_b62;
                                v46 = v39->f0x260_32;
                                v47 = 0;
                                do {
                                    if (*(uint8_t *)(1 - (uint32_t)v47 + v41 + 52) != v46 && v46 != -1) goto continue_b60;
                                    v48 = (void *)(v41 + 54);
                                    v49 = *(uint8_t *)v48;
                                    if (v49 < 3) {
                                        v50 = v49;
                                    } else {
                                        v51 = v49;
                                        v52 = 2;
                                        do {
                                            v53 = (void *)(v41 + 24);
                                            *(uint32_u *)v34 = v51 * (uint32_t)v47 + *(uint32_u *)v53;
                                            v54 = local_370 + 4;
                                            local_370 = v54;
                                            *(uint32_u *)v54 = *(uint8_t *)v48 * (uint32_t)v47 + v52 + *(uint32_u *)v53;
                                            v55 = local_370 + 4;
                                            local_370 = v55;
                                            *(uint32_u *)v55 = *(uint8_t *)v48 * (uint32_t)v47 + v52 + (*(uint32_u *)v53 - 1);
                                            v34 = local_370 + 4;
                                            local_370 = v34;
                                            *(uint32_u *)&local_388[4] = *(uint32_u *)&local_388[4] + 3;
                                            v56 = v52 + 1;
                                            v57 = *(uint8_t *)v48;
                                            v51 = v57;
                                            v52 = v56;
                                        } while (v52 < v51);
                                        v50 = v57;
                                        v35 = *(uint32_u *)local_380;
                                        v36 = *(uint32_u *)&local_380[4];
                                    }
                                    v58 = (void *)(v41 + 24);
                                    v59 = v50 * (uint32_t)v47 + *(uint32_u *)v58;
                                    v60 = v59 <= v35 ? v59 : v35;
                                    *(uint32_u *)local_380 = v60;
                                    v61 = *(uint32_u *)v58 - 1 + *(uint8_t *)v48 * (uint32_t)(v47 + 1);
                                    v62 = v61 >= v36 ? v61 : v36;
                                    *(uint32_u *)&local_380[4] = v62;
                                    v35 = v60;
                                    v36 = v62;
                                continue_b60:
                                    v63 = (uint32_t)v47 + 1;
                                    v47 = v63;
                                } while (v63 < (uint32_t)((*(uint32_u *)v43 & 0x100) != 0) + 1);
                                v38 = local_368;
                                this = (struct class_141c96838 *)local_318;
                            continue_b62:
                                v64 = v38 + 1;
                                local_368 = v64;
                                v37 = local_348 + 2;
                                local_348 = v37;
                                v32 = *(ptr_u *)local_350;
                                v38 = v64;
                            } while (v38 < (int32_t)v32->f0x18_32);
                        }
                        sub_1402d2e70(local_310, (void *)this + 276);
                        v65 = this->f0x10_64;
                        v66 = *(ptr_u *)local_328;
                        v67 = (void *)v66->f0x8_64;
                        v68 = VCALL(v67, 97)(v67, local_360, local_364) /* likely */;
                        v69 = (struct s_1407693c0_33 *)this->f0xe8_64;
                        if (*(uint32_u *)&local_388[4] <= *(uint32_u *)local_388) {
                            v34 = local_370;
                            v35 = *(uint32_u *)local_380;
                            v36 = *(uint32_u *)&local_380[4];
                        } else {
                            v70 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v70, 27)(v70, local_390) /* likely */;
                            sub_140411410(local_2f8);
                            v71 = local_238;
                            v72 = (v71 != 0 ? 0 : (uint64_t)local_2f8) | v71;
                            *(ptr_u *)(v72 + 128) = &local_3b8;
                            local_1e0 = v69->f0x258_64 + 456;
                            local_1d8 = v68;
                            local_200 = (uint64_t)v66;
                            *(uint128_u *)v72 = *(uint128_u *)((void *)v69 + 208);
                            v73 = (void *)v69 + 224;
                            *(uint128_u *)(v72 + 16) = *(uint128_u *)v73;
                            v74 = (void *)v69 + 240;
                            *(uint128_u *)(v72 + 32) = *(uint128_u *)v74;
                            v75 = (void *)v69 + 256;
                            *(uint128_u *)(v72 + 48) = *(uint128_u *)v75;
                            *(uint128_u *)(v72 + 64) = sub_140375a70(0, *(uint128_u *)v73, *(uint128_u *)v74, *(uint128_u *)v75);
                            *(uint128_u *)(v72 + 80) = __clobbered_xmm1;
                            *(uint128_u *)(v72 + 96) = __clobbered_xmm2;
                            *(uint128_u *)(v72 + 112) = __clobbered_xmm3;
                            *(uint32_u *)(v72 + 136) = *(uint32_u *)local_388;
                            *(uint32_u *)(v72 + 140) = (*(uint32_u *)&local_388[4] - *(uint32_u *)local_388) / 3;
                            *(uint32_u *)(v72 + 148) = *(uint32_u *)local_380;
                            *(uint32_u *)(v72 + 152) = *(uint32_u *)&local_380[4];
                            local_210 = (((uint32_t)*(uint8_t *)local_358 & 7) << 14) | (local_210 & 0xffbe381f);
                            local_1d0 = 0;
                            *(uint64_u *)local_78 = 0;
                            *(uint64_u *)&local_78[8] = 0;
                            local_3e0 = (uint64_t)local_78;
                            local_3e8 = 0;
                            local_3f0 = v65;
                            local_3f8 = (uint64_t)local_310;
                            sub_140453f80(local_330);
                            v76 = *(uint32_u *)&local_388[4];
                            *(uint32_u *)local_388 = v76;
                            v77 = local_378;
                            if (v76 >= v77) {
                                v34 = local_370;
                                v35 = *(uint32_u *)local_380;
                                v36 = *(uint32_u *)&local_380[4];
                            } else {
                                v78 = *(ptr_u *)&g_1424f43b0;
                                v34 = VCALL(v78, 26)(v78, local_390, v76 << 2, (v77 - v76) << 2) /* likely */;
                                local_370 = v34;
                                *(uint32_u *)&local_380[4] = 0;
                                *(uint32_u *)local_380 = 0x7fffffff;
                                v35 = 0x7fffffff;
                                v36 = 0;
                            }
                            local_228 = 0;
                            v79 = local_238;
                            if (v79 != 0) {
                                sub_140324820(v79) /* likely */;
                                v34 = local_370;
                                v35 = *(uint32_u *)local_380;
                                v36 = *(uint32_u *)&local_380[4];
                            }
                        }
                        v80 = local_35c + 1;
                        local_35c = v80;
                        v33 = v80;
                        v32 = *(ptr_u *)local_350;
                    } while (v33 < 3);
                    v27 = local_340;
                    v28 = local_338;
                continue_b73:
                    v81 = *(uint32_u *)local_3d8 + 1;
                    *(uint32_u *)local_3d8 = v81;
                    v27 = v27 + 8;
                    local_340 = v27;
                    v28 = v28 + 64;
                    local_338 = v28;
                    v26 = v81;
                } while (v26 < (int32_t)this->f0xf8_32);
            }
            sub_1405535e0(&local_3b8);
            local_3b8 = (uint64_t)&g_141c967d8;
            v82 = local_390;
            local_390 = 0;
            if (v82 == 0) {
                v83 = 0;
            } else {
                v84 = *(ptr_u *)&g_1424f43b0;
                VCALL(v84, 229)(v84, v82) /* likely */;
                v83 = local_390;
            }
            local_3b8 = (uint64_t)&g_141b8b930;
            if (v83 != 0) {
                v85 = *(ptr_u *)&g_1424f43b0;
                VCALL(v85, 229)(v85, v83) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)&local_3b8);
            return;
        }
    }
    if ((int32_t)this->f0xf8_32 < 1) {
        return;
    }
    v86 = 0;
    v87 = 0;
    v88 = 0;
    for (;;) {
        v89 = *(ptr_u *)(v86 + *(uint64_u *)(this->f0xe8_64 + 632));
        if (v89->f0x54_32 == 0) goto continue_b84;
        sub_140411410(local_1b8);
        v90 = local_f8;
        v91 = (v90 != 0 ? 0 : (uint64_t)local_1b8) | v90;
        *(uint64_u *)(v91 + 128) = v89->f0x48_64;
        local_a0 = *(uint64_u *)(this->f0xe8_64 + 600) + 456;
        v92 = *(ptr_u *)(v87 + this->f0xf0_64 + 8);
        local_98 = VCALL(v92, 97)(v92, 0, 0) /* likely */;
        local_c0 = ((int64_t)v88 << 6) + this->f0xf0_64;
        v93 = (struct s_1407693c0_33 *)this->f0xe8_64;
        *(uint128_u *)v91 = *(uint128_u *)((void *)v93 + 208);
        *(uint128_u *)(v91 + 16) = *(uint128_u *)((void *)v93 + 224);
        *(uint128_u *)(v91 + 32) = *(uint128_u *)((void *)v93 + 240);
        *(uint128_u *)(v91 + 48) = *(uint128_u *)((void *)v93 + 256);
        v94 = (struct s_1407693c0_33 *)this->f0xe8_64;
        *(uint128_u *)(v91 + 64) = sub_140375a70(0, *(uint128_u *)((void *)v94 + 224), *(uint128_u *)((void *)v94 + 240), *(uint128_u *)((void *)v94 + 256));
        *(uint128_u *)(v91 + 80) = __clobbered_xmm1;
        *(uint128_u *)(v91 + 96) = __clobbered_xmm2;
        *(uint128_u *)(v91 + 112) = __clobbered_xmm3;
        *(uint32_u *)(v91 + 136) = v89->f0x50_32;
        *(uint32_u *)(v91 + 140) = v89->f0x54_32;
        *(uint32_u *)(v91 + 148) = v89->f0x58_32;
        *(uint32_u *)(v91 + 152) = v89->f0x5c_32;
        local_d0 = ((*(uint32_u *)local_358 & 7) << 14) | (local_d0 & 0xffbe381f);
        local_90 = 0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        local_3e0 = (uint64_t)local_78;
        local_3e8 = 0;
        local_3f0 = this->f0x10_64;
        local_3f8 = (uint64_t)&g_1422b1520;
        sub_140453f80(local_330);
        local_e8 = 0;
        v95 = local_f8;
        if (v95 != 0) {
            sub_140324820(v95) /* likely */;
        }
    continue_b84:
        v96 = v88 + 1;
        if (v96 >= (int32_t)this->f0xf8_32) {
            return;
        }
        v86 = v86 + 8;
        v87 = v87 + 64;
        v88 = v96;
    }
}
