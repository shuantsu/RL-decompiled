/* class_141b9cd78::vf4 @ 0x140935fe0
 * name: class_141b9cd78::vf4 (vtable); C name class_141b9cd78__vf4
 * 4326 bytes, 147 blocks, 947 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140936033 sub_14084ac90
 *   0x140936255 sub_1402d85e0
 *   0x1409362d0 sub_14084b360
 *   0x140936347 (indirect)
 *   0x140936443 sub_14054a2f0
 *   0x14093650c sub_1402d2e70
 *   0x14093657f sub_140847590
 *   0x140936590 sub_14083e250
 *   0x1409365b8 (indirect)
 *   0x1409366bb sub_140411410
 *   0x1409366dd sub_140375a70
 *   0x14093671d (indirect)
 *   0x140936731 (indirect)
 *   0x140936748 sub_140324820
 *   0x140936769 sub_140468a00
 *   0x140936780 sub_14084ac90
 *   0x14093679e sub_1402d2e70
 *   0x1409367cd sub_140375a70
 *   0x1409368e9 (indirect)
 *   0x14093693d sub_140453f80
 *   0x140936956 sub_140324820
 *   0x140936a23 sub_14054a2f0
 *   0x140936aa2 sub_14083e250
 *   0x140936ace (indirect)
 *   0x140936d6b sub_1402d2e70
 *   0x140936d84 sub_140847590
 *   0x140936d9f powf (import)
 *   0x140936dd4 powf (import)
 *   0x140936dff powf (import)
 *   0x140936e89 sub_14098db90
 *   0x140936eb0 sub_140324820
 *   0x140936ecf sub_140324820
 *   0x140936eee sub_140324820
 *   0x140936f0d sub_140324820
 *   0x140936f2c sub_140324820
 *   0x140936f4b sub_140324820
 *   0x140936f6a sub_140324820
 *   0x140936f89 sub_140324820
 *   0x140936fa8 sub_140324820
 *   0x140936fc7 sub_140324820
 *   0x140936fe6 sub_140324820
 *   0x140937005 sub_140324820
 *   0x14093708e sub_140542370
 *   0x14093709d __security_check_cookie
 * structure: 78 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141b98500 g_141b98500 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b9cd78 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 4 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 4 of 0x141bad690 vtable_141bad690 [code]
 *   slot 4 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 4 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 4 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 * interface:
 *   signature: i64@rax class_141b9cd78__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140935fe0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140935fe0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_2) == 64, "");

struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x90_8, f0x90_32, f0x98_64, f0xa0_32, f0xf8_64, f0x100_64, f0x110_64, f0x128_32, f0x12c_32, f0x130_32, f0x154_8, f0x154_32 */

struct s_140935fe0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_32) == 48, "");

struct s_140935fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[140];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[64];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_33) == 332, "");

struct s_140935fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_34) == 24, "");

struct s_14084b360_0; /* likely: accessed elsewhere (types.h) */

struct s_140935fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140935fe0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_35) == 24, "");

struct s_140935fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_36) == 44, "");

struct s_140935fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_37) == 56, "");

struct s_140935fe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140935fe0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_38) == 24, "");

struct s_140935fe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_39) == 44, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

struct s_140935fe0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_40) == 520, "");

struct s_140935fe0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_41) == 420, "");

struct s_140935fe0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_42) == 16, "");

struct s_140935fe0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_43) == 16, "");

struct s_140935fe0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_44) == 420, "");

struct s_140935fe0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint8_t _pad_0x2e0[16];
    uint64_t f0x2f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_45) == 760, "");

struct s_140935fe0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140935fe0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_46) == 24, "");

struct s_140935fe0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_47) == 44, "");

struct s_140935fe0_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_48) == 8, "");

struct s_140935fe0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_49) == 12, "");

struct s_140935fe0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_50) == 16, "");

struct s_14098db90_0; /* likely: accessed elsewhere (types.h) */

struct s_140935fe0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140935fe0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_51) == 24, "");

