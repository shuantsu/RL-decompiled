/* class_141d60e88::vf4 @ 0x140b8f390
 * name: class_141d60e88::vf4 (vtable); C name class_141d60e88__vf4
 * 4099 bytes, 142 blocks, 935 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8f464 sub_140b7aed0
 *   0x140b8f470 sub_140b7e6b0
 *   0x140b8f4aa sub_140477ea0
 *   0x140b8f50f TryEnterCriticalSection (import)
 *   0x140b8f51c EnterCriticalSection (import)
 *   0x140b8f59f sub_140324c10
 *   0x140b8f5b9 memcpy (import)
 *   0x140b8f606 sub_140324c10
 *   0x140b8f624 memcpy (import)
 *   0x140b8f641 sub_140b9c4f0
 *   0x140b8f65c sub_140324820
 *   0x140b8f675 LeaveCriticalSection (import)
 *   0x140b8f693 sub_140411410
 *   0x140b8f6a6 sub_140b955c0
 *   0x140b8f758 (indirect)
 *   0x140b8f79e sub_140375a70
 *   0x140b8f87b sub_140453f80
 *   0x140b8f886 sub_14054a2f0
 *   0x140b8f8b2 sub_1402d2e70
 *   0x140b8f8c5 sub_14083e250
 *   0x140b8f8ea (indirect)
 *   0x140b8f9b2 sub_140437c20
 *   0x140b8fa26 sub_140453f80
 *   0x140b8fa3f sub_140324820
 *   0x140b8fa69 sub_140324820
 *   0x140b8fa88 sub_140324820
 *   0x140b8faa7 sub_140324820
 *   0x140b8fac3 sub_140324820
 *   0x140b8fad9 sub_140324820
 *   0x140b8faef sub_140324820
 *   0x140b8fb05 sub_140324820
 *   0x140b8fb1b sub_140324820
 *   0x140b8fb31 sub_140324820
 *   0x140b8fb47 sub_140324820
 *   0x140b8fb5d sub_140324820
 *   0x140b8fb73 sub_140324820
 *   0x140b902db sub_14038bc00
 *   0x140b9031e sub_140841840
 *   0x140b9033b sub_140324820
 *   0x140b9034b __security_check_cookie
 * structure: 71 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141b98500 g_141b98500 stored
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425098b0 g_1425098b0 read|write 8
 * class: class_141d60e88 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8f390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b8f390_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_2) == 24, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_64, f0x70_32, f0x100_64, f0x110_64, f0x13c_32, f0x140_64, f0x148_32 */

struct s_140b8f390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_32) == 178, "");

struct s_140b8f390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b8f390_34 * */
    uint8_t _pad_0x58[672];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[76];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_33) == 844, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b8f390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b8f390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_34) == 136, "");

struct s_140b8f390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_35) == 48, "");

struct s_140b8f390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[76];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* struct s_140b8f390_41 * */
    uint64_t f0xa8_64; /* struct s_140b8f390_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_36) == 176, "");

struct s_140b8f390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_37) == 132, "");

struct s_140b8f390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_38) == 76, "");

struct s_140b8f390_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_39) == 40, "");

struct s_140b8f390_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_40) == 448, "");

struct s_140b8f390_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_41) == 88, "");

struct s_140b8f390_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[124];
    uint64_t f0x110_64; /* struct s_140b8f390_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_42) == 280, "");

struct s_140b8f390_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_43) == 520, "");

struct s_140b8f390_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8f390_45 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_44) == 40, "");

struct s_140b8f390_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_45) == 680, "");

struct s_140b8f390_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8f390_46) == 28, "");

// 0x140b8f390 class_141d60e88__vf4 (4099 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf4(struct class_141d60e88 *this, uint64_t a2, struct s_140b8f390_2 *a3, uint32_t a4)
{
    uint32_t v1, v10, v11, v18, v22, v32, v35, v50, v65, v68, v69, v86, v109, v131, v149, v168, v177,
        v178;
    struct s_140b8f390_33 *v2;
    void *v3, *v7, *v27, *v28, *v29, *v30, *v31, *v33;
    struct s_140b8f390_34 *v4;
    uint128_t v5, v6, v49, v58, v67, v81, v84, v85, v104, v107, v108, v126, v129, v130, v145, v148, v157,
        v164, v167;
    struct s_140b8f390_36 *v8;
    struct s_140b8f390_32 *v9;
    int32_t v12, v13, v15, v17, v20, v21, v52, v53, v72, v76, v122, v156, v175, v176;
    uint64_t v14, v16, v24, v26, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v54, v55, v56, v64, v66, v70, v71, v73, v74, v98, v121, v143, v158, v159, v160, v180;
    struct s_140b8f390_37 *v19;
    struct s_140b8f390_42 *v23;
    struct s_140b8f390_39 *v25;
    struct s_140b8f390_44 *v51;
    uint8_t v57;
    float v59, v60, v61, v62, v63, v75, v77, v79, v80, v82, v83, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v99, v100, v101, v102, v105, v106, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v123, v124, v125, v127, v128, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v144, v146, v147, v150, v151, v152, v153, v154, v155, v161, v162, v163, v165,
        v166, v169, v170, v171, v172, v173, v174;
    bool v78, v103;
    struct s_140b8f390_46 *v179;
    uint64_t local_528;
    uint64_t local_520;
    uint32_t local_518;
    uint64_t local_510;
    uint8_t local_508[4];
    uint8_t local_500[16];
    uint8_t local_4f0[8];
    uint8_t local_4e8[4];
    uint8_t local_4e0[16];
    uint8_t local_4c8[4];
    uint32_t local_4c4;
    uint32_t local_4c0;
    uint8_t local_4bc[4];
    uint64_t local_4b8;
    uint8_t local_4b0[8];
    uint32_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_498[16];
    uint32_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint32_t local_470;
    uint32_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint32_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint64_t local_408;
    uint64_t local_400;
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint128_t local_380;
    uint8_t local_368[192];
    uint64_t local_2a8;
    uint64_t local_298;
    uint32_t local_280;
    uint64_t local_270;
    uint64_t local_268;
    uint16_t local_260;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_228[192];
    uint64_t local_168;
    uint64_t local_158;
    uint32_t local_148;
    uint32_t local_140;
    uint64_t local_108;
    uint8_t local_e8[16];

    *(uint32_u *)local_4bc = a4;
    *(ptr_u *)local_e8 = a3;
    local_480 = a2;
    local_4a0 = (uint64_t)this;
    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 > 12 || !(((uint32_t)8031 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    if (*(uint32_u *)&g_1424f69d4 != 0 || *(uint32_u *)&g_1423c17cc != 0) {
        return;
    }
    v2 = (struct s_140b8f390_33 *)this->f0x100_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1425098b0;
        if (v3 == NULL) {
            *(uint64_u *)&g_1425098b0 = sub_140b7aed0(u"Engine");
            sub_140b7e6b0();
            v3 = *(ptr_u *)&g_1425098b0;
            if (v3 == NULL) goto L_b12;
        }
        v4 = (struct s_140b8f390_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140b8f390_34 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_140477ea0(this, a3) != a4) {
        return;
    }
    *(uint64_u *)local_498 = *(uint64_u *)(a3->f0x10_64 + 32) & 0x800000000;
    *(uint64_u *)&local_498[8] = 0;
    v5 = *(uint128_u *)local_498;
    v6 = v5 | v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint64_t)v6 == 0) {
        return;
    }
    *(ptr_u *)local_498 = (void *)this + 336;
    v7 = (void *)this + 344;
    if ((uint32_t)TryEnterCriticalSection(v7, v6) /* likely */ == 0) {
        EnterCriticalSection(v7) /* likely */;
    }
    v8 = (struct s_140b8f390_36 *)this->f0x110_64;
    *(uint32_u *)local_508 = 1;
    if (v8->f0xc_32 != 1) {
        v9 = (struct s_140b8f390_32 *)(uint64_t)a4;
    } else {
        v10 = this->f0x148_32;
        if (v8->f0x10_8 == 0) {
            v11 = v10;
        } else {
            v12 = v8->f0x40_32;
            v13 = v10 << 1;
            if (v13 > 0) {
                v11 = v13 < v12 ? v13 : v12;
            } else {
                v11 = 1;
            }
        }
        local_4b8 = 0;
        *(uint64_u *)local_4b0 = 0;
        if ((void *)&local_4b8 == &this->f0x68_64) {
            v14 = 0;
            v15 = 0;
            v16 = 0;
        } else {
            v17 = this->f0x70_32;
            *(uint32_u *)local_4b0 = 0;
            if (v17 < 1) {
                v14 = 0;
                v15 = 0;
                v16 = 0;
            } else {
                *(uint32_u *)&local_4b0[4] = v17;
                v16 = sub_140324c10(0, (uint32_t)(v17 << 3), 8) /* likely */;
                local_4b8 = v16;
                memcpy(v16, this->f0x68_64, (int64_t)(int32_t)this->f0x70_32 << 3) /* likely */;
                v18 = this->f0x70_32;
                *(uint32_u *)local_4b0 = v18;
                v14 = v18;
                v15 = v17;
            }
        }
        v19 = (struct s_140b8f390_37 *)local_4a0;
        if ((void *)&local_4b8 != &v19->f0x78_64) {
            v20 = v19->f0x80_32;
            if (v20 >= 1) {
                v21 = v14 + (uint32_t)v20;
                if (v21 > v15) {
                    *(uint32_u *)&local_4b0[4] = v21;
                    if (v16 != 0 || v21 >= 1) {
                        v16 = sub_140324c10(v16, (uint32_t)(v21 << 3), 8) /* likely */;
                        local_4b8 = v16;
                    }
                }
                memcpy(v16 + ((int64_t)(int32_t)v14 << 3), v19->f0x78_64, (int64_t)(int32_t)v19->f0x80_32 << 3) /* likely */;
                *(uint32_u *)local_4b0 = (uint32_t)v14 + v19->f0x80_32;
            }
        }
        this = (struct class_141d60e88 *)local_4a0;
        sub_140b9c4f0(this->f0x110_64, v11, &local_4b8);
        *(uint32_u *)(this->f0x110_64 + 12) = 0;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        v9 = (struct s_140b8f390_32 *)(uint64_t)*(uint32_u *)local_4bc;
        a3 = *(ptr_u *)local_e8;
    }
    LeaveCriticalSection(v7) /* likely */;
    v22 = *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 168) + 72);
    sub_140411410(local_368);
    if ((uint32_t)sub_140b955c0(this, local_368, (uint32_t)(uint64_t)v9) == 0) {
        v23 = (struct s_140b8f390_42 *)local_4a0;
    } else {
        v24 = local_2a8;
        v9 = (struct s_140b8f390_32 *)((v24 != 0 ? 0 : (uint64_t)local_368) | v24);
        v9->f0x8c_32 = v22;
        v9->f0x80_64 = *(uint64_u *)(this->f0x110_64 + 168);
        local_250 = *(uint64_u *)(this->f0x110_64 + 144);
        local_268 = 0;
        local_260 = 0;
        v9->f0xa8_64 = 0;
        v9->f0xb0_16 = 0;
        v25 = (struct s_140b8f390_39 *)this->f0x140_64;
        local_270 = v25->f0x20_64;
        v26 = v25->f0x0_64;
        if (v26 == 0) {
            v27 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            v26 = VCALL(v27, 97)(v27, 0, 0, 2) /* likely */;
        }
        local_248 = v26;
        *(uint128_u *)v9 = *(uint128_u *)((void *)this + 32);
        v28 = (void *)this + 48;
        *(uint128_u *)((void *)v9 + 16) = *(uint128_u *)v28;
        v29 = (void *)this + 64;
        *(uint128_u *)((void *)v9 + 32) = *(uint128_u *)v29;
        v30 = (void *)this + 80;
        *(uint128_u *)((void *)v9 + 48) = *(uint128_u *)v30;
        *(uint128_u *)((void *)v9 + 64) = sub_140375a70(0, *(uint128_u *)v28, *(uint128_u *)v29, *(uint128_u *)v30);
        *(uint128_u *)((void *)v9 + 80) = __clobbered_xmm1;
        *(uint128_u *)((void *)v9 + 96) = __clobbered_xmm2;
        *(uint128_u *)((void *)v9 + 112) = __clobbered_xmm3;
        v9->f0x88_32 = 0;
        v9->f0x94_32 = 0;
        v9->f0x98_32 = *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 160) + 84) - 1;
        local_280 = ((((*(uint32_u *)local_4bc & 7) << 11) | (this->f0x13c_32 & 1)) << 3) | (0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_280 & 0xffbe3814);
        local_240 = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        v31 = (void *)this + 296;
        v23 = (struct s_140b8f390_42 *)local_4a0;
        v32 = (v23->f0x90_32 >> 6) & 1;
        local_510 = (uint64_t)local_e8;
        local_518 = v32;
        local_520 = v23->f0x10_64;
        local_528 = (uint64_t)v31;
        sub_140453f80(local_480);
        if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) != 0 && (v2->f0x348_32 & 0x8000) != 0) {
            sub_1402d2e70(local_e8, (void *)v2 + 920);
            v9 = (struct s_140b8f390_32 *)sub_14083e250(local_498, a3, local_e8);
            v33 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 512);
            v34 = VCALL(v33, 97)(v33, 0, 0) /* likely */;
            local_470 = 1;
            local_468 = 0xffffffff;
            local_460 = 0;
            local_458 = 0;
            local_450 = 0;
            local_448 = 0;
            local_440 = 0;
            local_438 = 0;
            local_430 = 0xffffffff;
            local_428 = 0;
            local_420 = 0;
            local_418 = 0;
            local_410 = 0;
            local_408 = 0;
            local_400 = 0;
            local_3f8 = 0xffffffff;
            local_3f0 = 0;
            local_3e8 = 0;
            local_3e0 = 0;
            local_3d8 = 0;
            local_3d0 = 0;
            local_3c8 = 0;
            local_3c0 = 0xffffffff;
            local_3b8 = 0;
            local_3b0 = 0;
            local_3a8 = 0;
            local_3a0 = 0;
            local_398 = 0;
            local_390 = 0;
            local_478 = (uint64_t)&g_141b98500;
            local_388 = v34;
            local_380 = *(uint128_u *)v9;
            sub_140437c20(local_228, local_368);
            local_140 = local_140 | 0x10;
            local_148 = 0xb7a7c5ac;
            local_108 = (uint64_t)&local_478;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            v35 = (v23->f0x90_32 >> 6) & 1;
            local_510 = (uint64_t)local_e8;
            local_518 = v35;
            local_520 = v23->f0x10_64;
            local_528 = (uint64_t)v31;
            sub_140453f80(local_480);
            local_158 = 0;
            v36 = local_168;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_168 = 0;
            }
            local_478 = (uint64_t)&g_141b984c0;
            local_390 = 0;
            v37 = local_398;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_398 = 0;
            }
            local_3a0 = 0;
            v38 = local_3a8;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_3a8 = 0;
            }
            local_3b0 = 0;
            v39 = local_3b8;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                local_3b8 = 0;
            }
            local_3c8 = 0;
            v40 = local_3d0;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_3d0 = 0;
            }
            local_3d8 = 0;
            v41 = local_3e0;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_3e0 = 0;
            }
            local_3e8 = 0;
            v42 = local_3f0;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                local_3f0 = 0;
            }
            local_400 = 0;
            v43 = local_408;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                local_408 = 0;
            }
            local_410 = 0;
            v44 = local_418;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                local_418 = 0;
            }
            local_420 = 0;
            v45 = local_428;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
                local_428 = 0;
            }
            local_438 = 0;
            v46 = local_440;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_440 = 0;
            }
            local_448 = 0;
            v47 = local_450;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                local_450 = 0;
            }
            local_458 = 0;
            v48 = local_460;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
            }
        }
    }
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = *(uint64_u *)(a3->f0x10_64 + 40) & 0x4000000000;
    v49 = *(uint128_u *)local_e8;
    if ((uint64_t)(v49 | v_shuffle8x16(v49, v49, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint32_u *)&local_500[12] = 0;
        *(uint32_u *)local_4f0 = 0;
        *(uint32_u *)&local_4f0[4] = 0;
        *(uint32_u *)local_500 = 0;
        *(uint32_u *)&local_500[4] = 0;
        *(uint32_u *)&local_500[8] = 0;
        *(uint8_t *)local_4e8 = 0;
        v50 = v2->f0x2f8_32;
        v51 = (struct s_140b8f390_44 *)v23->f0x110_64;
        v52 = v51->f0x20_32;
        v53 = v51->f0x24_32;
        if (v53 >= 1) {
            local_4c0 = 0;
            local_4c4 = 0;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)local_498 = (int64_t)v52 * 12;
            v54 = 0;
            v55 = 0;
            v56 = 0;
            v57 = 0;
            v58 = 0;
            v59 = 0.0f;
            v60 = 0.0f;
            v61 = 0.0f;
            v62 = 0.0f;
            v63 = 0.0f;
            v64 = *(uint64_u *)local_498;
            v65 = 1;
            do {
                if (v52 < 4) {
                    if (v52 < 1) goto continue_b137;
                    v66 = 0;
                } else {
                    v67 = v_sitof32x4((uint128_t)(uint32_t)(v50 + v54));
                    v68 = v50 << 1;
                    v69 = -v50;
                    local_4a8 = v69;
                    local_488 = v69 - v50;
                    v70 = v68;
                    v71 = v69;
                    v72 = 0;
                    v73 = 2;
                    do {
                        v74 = *(uint64_u *)(v51->f0x18_64 + 672) + v55;
                        v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_488 + (uint32_t)v70)));
                        if (v72 >= 1) {
                            v75 = v75 - *(float_u *)(v74 + 8);
                        }
                        v76 = v73 - 1;
                        v77 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v70 + v71)));
                        if (v76 < v52) {
                            v77 = v77 + *(float_u *)(v74 + 8);
                        }
                        v78 = (uint32_t)v56 == 0;
                        v79 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v54));
                        if (v78) {
                            v80 = v79;
                        } else {
                            v80 = v79 - *(float_u *)(v74 + 8);
                        }
                        if (*(int32_u *)local_508 >= v53) {
                            v81 = v67;
                        } else {
                            v81 = insert128(v67, as_u32(as_f32((uint32_t)v67) + *(float_u *)(v74 + 8)), 0, 32);
                        }
                        v82 = *(float_u *)(v74 + 4);
                        v83 = *(float_u *)v74;
                        *(float_u *)local_4e0 = v75;
                        *(float_u *)&local_4e0[4] = v80;
                        *(float_u *)&local_4e0[8] = v83;
                        *(float_u *)&local_4e0[12] = v77;
                        *(uint8_t *)local_4c8 = 1;
                        if (v57 == 0) {
                            v84 = *(uint128_u *)local_4e0;
                            *(uint128_u *)local_500 = v84;
                            v85 = v_shuffle32x4(v81, (uint128_t)as_u32(v82), 0, 4, 1, 5);
                            v86 = *(uint32_u *)local_4c8;
                            *(uint32_u *)local_4e8 = v86;
                            *(uint64_u *)local_4f0 = v85;
                            v57 = v86;
                            v87 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 5, 5));
                            v88 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 2, 6, 6));
                            v89 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 3, 3, 7, 7));
                            v90 = *(float_u *)local_4f0;
                            v91 = as_f32((uint32_t)v_shuffle32x4(v85, v85, 1, 1, 5, 5));
                        } else {
                            v92 = f32_min_x86(as_f32((uint32_t)v58), v75);
                            *(float_u *)local_500 = v92;
                            v93 = f32_min_x86(v59, v80);
                            *(float_u *)&local_500[4] = v93;
                            v94 = f32_min_x86(v60, v83);
                            *(float_u *)&local_500[8] = v94;
                            v95 = f32_max_x86(v61, v77);
                            *(float_u *)&local_500[12] = v95;
                            v96 = f32_max_x86(v62, as_f32((uint32_t)v81));
                            *(float_u *)local_4f0 = v96;
                            v97 = f32_max_x86(v63, v82);
                            *(float_u *)&local_4f0[4] = v97;
                            v84 = insert128(v58, as_u32(v92), 0, 32);
                            v87 = v93;
                            v88 = v94;
                            v89 = v95;
                            v90 = v96;
                            v91 = v97;
                        }
                        v98 = *(uint64_u *)(v51->f0x18_64 + 672) + v55;
                        v99 = as_f32((uint32_t)v_sitof32x4((uint128_t)(local_4a8 + (uint32_t)v70)));
                        if (v76 >= 1) {
                            v99 = v99 - *(float_u *)(v98 + 20);
                        }
                        v100 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v70));
                        if ((int32_t)v73 >= v52) {
                            v101 = v100;
                        } else {
                            v101 = v100 + *(float_u *)(v98 + 20);
                        }
                        if (v78) {
                            v102 = v79;
                        } else {
                            v102 = v79 - *(float_u *)(v98 + 20);
                        }
                        v103 = (int32_t)(v56 + 1) >= v53;
                        if (v103) {
                            v104 = v67;
                        } else {
                            v104 = insert128(v67, as_u32(as_f32((uint32_t)v67) + *(float_u *)(v98 + 20)), 0, 32);
                        }
                        v105 = *(float_u *)(v98 + 16);
                        v106 = *(float_u *)(v98 + 12);
                        *(float_u *)local_4e0 = v99;
                        *(float_u *)&local_4e0[4] = v102;
                        *(float_u *)&local_4e0[8] = v106;
                        *(float_u *)&local_4e0[12] = v101;
                        *(uint8_t *)local_4c8 = 1;
                        if (v57 == 0) {
                            v107 = *(uint128_u *)local_4e0;
                            *(uint128_u *)local_500 = v107;
                            v108 = v_shuffle32x4(v104, (uint128_t)as_u32(v105), 0, 4, 1, 5);
                            v109 = *(uint32_u *)local_4c8;
                            *(uint32_u *)local_4e8 = v109;
                            *(uint64_u *)local_4f0 = v108;
                            v57 = v109;
                            v110 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 1, 1, 5, 5));
                            v111 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 2, 2, 6, 6));
                            v112 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 3, 3, 7, 7));
                            v113 = *(float_u *)local_4f0;
                            v114 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 5, 5));
                        } else {
                            v115 = f32_min_x86(as_f32((uint32_t)v84), v99);
                            *(float_u *)local_500 = v115;
                            v116 = f32_min_x86(v87, v102);
                            *(float_u *)&local_500[4] = v116;
                            v117 = f32_min_x86(v88, v106);
                            *(float_u *)&local_500[8] = v117;
                            v118 = f32_max_x86(v89, v101);
                            *(float_u *)&local_500[12] = v118;
                            v119 = f32_max_x86(v90, as_f32((uint32_t)v104));
                            *(float_u *)local_4f0 = v119;
                            v120 = f32_max_x86(v91, v105);
                            *(float_u *)&local_4f0[4] = v120;
                            v107 = insert128(v84, as_u32(v115), 0, 32);
                            v110 = v116;
                            v111 = v117;
                            v112 = v118;
                            v113 = v119;
                            v114 = v120;
                        }
                        v121 = *(uint64_u *)(v51->f0x18_64 + 672) + v55;
                        if ((int32_t)v73 >= 1) {
                            v100 = v100 - *(float_u *)(v121 + 32);
                        }
                        v122 = v73 + 1;
                        v123 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v70 + v50)));
                        if (v122 >= v52) {
                            v124 = v123;
                        } else {
                            v124 = v123 + *(float_u *)(v121 + 32);
                        }
                        if (v78) {
                            v125 = v79;
                        } else {
                            v125 = v79 - *(float_u *)(v121 + 32);
                        }
                        if (v103) {
                            v126 = v67;
                        } else {
                            v126 = insert128(v67, as_u32(as_f32((uint32_t)v67) + *(float_u *)(v121 + 32)), 0, 32);
                        }
                        v127 = *(float_u *)(v121 + 28);
                        v128 = *(float_u *)(v121 + 24);
                        *(float_u *)local_4e0 = v100;
                        *(float_u *)&local_4e0[4] = v125;
                        *(float_u *)&local_4e0[8] = v128;
                        *(float_u *)&local_4e0[12] = v124;
                        *(uint8_t *)local_4c8 = 1;
                        if (v57 == 0) {
                            v129 = *(uint128_u *)local_4e0;
                            *(uint128_u *)local_500 = v129;
                            v130 = v_shuffle32x4(v126, (uint128_t)as_u32(v127), 0, 4, 1, 5);
                            v131 = *(uint32_u *)local_4c8;
                            *(uint32_u *)local_4e8 = v131;
                            *(uint64_u *)local_4f0 = v130;
                            v57 = v131;
                            v132 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 5, 5));
                            v133 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 2, 2, 6, 6));
                            v134 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 3, 3, 7, 7));
                            v135 = *(float_u *)local_4f0;
                            v136 = as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 5, 5));
                        } else {
                            v137 = f32_min_x86(as_f32((uint32_t)v107), v100);
                            *(float_u *)local_500 = v137;
                            v138 = f32_min_x86(v110, v125);
                            *(float_u *)&local_500[4] = v138;
                            v139 = f32_min_x86(v111, v128);
                            *(float_u *)&local_500[8] = v139;
                            v140 = f32_max_x86(v112, v124);
                            *(float_u *)&local_500[12] = v140;
                            v141 = f32_max_x86(v113, as_f32((uint32_t)v126));
                            *(float_u *)local_4f0 = v141;
                            v142 = f32_max_x86(v114, v127);
                            *(float_u *)&local_4f0[4] = v142;
                            v129 = insert128(v107, as_u32(v137), 0, 32);
                            v132 = v138;
                            v133 = v139;
                            v134 = v140;
                            v135 = v141;
                            v136 = v142;
                        }
                        v143 = *(uint64_u *)(v51->f0x18_64 + 672) + v55;
                        if (v122 >= 1) {
                            v123 = v123 - *(float_u *)(v143 + 44);
                        }
                        v144 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v68 + (uint32_t)v70)));
                        if ((int32_t)(v73 + 2) < v52) {
                            v144 = v144 + *(float_u *)(v143 + 44);
                        }
                        if (!v78) {
                            v79 = v79 - *(float_u *)(v143 + 44);
                        }
                        if (v103) {
                            v145 = v67;
                        } else {
                            v145 = insert128(v67, as_u32(as_f32((uint32_t)v67) + *(float_u *)(v143 + 44)), 0, 32);
                        }
                        v146 = *(float_u *)(v143 + 40);
                        v147 = *(float_u *)(v143 + 36);
                        *(float_u *)local_4e0 = v123;
                        *(float_u *)&local_4e0[4] = v79;
                        *(float_u *)&local_4e0[8] = v147;
                        *(float_u *)&local_4e0[12] = v144;
                        *(uint8_t *)local_4c8 = 1;
                        if (v57 == 0) {
                            v58 = *(uint128_u *)local_4e0;
                            *(uint128_u *)local_500 = v58;
                            v148 = v_shuffle32x4(v145, (uint128_t)as_u32(v146), 0, 4, 1, 5);
                            v149 = *(uint32_u *)local_4c8;
                            *(uint32_u *)local_4e8 = v149;
                            *(uint64_u *)local_4f0 = v148;
                            v57 = v149;
                            v59 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 5, 5));
                            v60 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 2, 2, 6, 6));
                            v61 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 3, 3, 7, 7));
                            v62 = *(float_u *)local_4f0;
                            v63 = as_f32((uint32_t)v_shuffle32x4(v148, v148, 1, 1, 5, 5));
                        } else {
                            v150 = f32_min_x86(as_f32((uint32_t)v129), v123);
                            *(float_u *)local_500 = v150;
                            v151 = f32_min_x86(v132, v79);
                            *(float_u *)&local_500[4] = v151;
                            v152 = f32_min_x86(v133, v147);
                            *(float_u *)&local_500[8] = v152;
                            v153 = f32_max_x86(v134, v144);
                            *(float_u *)&local_500[12] = v153;
                            v154 = f32_max_x86(v135, as_f32((uint32_t)v145));
                            *(float_u *)local_4f0 = v154;
                            v155 = f32_max_x86(v136, v146);
                            *(float_u *)&local_4f0[4] = v155;
                            v58 = insert128(v129, as_u32(v150), 0, 32);
                            v59 = v151;
                            v60 = v152;
                            v61 = v153;
                            v62 = v154;
                            v63 = v155;
                        }
                        v156 = v72 + 4;
                        v70 = (uint32_t)v70 + (v50 << 2);
                        v71 = local_4a8;
                        v55 = v55 + 48;
                        v72 = v156;
                        v73 = (uint32_t)v73 + 4;
                    } while (v72 < v52 - 3);
                    v54 = local_4c4;
                    if (v156 >= v52) {
                        v55 = *(uint64_u *)local_e8;
                        v64 = *(uint64_u *)local_498;
                        v65 = *(uint32_u *)local_508;
                        goto continue_b137;
                    }
                    v66 = (uint32_t)v156;
                }
                v157 = v_sitof32x4((uint128_t)(uint32_t)(v50 + v54));
                v158 = (uint32_t)v66 * v50;
                v159 = (int64_t)(int32_t)(local_4c0 + (uint32_t)v66) * 12;
                do {
                    v160 = *(uint64_u *)(v51->f0x18_64 + 672) + v159;
                    v161 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v158));
                    if ((int32_t)v66 >= 1) {
                        v161 = v161 - *(float_u *)(v160 + 8);
                    }
                    v162 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v158 + v50)));
                    if ((int32_t)(v66 + 1) < v52) {
                        v162 = v162 + *(float_u *)(v160 + 8);
                    }
                    v163 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v54));
                    if ((uint32_t)v56 != 0) {
                        v163 = v163 - *(float_u *)(v160 + 8);
                    }
                    if ((int32_t)(v56 + 1) >= v53) {
                        v164 = v157;
                    } else {
                        v164 = insert128(v157, as_u32(as_f32((uint32_t)v157) + *(float_u *)(v160 + 8)), 0, 32);
                    }
                    v165 = *(float_u *)(v160 + 4);
                    v166 = *(float_u *)v160;
                    *(float_u *)local_4e0 = v161;
                    *(float_u *)&local_4e0[4] = v163;
                    *(float_u *)&local_4e0[8] = v166;
                    *(float_u *)&local_4e0[12] = v162;
                    *(uint8_t *)local_4c8 = 1;
                    if (v57 == 0) {
                        v58 = *(uint128_u *)local_4e0;
                        *(uint128_u *)local_500 = v58;
                        v167 = v_shuffle32x4(v164, (uint128_t)as_u32(v165), 0, 4, 1, 5);
                        v168 = *(uint32_u *)local_4c8;
                        *(uint32_u *)local_4e8 = v168;
                        *(uint64_u *)local_4f0 = v167;
                        v57 = v168;
                        v59 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 5, 5));
                        v60 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 2, 2, 6, 6));
                        v61 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 3, 3, 7, 7));
                        v62 = *(float_u *)local_4f0;
                        v63 = as_f32((uint32_t)v_shuffle32x4(v167, v167, 1, 1, 5, 5));
                    } else {
                        v169 = f32_min_x86(as_f32((uint32_t)v58), v161);
                        *(float_u *)local_500 = v169;
                        v170 = f32_min_x86(v59, v163);
                        *(float_u *)&local_500[4] = v170;
                        v171 = f32_min_x86(v60, v166);
                        *(float_u *)&local_500[8] = v171;
                        v172 = f32_max_x86(v61, v162);
                        *(float_u *)&local_500[12] = v172;
                        v173 = f32_max_x86(v62, as_f32((uint32_t)v164));
                        *(float_u *)local_4f0 = v173;
                        v174 = f32_max_x86(v63, v165);
                        *(float_u *)&local_4f0[4] = v174;
                        v58 = insert128(v58, as_u32(v169), 0, 32);
                        v59 = v170;
                        v60 = v171;
                        v61 = v172;
                        v62 = v173;
                        v63 = v174;
                    }
                    v175 = (uint32_t)v66 + 1;
                    v158 = (uint32_t)v158 + v50;
                    v159 = v159 + 12;
                    v66 = (uint32_t)v175;
                } while (v175 < v52);
                v55 = *(uint64_u *)local_e8;
                v64 = *(uint64_u *)local_498;
                v65 = *(uint32_u *)local_508;
            continue_b137:
                v176 = (uint32_t)v56 + 1;
                v177 = (uint32_t)v54 + v50;
                local_4c4 = v177;
                local_4c0 = local_4c0 + v52;
                v55 = v55 + v64;
                *(uint64_u *)local_e8 = v55;
                v178 = v65 + 1;
                *(uint32_u *)local_508 = v178;
                v54 = v177;
                v56 = (uint32_t)v176;
                v65 = v178;
            } while (v176 < v53);
        }
        v179 = (struct s_140b8f390_46 *)sub_14038bc00(local_500, local_4e0, local_4a0 + 32);
        *(uint128_u *)local_500 = *(uint128_u *)v179;
        *(uint64_u *)local_4f0 = v179->f0x10_64;
        *(uint32_u *)local_4e8 = v179->f0x18_32;
        *(uint16_u *)&local_508[1] = 0xffff;
        *(uint8_t *)local_508 = 0;
        *(uint8_t *)&local_508[3] = 255;
        sub_140841840(local_480, local_500, *(uint32_u *)local_508, *(uint8_t *)local_4bc);
    }
    local_298 = 0;
    v180 = local_2a8;
    if (v180 != 0) {
        sub_140324820(v180) /* likely */;
    }
    return;
}