struct s_140935fe0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935fe0_52) == 40, "");

// 0x140935fe0 class_141b9cd78__vf4 (4326 bytes)
// likely: the result (heuristic)
uint64_t class_141b9cd78__vf4(struct class_141b9cd78 *this, void *a2, struct s_140935fe0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v11, v15, v16, v20, v23, v24, v27, v33, v47, v55, v59, v60, v64, v66, v67,
        v72, v82, v108;
    struct s_140935fe0_32 *v3, *v32;
    uint128_t v6, v7, v8, v10, v12, v13, v28, v34, v35, v36, v42, v43, v45, v46, v49, v65, v68, v74, v75,
        v76, v81, v83, v106;
    struct s_140935fe0_33 *v9, *v31;
    bool v14;
    uint64_t v17, v18, v19, v26, v29, v37, v41, v44, v48, v53, v54, v56, v57, v58, v61, v73, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107;
    void *v21, *v22, *v52, *v70;
    struct s_140935fe0_34 *v25;
    int32_t v30, v62, v63, v85, v87, v89, v91;
    struct s_140935fe0_37 *v38;
    struct s_140935fe0_38 *v39;
    struct s_140935fe0_39 *v40;
    struct s_14083e250_2 *v50;
    struct s_14083e250_0 *v51;
    struct s_140935fe0_45 *v69;
    struct s_14083e250_0 *v71;
    float v77, v78, v79;
    struct s_140935fe0_47 *v80;
    struct s_140935fe0_48 *v84;
    uint8_t v86, v88, v90, v92;
    uint64_t local_498;
    uint64_t local_490;
    uint32_t local_488;
    uint64_t local_480;
    uint8_t local_468[4];
    uint32_t local_464;
    uint64_t local_460;
    uint8_t local_458[16];
    uint32_t local_448;
    uint32_t local_444;
    uint32_t local_440;
    uint64_t local_438;
    uint32_t local_430;
    uint32_t local_42c;
    uint64_t local_428;
    uint64_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint128_t local_3c8;
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint128_t local_358;
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint8_t local_270[16];
    uint64_t local_260;
    uint8_t local_258[16];
    uint64_t local_248;
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[8];
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[24];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[192];
    uint64_t local_f8;
    uint64_t local_e8;

    v1 = a4;
    local_440 = a4;
    local_460 = (uint64_t)a3;
    local_428 = (uint64_t)a2;
    v2 = (uint32_t)sub_14084ac90(a3);
    local_448 = v2;
    v3 = (struct s_140935fe0_32 *)a3->f0x10_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)local_458 = 0;
        v5 = v3->f0x28_64;
        *(uint64_u *)&local_458[8] = v5 & 0x200;
        v6 = *(uint128_u *)local_458;
        if ((uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (uint8_t)(this->f0x154_32 & 0xa) != 10) {
            *(uint64_u *)local_458 = 0;
            *(uint64_u *)&local_458[8] = v5 & 0x400;
            v7 = *(uint128_u *)local_458;
            if ((uint64_t)(v7 | v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (uint8_t)(this->f0x154_32 & 6) != 6) {
                *(uint64_u *)local_458 = 0;
                *(uint64_u *)&local_458[8] = v5 & 0x800;
                v8 = *(uint128_u *)local_458;
                if ((uint64_t)(v8 | v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    v4 = 0;
                } else if ((this->f0x154_8 & 0x10) == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            } else {
                v4 = 1;
            }
        } else {
            v4 = 1;
        }
    }
    v9 = (struct s_140935fe0_33 *)this->f0x100_64;
    if (v9->f0x144_32 != 0) {
        *(uint64_u *)local_458 = 0;
        *(uint64_u *)&local_458[8] = v3->f0x28_32 & 0x200;
        v10 = *(uint128_u *)local_458;
        if ((uint64_t)(v10 | v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v11 = 1;
            goto L_b18;
        }
    }
    if (v9->f0x140_32 != 0) {
        *(uint64_u *)local_458 = 0;
        *(uint64_u *)&local_458[8] = v3->f0x28_32 & 0x400;
        v12 = *(uint128_u *)local_458;
        if ((uint64_t)(v12 | v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v11 = 1;
            goto L_b18;
        }
    }
    if (v9->f0x148_32 == 0) {
        v11 = 0;
    } else {
        *(uint64_u *)local_458 = 0;
        *(uint64_u *)&local_458[8] = v3->f0x28_32 & 0x800;
        v13 = *(uint128_u *)local_458;
        if ((uint64_t)(v13 | v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v11 = 1;
        } else {
            v11 = 0;
        }
    }
L_b18:
    v14 = v4 == 0;
    if (v14 || v11 != 0) {
        *(uint32_u *)local_468 = 0;
        if (v14) {
            local_444 = 0;
        } else {
            *(uint32_u *)local_468 = 0;
            if (v11 == 0) {
                local_444 = 0;
            } else {
                local_444 = 1;
                *(uint32_u *)local_468 = 0;
            }
        }
    } else {
        *(uint32_u *)local_468 = 1;
        local_444 = 0;
    }
    v15 = this->f0x90_32;
    v16 = (v15 >> 6) & 1;
    if ((v15 >> 9) & 1) {
        v17 = a3->f0x38_64;
        v18 = this->f0x98_64;
        v19 = v18 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v18 >= v19) {
            v20 = v15 >> 11;
        } else {
            v21 = (void *)v18;
            while (*(uint64_u *)v21 != v17) {
                v21 = v21 + 8;
                if ((uint64_t)v21 >= v19) {
                    v20 = v15 >> 11;
                    goto L_b27;
                }
            }
            if ((uint32_t)(((uint64_t)v21 - v18) >> 3) == -1) {
                v20 = v15 >> 11;
            } else {
                v20 = v15 >> 14;
            }
        }
    } else {
        v20 = v15 >> 11;
    }
L_b27:
    if ((v20 & 7) == a4) {
        v22 = (void *)a3->f0x18_64;
        if (v22 == NULL) {
            local_464 = 0xffffffff;
            v23 = 0;
            v24 = 0xffffffff;
        } else {
            v25 = (struct s_140935fe0_34 *)this->f0x10_64;
            if (v25 == NULL) {
                local_464 = 0xffffffff;
                v23 = 0;
                v24 = 0xffffffff;
            } else {
                v26 = sub_1402d85e0(v22 + 896, v25->f0x10_64);
                if (v26 == 0) {
                    local_464 = 0xffffffff;
                    v23 = 0;
                    v24 = 0xffffffff;
                } else {
                    v24 = *(int8_t *)v26;
                    local_464 = *(int8_t *)(v26 + 1);
                    v23 = 1;
                }
            }
        }
        if (local_448 == 0) {
            if ((uint32_t)sub_14084b360(local_460) != 0) {
                local_448 = 1;
            } else {
                v27 = this->f0x90_32;
                if ((v27 & 0x220) != 0) {
                    local_448 = 1;
                } else {
                    *(uint64_u *)local_458 = 0;
                    *(uint64_u *)&local_458[8] = *(uint32_u *)(*(uint64_u *)(local_460 + 16) + 40) & 0x1200000;
                    v28 = *(uint128_u *)local_458;
                    if ((uint64_t)(v28 | v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                        local_448 = 1;
                    } else if (v23 != 0) {
                        local_448 = 1;
                    } else {
                        local_448 = 0;
                        if (((uint8_t)v27 & 0xc0) != 0) {
                            local_448 = 1;
                        }
                    }
                }
            }
        } else {
            local_448 = *(uint32_u *)local_468;
        }
        if (v24 != -1) {
            local_430 = v24;
            a3 = (struct s_140935fe0_2 *)local_460;
        } else {
            a3 = (struct s_140935fe0_2 *)local_460;
            local_430 = (uint32_t)this->vt->vf10(this, a3) /* likely */;
        }
        local_42c = local_464;
        local_464 = 0;
        local_420 = (uint64_t)&local_430;
        v29 = (uint64_t)&local_430;
        do {
            v30 = *(uint32_u *)v29;
            if (v30 == -1) break;
            v31 = (struct s_140935fe0_33 *)this->f0x100_64;
            if (v30 >= (int32_t)v31->f0x68_32) break;
            v32 = (struct s_140935fe0_32 *)a3->f0x10_64;
            *(uint64_u *)local_3b8 = v32->f0x20_64 & 0x400000000;
            v33 = v32->f0x28_64;
            *(uint64_u *)&local_3b8[8] = 0;
            v34 = *(uint128_u *)local_3b8;
            if (((uint64_t)v34 | (uint64_t)v_shuffle8x16(v34, v34, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || local_448 == 0) goto continue_b87;
            *(uint64_u *)local_3a8 = 0;
            *(uint64_u *)&local_3a8[8] = v33 & 0x80;
            v35 = *(uint128_u *)local_3a8;
            *(uint64_u *)local_3d8 = (uint64_t)v35 | (uint64_t)v_shuffle8x16(v35, v35, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            *(uint64_u *)local_398 = 0;
            *(uint64_u *)&local_398[8] = v33 & 0x1000;
            v36 = *(uint128_u *)local_398;
            *(uint64_u *)local_458 = v36 | v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v37 = (int64_t)v30 << 3;
            local_438 = *(uint64_u *)(v31->f0x60_64 + v37);
            v38 = *(ptr_u *)(this->f0x110_64 + v37);
            if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) != 0) {
                v39 = (struct s_140935fe0_38 *)local_460;
                v40 = (struct s_140935fe0_39 *)v39->f0x10_64;
                v41 = v40->f0x20_64;
                *(uint64_u *)local_388 = 0;
                *(uint64_u *)&local_388[8] = v40->f0x28_32 & 8;
                v42 = *(uint128_u *)local_388;
                if (((uint64_t)v42 | (uint64_t)v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                    *(uint64_u *)local_378 = v41 & 0x200000000000;
                    *(uint64_u *)&local_378[8] = 0;
                    v43 = *(uint128_u *)local_378;
                    v44 = (uint64_t)v43 | (uint64_t)v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    if (v44 == 0 && v38->f0x34_32 == (uint32_t)v44) {
                        *(uint128_u *)local_3d8 = *(uint128_u *)((void *)this + (*(uint64_u *)local_3d8 == 0 ? (uint32_t)348 : 308));
                        if (*(uint64_u *)local_458 == 0) {
                            if (*(uint32_u *)local_468 != 0) {
                                v45 = *(uint128_u *)sub_1402d2e70(local_328, *(uint64_u *)&g_1424fb810 + 1996);
                                v39 = (struct s_140935fe0_38 *)local_460;
                                *(uint128_u *)local_3d8 = v45;
                            }
                        } else {
                            v46 = *(uint128_u *)((void *)this + 324);
                            *(uint128_u *)local_3d8 = v46;
                        }
                        v47 = this->f0x90_32;
                        if (*(uint32_u *)&g_1423b8e00 == 0) {
                            v48 = 1;
                        } else {
                            *(uint64_u *)local_368 = 0;
                            *(uint64_u *)&local_368[8] = *(uint32_u *)(v39->f0x10_64 + 40) & 0x800000;
                            v49 = *(uint128_u *)local_368;
                            if (((uint64_t)v49 | (uint64_t)v_shuffle8x16(v49, v49, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                                v48 = 1;
                            } else if (((uint8_t)v47 & 0x40) == 0) {
                                v48 = 0;
                            } else {
                                v48 = 1;
                            }
                        }
                        v50 = (struct s_14083e250_2 *)sub_140847590(local_318, local_3d8, v48, (v47 >> 7) & 1);
                        v51 = (struct s_14083e250_0 *)sub_14083e250(local_348, local_460, v50);
                        v52 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 512);
                        v53 = VCALL(v52, 97)(v52, 0, 0) /* likely */;
                        local_2f0 = 1;
                        local_2e8 = 0xffffffff;
                        local_2e0 = 0;
                        local_2d8 = 0;
                        local_2d0 = 0;
                        local_2c8 = 0;
                        local_2c0 = 0;
                        local_2b8 = 0;
                        local_2b0 = 0xffffffff;
                        local_2a8 = 0;
                        local_2a0 = 0;
                        local_298 = 0;
                        local_290 = 0;
                        local_288 = 0;
                        local_280 = 0;
                        *(uint32_u *)local_278 = 0xffffffff;
                        *(uint64_u *)local_270 = 0;
                        *(uint64_u *)&local_270[8] = 0;
                        local_260 = 0;
                        *(uint64_u *)local_258 = 0;
                        *(uint64_u *)&local_258[8] = 0;
                        local_248 = 0;
                        local_240 = 0xffffffff;
                        local_238 = 0;
                        local_230 = 0;
                        *(uint64_u *)local_228 = 0;
                        local_220 = 0;
                        local_218 = 0;
                        *(uint64_u *)local_210 = 0;
                        local_2f8 = (uint64_t)&g_141b98500;
                        *(uint64_u *)local_208 = v53;
                        *(uint128_u *)&local_208[8] = *(uint128_u *)v51;
                        sub_140411410(local_1b8);
                        v54 = (uint64_t)this->vt->vf32;
                        *(uint128_u *)local_418 = sub_140375a70(0, *(uint128_u *)((void *)this + 48), *(uint128_u *)((void *)this + 64), *(uint128_u *)((void *)this + 80));
                        *(uint128_u *)local_408 = __clobbered_xmm1;
                        *(uint128_u *)local_3f8 = __clobbered_xmm2;
                        local_3e8 = __clobbered_xmm3;
                        v55 = local_440;
                        if ((uint32_t)((fn_t)v54)(this, (uint32_t)v30, &local_2f8, (uint8_t)v55, local_418, local_1b8) /* likely */ != 0) {
                            VCALL(a2, 10)(a2, local_1b8) /* likely */;
                        }
                        local_e8 = 0;
                        v56 = local_f8;
                        if (v56 != 0) {
                            sub_140324820(v56) /* likely */;
                            local_f8 = 0;
                        }
                        local_2f8 = (uint64_t)&g_141b984c0;
                        sub_140468a00(&local_2e8);
                        a3 = (struct s_140935fe0_2 *)local_460;
                        v1 = v55;
                        goto continue_b87;
                    }
                }
            }
            a3 = (struct s_140935fe0_2 *)local_460;
            if ((uint32_t)sub_14084ac90(a3) == 0) {
                local_358 = *(uint128_u *)((void *)this + 308);
                v57 = (uint64_t)&local_358;
            } else {
                v57 = sub_1402d2e70(local_338, *(uint64_u *)&g_1424fb810 + 1996);
            }
            local_3c8 = *(uint128_u *)v57;
            *(uint128_u *)local_418 = sub_140375a70(0, *(uint128_u *)((void *)this + 48), *(uint128_u *)((void *)this + 64), *(uint128_u *)((void *)this + 80));
            *(uint128_u *)local_408 = __clobbered_xmm1;
            *(uint128_u *)local_3f8 = __clobbered_xmm2;
            local_3e8 = __clobbered_xmm3;
            if (*(int32_u *)(local_438 + 416) >= 1) {
                v58 = 0;
                v59 = 0;
                do {
                    if (*(int32_u *)(v58 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v37) + 8)) < 1) goto continue_140936977;
                    v60 = 0;
                    do {
                        local_238 = 0;
                        local_218 = 0;
                        *(uint32_u *)local_210 = (*(uint32_u *)local_210 & 0xff83c008) | 0x20008;
                        *(uint128_u *)local_208 = 0;
                        *(uint64_u *)&local_208[16] = 0;
                        local_1e8 = 0;
                        local_1d8 = 0;
                        local_1c8 = 255;
                        local_1c0 = 0;
                        *(uint32_u *)local_228 = 1;
                        *(uint32_u *)&local_228[4] = 1;
                        *(uint64_u *)local_278 = 0;
                        *(uint64_u *)&local_270[4] = 0;
                        *(uint128_u *)local_258 = 0;
                        if ((uint32_t)this->vt->vf31(this, *(uint32_u *)local_420, v59, v60, (uint8_t)local_440, local_418, &local_2f8, v16, (this->f0x90_32 >> 7) & 1) /* likely */ != 0) {
                            *(uint64_u *)local_308 = 0;
                            *(uint64_u *)&local_308[8] = 0;
                            local_480 = (uint64_t)local_308;
                            local_488 = v16;
                            local_490 = this->f0x10_64;
                            local_498 = (uint64_t)this + 324;
                            sub_140453f80(local_428);
                        }
                        *(uint64_u *)local_228 = 0;
                        v61 = local_238;
                        if (v61 != 0) {
                            sub_140324820(v61) /* likely */;
                        }
                        v62 = v60 + 1;
                        v60 = v62;
                    } while ((int32_t)v60 < *(int32_u *)(v58 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v37) + 8)));
                continue_140936977:
                    v63 = v59 + 1;
                    v58 = v58 + 16;
                    v59 = v63;
                } while ((int32_t)v59 < *(int32_u *)(local_438 + 416));
                a3 = (struct s_140935fe0_2 *)local_460;
            }
            a2 = (void *)local_428;
            v1 = local_440;
        continue_b87:
            v64 = local_464 + 1;
            local_464 = v64;
            v29 = local_420 + 4;
            local_420 = v29;
        } while (v64 < 2);
    }
    if (v1 == 1) {
        *(uint64_u *)local_308 = 0;
        *(uint64_u *)&local_308[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x200000;
        v65 = *(uint128_u *)local_308;
        if ((uint64_t)(v65 | v_shuffle8x16(v65, v65, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (this->f0x154_8 & 2) == 0) {
            v66 = local_444;
            if (v66 == 0) goto L_14093700b;
            v67 = v66;
        } else {
            v67 = local_444;
        }
        if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) != 0) {
            if (*(uint64_u *)(this->f0x100_64 + 248) != 0) {
                *(uint64_u *)local_308 = *(uint32_u *)(a3->f0x10_64 + 32) & 4;
                *(uint64_u *)&local_308[8] = 0;
                v68 = *(uint128_u *)local_308;
                v69 = *(ptr_u *)&g_1424fb810;
                if ((uint64_t)(v68 | v_shuffle8x16(v68, v68, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    v70 = (void *)v69->f0x2f0_64;
                } else {
                    v70 = (void *)v69->f0x2d8_64;
                }
                v71 = (struct s_14083e250_0 *)sub_14083e250(local_338, a3, (void *)this + 348);
                v72 = this->f0x90_32;
                v73 = VCALL(v70, 97)(v70, (v72 >> 6) & 1, (v72 >> 7) & 1) /* likely */;
                local_2f0 = 1;
                local_2e8 = 0xffffffff;
                local_2e0 = 0;
                local_2d8 = 0;
                local_2d0 = 0;
                local_2c8 = 0;
                local_2c0 = 0;
                local_2b8 = 0;
                local_2b0 = 0xffffffff;
                local_2a8 = 0;
                local_2a0 = 0;
                local_298 = 0;
                local_290 = 0;
                local_288 = 0;
                local_280 = 0;
                *(uint32_u *)local_278 = 0xffffffff;
                *(uint64_u *)local_270 = 0;
                *(uint64_u *)&local_270[8] = 0;
                local_260 = 0;
                *(uint64_u *)local_258 = 0;
                *(uint64_u *)&local_258[8] = 0;
                local_248 = 0;
                local_240 = 0xffffffff;
                local_238 = 0;
                local_230 = 0;
                *(uint64_u *)local_228 = 0;
                local_220 = 0;
                local_218 = 0;
                *(uint64_u *)local_210 = 0;
                local_2f8 = (uint64_t)&g_141b98500;
                *(uint64_u *)local_208 = v73;
                *(uint128_u *)&local_208[8] = *(uint128_u *)v71;
                v74 = *(uint128_u *)((void *)this + 32);
                *(uint128_u *)local_418 = v74;
                v75 = *(uint128_u *)((void *)this + 48);
                *(uint128_u *)local_408 = v75;
                v76 = *(uint128_u *)((void *)this + 64);
                *(uint128_u *)local_3f8 = v76;
                local_3e8 = *(uint128_u *)((void *)this + 80);
                v77 = 1.0f / this->f0x130_f32;
                v78 = 1.0f / this->f0x12c_f32;
                v79 = 1.0f / this->f0x128_f32;
                *(float_u *)local_418 = as_f32((uint32_t)v74) * v79;
                *(float_u *)&local_418[4] = *(float_u *)&local_418[4] * v79;
                *(float_u *)&local_418[8] = *(float_u *)&local_418[8] * v79;
                *(float_u *)local_408 = as_f32((uint32_t)v75) * v78;
                *(float_u *)&local_408[4] = *(float_u *)&local_408[4] * v78;
                *(float_u *)&local_408[8] = *(float_u *)&local_408[8] * v78;
                *(float_u *)local_3f8 = as_f32((uint32_t)v76) * v77;
                *(float_u *)&local_3f8[4] = *(float_u *)&local_3f8[4] * v77;
                *(float_u *)&local_3f8[8] = *(float_u *)&local_3f8[8] * v77;
                v80 = *(ptr_u *)(local_460 + 16);
                if (v67 == 0) {
                    local_464 = 0;
                } else {
                    *(uint64_u *)local_308 = 0;
                    *(uint64_u *)&local_308[8] = v80->f0x28_32 & 8;
                    v81 = *(uint128_u *)local_308;
                    local_464 = 1;
                    if (((uint64_t)v81 | (uint64_t)v_shuffle8x16(v81, v81, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                        local_464 = 0;
                    }
                }
                v82 = this->f0x90_32;
                *(uint64_u *)local_308 = 0;
                *(uint64_u *)&local_308[8] = v80->f0x28_32 & 0x200000;
                v83 = *(uint128_u *)local_308;
                *(uint8_t *)&local_468[3] = 255;
                if ((this->f0x154_8 & 8) == 0) {
                    *(uint16_u *)&local_468[1] = 0x9d95;
                    *(uint8_t *)local_468 = 223;
                } else {
                    *(uint16_u *)&local_468[1] = 0xdf95;
                    *(uint8_t *)local_468 = 157;
                }
                *(uint64_u *)local_458 = *(uint64_u *)(this->f0x100_64 + 248) + 112;
                local_444 = this->f0xf8_64 == 0;
                sub_1402d2e70(&local_3c8, local_468);
                v84 = (struct s_140935fe0_48 *)sub_140847590(local_348, &local_3c8, ((uint64_t)v83 | (uint64_t)v_shuffle8x16(v83, v83, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 ? (v82 >> 6) & 1 : 1, (v82 >> 7) & 1);
                local_438 = (uint64_t)v84;
                v85 = f32_to_i32_trunc(as_f32((uint32_t)powf(v84->f0x0_32, 0.45454544f) /* likely */) * 255.0f);
                if (v85 > -1) {
                    v86 = v85 < 255 ? v85 : 255;
                } else {
                    v86 = 0;
                }
                v87 = f32_to_i32_trunc(as_f32((uint32_t)powf(v84->f0x4_32, 0.45454544f) /* likely */) * 255.0f);
                if (v87 > -1) {
                    v88 = v87 < 255 ? v87 : 255;
                } else {
                    v88 = 0;
                }
                v89 = f32_to_i32_trunc(as_f32((uint32_t)powf(*(uint32_u *)(local_438 + 8), 0.45454544f) /* likely */) * 255.0f);
                if (v89 > -1) {
                    v90 = v89 < 255 ? v89 : 255;
                } else {
                    v90 = 0;
                }
                v91 = f32_to_i32_trunc(*(float_u *)(local_438 + 12) * 255.0f);
                if (v91 > -1) {
                    v92 = v91 < 255 ? v91 : 255;
                } else {
                    v92 = 0;
                }
                sub_14098db90(*(uint64_u *)local_458, a2, local_418, (void *)this + 296, ((((((uint32_t)v92 << 8) | v86) << 8) | v88) << 8) | v90, &local_2f8, local_444, local_464);
                local_2f8 = (uint64_t)&g_141b984c0;
                *(uint64_u *)local_210 = 0;
                v93 = local_218;
                if (v93 != 0) {
                    sub_140324820(v93) /* likely */;
                    local_218 = 0;
                }
                local_220 = 0;
                v94 = *(uint64_u *)local_228;
                if (v94 != 0) {
                    sub_140324820(v94) /* likely */;
                    *(uint64_u *)local_228 = 0;
                }
                local_230 = 0;
                v95 = local_238;
                if (v95 != 0) {
                    sub_140324820(v95) /* likely */;
                    local_238 = 0;
                }
                local_248 = 0;
                v96 = *(uint64_u *)&local_258[8];
                if (v96 != 0) {
                    sub_140324820(v96) /* likely */;
                    *(uint64_u *)&local_258[8] = 0;
                }
                *(uint64_u *)local_258 = 0;
                v97 = local_260;
                if (v97 != 0) {
                    sub_140324820(v97) /* likely */;
                    local_260 = 0;
                }
                *(uint64_u *)&local_270[8] = 0;
                v98 = *(uint64_u *)local_270;
                if (v98 != 0) {
                    sub_140324820(v98) /* likely */;
                    *(uint64_u *)local_270 = 0;
                }
                local_280 = 0;
                v99 = local_288;
                if (v99 != 0) {
                    sub_140324820(v99) /* likely */;
                    local_288 = 0;
                }
                local_290 = 0;
                v100 = local_298;
                if (v100 != 0) {
                    sub_140324820(v100) /* likely */;
                    local_298 = 0;
                }
                local_2a0 = 0;
                v101 = local_2a8;
                if (v101 != 0) {
                    sub_140324820(v101) /* likely */;
                    local_2a8 = 0;
                }
                local_2b8 = 0;
                v102 = local_2c0;
                if (v102 != 0) {
                    sub_140324820(v102) /* likely */;
                    local_2c0 = 0;
                }
                local_2c8 = 0;
                v103 = local_2d0;
                if (v103 != 0) {
                    sub_140324820(v103) /* likely */;
                    local_2d0 = 0;
                }
                local_2d8 = 0;
                v104 = local_2e0;
                if (v104 != 0) {
                    sub_140324820(v104) /* likely */;
                }
            }
        }
    }
L_14093700b:
    v105 = *(uint64_u *)(local_460 + 16) + 32;
    *(uint64_u *)local_308 = *(uint64_u *)v105 & 0x400000000;
    *(uint64_u *)&local_308[8] = 0;
    v106 = *(uint128_u *)local_308;
    v107 = (uint64_t)v106 | (uint64_t)v_shuffle8x16(v106, v106, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v107 == 0) {
        return v107;
    }
    if (this->f0xf8_64 == 0 || (this->f0x90_8 & 0x40) != 0) {
        v108 = 1;
    } else {
        v108 = 0;
    }
    local_3c8 = *(uint128_u *)v105;
    v107 = sub_140542370(this, a2, v1, &local_3c8, this->f0x10_64 + 92, v108);
    return v107;
}
