/* sub_140551aa0 @ 0x140551aa0
 * 2943 bytes, 122 blocks, 704 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c50b0, unwind sub_1419c50e0, unwind sub_1419c5120
 * flags: unproven-table
 * calls:
 *   0x140551adb sub_14039caf0
 *   0x140551aed sub_140397a90
 *   0x140551b12 sub_1403a2190
 *   0x140551b7d QueryPerformanceCounter (import)
 *   0x140551b9d sub_14054f0f0
 *   0x140551bc2 sub_14054f0f0
 *   0x140551bf8 sub_140324c10
 *   0x140551c15 memcpy (import)
 *   0x140551c3d sub_140324820
 *   0x140551c68 sub_140324820
 *   0x140551ca6 (indirect)
 *   0x140551cc8 sub_14039caf0
 *   0x140551cda sub_140397a90
 *   0x140551d07 sub_140324c10
 *   0x140551d25 memcpy (import)
 *   0x140551d36 sub_140393430
 *   0x140551d5b sub_1402d2f70
 *   0x140551d79 sub_1402d7bd0
 *   0x140551d9c sub_140324c10
 *   0x140551e36 sub_140324c10
 *   0x140551e54 memcpy (import)
 *   0x140551e65 sub_140393820
 *   0x140551e77 sub_1402d4220
 *   0x140551e8e sub_140324820
 *   0x140551ea8 sub_140324820
 *   0x140551ec1 sub_140324820
 *   0x140551edb sub_140324820
 *   0x140551ef5 sub_140324820
 *   0x140551f1a (indirect)
 *   0x140551f5b (indirect)
 *   0x140551f6a (indirect)
 *   0x140551f9e sub_140324c10
 *   0x140551fce memcpy (import)
 *   0x140551ff7 (indirect)
 *   0x14055200e sub_140324820
 *   0x14055201f QueryPerformanceCounter (import)
 *   0x140552044 QueryPerformanceCounter (import)
 *   0x140552094 (indirect)
 *   0x1405520a2 Sleep (import)
 *   0x1405520b7 sub_1403a7970
 *   0x1405520de sub_1403ac9b0
 *   0x1405520e8 sub_1403a8df0
 *   0x140552132 sub_140393430
 *   0x140552156 sub_1402d2f70
 *   0x140552171 sub_1402d7bd0
 *   0x140552192 sub_140324c10
 *   0x140552205 sub_140555ec0
 *   0x14055222e sub_1403c39d0
 *   0x140552250 sub_140324820
 *   0x14055226c sub_140324820
 *   0x140552291 sub_1403b0f80
 *   0x14055229e sub_140555ec0
 *   0x1405522b3 sub_1403bd850
 *   0x1405522d7 (indirect)
 *   0x140552323 sub_140324c10
 *   0x1405523e6 sub_1402d4340
 *   0x1405523fc sub_140324820
 *   0x140552419 sub_1403a6150
 *   0x140552436 sub_1403a8790
 *   0x140552445 sub_140555ec0
 *   0x140552471 sub_1403b7ad0
 *   0x140552481 class_141b72ed8::class_141b72ed8 (2)
 *   0x1405524f1 (indirect)
 *   0x140552509 sub_140324820
 *   0x140552522 (indirect)
 *   0x14055253d (indirect)
 *   0x140552557 sub_1403a75f0
 *   0x140552574 sub_1403b3a30
 *   0x140552592 sub_140324820
 *   0x1405525ad sub_140324820
 * structure: 54 ifs, 1 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * strings:
 *   0x141becb78 u"refcache"
 *   0x141becb90 u"SCRIPTSONLY"
 *   0x141becbe8 u"CacheObject"
 *   0x141becc28 u"CacheObject"
 *   0x141becd88 u"upk"
 *   0x141becd90 u"LocalShaderCache"
 *   0x141becdb8 u"upk"
 *   0x141becdc0 u"RefShaderCache"
 *   0x141beced8 u"PC-D3D-SM3"
 *   0x141becef0 u"Xbox360"
 *   0x141becf00 u"PS3"
 *   0x141becf18 u"PC-D3D-SM5"
 *   0x141becf40 u"PC-OpenGL"
 *   0x141becf58 u"NGP"
 *   0x141becf60 u"WiiU"
 *   0x141becf70 u"Orbis"
 *   (5 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bf00c0 g_141bf00c0 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e4c g_1423b8e4c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424f69f8 g_1424f69f8 write 4
 *   0x1424f6a00 g_1424f6a00 read|write|addr|indexed 8
 *   0x1424f6a68 g_1424f6a68 read|addr|indexed 8
 * interface:
 *   signature: ? sub_140551aa0(i32 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140551aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140551aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[284];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_33) == 508, "");

struct s_140551aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_34) == 12, "");

struct s_140551aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140551aa0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_35) == 48, "");

struct s_140551aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_36) == 36, "");

struct s_140551aa0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_37) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bf00c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0x70_64, f0x78_64, f0x90_64, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xc4_32, f0xc8_64, f0xd0_64 */

struct s_140551aa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[1184];
    uint64_t f0x698_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551aa0_38) == 1696, "");

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b3a30_0; /* likely: accessed elsewhere (types.h) */

// 0x140551aa0 sub_140551aa0 (2943 bytes)
__regs_t sub_140551aa0(uint32_t a1)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint64_t v1, v2, v4, v6, v9, v10, v12, v13, v14, v19, v21, v32, v34, v39, v40, v41, v42, v45, v46,
        v50, v54, v65, v69, v70, v76, v77, v79, v81, v83, v84, v86;
    uint128_t v3, v47;
    int64_t v5;
    void *v7, *v16, *v25, *v31, *v33, *v38, *v43, *v44, *v48, *v51, *v56, *v57, *v64, *v66, *v73, *v75;
    uint32_t v8, v18, v20, v28, v35, v53, v61, v67, v68, v85;
    bool v11;
    int32_t v15, v17, v23, v24, v27, v29, v30, v36, v37, v49, v52, v60, v62, v63;
    struct class_141b6a350 *v22;
    struct s_140551aa0_32 *v26;
    double v55;
    struct s_140551aa0_33 *v58;
    struct s_140551aa0_34 *v59;
    struct s_140551aa0_35 *v71;
    struct s_140551aa0_38 *v72;
    struct s_140551aa0_36 *v74;
    struct s_1403b7ad0_1 *v78;
    struct class_141bf00c0 *v80;
    struct s_1403a75f0_0 *v82;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = rbx;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    v1 = (int32_t)a1;
    shadow_1 = 0;
    v2 = sub_140397a90(sub_14039caf0(), u"refcache", 0, /*out xmm0*/ &v3);
    shadow_2 = v2;
    if (*(uint32_u *)&g_1423b8e04 != 0 && (*(uint32_u *)&g_1423b0ce0 & 0x2002) != 0) {
        return __regs(/*rax*/ v2, /*xmm0*/ v3);
    }
    v4 = sub_1403a2190();
    if ((uint32_t)v4 != 0) {
        return __regs(/*rax*/ v4, /*xmm0*/ v3);
    }
    shadow_3 = 0;
    v5 = 0;
    v6 = (uint32_t)v2;
    v7 = NULL;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v5 * 13 + v1;
        v11 = v5 != 0;
        if (!v11 && (uint32_t)v6 != 0) goto continue_b118;
        *(uint32_u *)&g_1424f69f8 = ((uint64_t)(uint32_t)(uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v8 == 0);
        v12 = (v10 << 3) + (uint64_t)g_1424f6a00;
        *(ptr_u *)v12 = v7;
        QueryPerformanceCounter(local_90, v1, 0x140000000) /* likely */;
        v13 = a1;
        if (v11) {
            sub_14054f0f0(&local_100, u"RefShaderCache", u"upk", v13);
            v9 = (uint32_t)v9 | 0xa;
            v14 = (uint64_t)&local_100;
        } else {
            sub_14054f0f0(&local_f0, u"LocalShaderCache", u"upk", v13);
            v9 = (uint32_t)v9 | 5;
            v14 = (uint64_t)&local_f0;
        }
        shadow_1 = v9;
        v15 = *(uint32_u *)(v14 + 8);
        local_168 = (uint64_t)v7;
        *(uint32_u *)local_160 = v15;
        *(uint32_u *)&local_160[4] = v15;
        if (v15 < 1) {
            v16 = v7;
        } else {
            v16 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_168 = (uint64_t)v16;
        }
        v17 = *(uint32_u *)local_160;
        if (v17 != 0) {
            memcpy(v16, *(uint64_u *)v14, (int64_t)v17 << 1) /* likely */;
        }
        if (((uint8_t)v9 & 2) != 0) {
            v18 = (uint32_t)v9 & 0xfffffffd;
            shadow_1 = v18;
            local_f8 = 0;
            v19 = local_100;
            if (v19 == 0) {
                v9 = v18;
            } else {
                sub_140324820(v19) /* likely */;
                local_100 = (uint64_t)v7;
                v9 = v18;
            }
        }
        if (((uint8_t)v9 & 1) != 0) {
            v20 = (uint32_t)v9 & 0xfffffffe;
            shadow_1 = v20;
            local_e8 = 0;
            v21 = local_f0;
            if (v21 == 0) {
                v9 = v20;
            } else {
                sub_140324820(v21) /* likely */;
                local_f0 = (uint64_t)v7;
                v9 = v20;
            }
        }
        local_1a8 = (uint64_t)v7;
        *(uint64_u *)local_1a0 = 0;
        v22 = *(ptr_u *)&g_1423e7a08;
        v4 = v22->vt->vf2(v22, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0, 0, &local_1a8, v7, /*out xmm0*/ &v3) /* likely */;
        if ((uint32_t)v4 != 0) {
            if (v5 == 1 && *(uint32_u *)&g_1423b8e4c == 0) {
                if ((uint32_t)sub_140397a90(sub_14039caf0(), u"SCRIPTSONLY", 0) != 0) {
                    local_148 = (uint64_t)v7;
                    v23 = *(uint32_u *)local_1a0;
                    *(uint32_u *)local_140 = v23;
                    *(uint32_u *)&local_140[4] = v23;
                    if (v23 < 1) {
                        v24 = v23;
                        v25 = v7;
                    } else {
                        v25 = (void *)sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                        local_148 = (uint64_t)v25;
                        v24 = *(uint32_u *)local_140;
                    }
                    if (v24 != 0) {
                        memcpy(v25, local_1a8, (int64_t)v24 << 1) /* likely */;
                    }
                    v26 = (struct s_140551aa0_32 *)sub_140393430(&local_148, &local_c0, 0);
                    v27 = v26->f0x8_32;
                    v28 = (int32_t)-(int32_t)(v27 != 0) + 15;
                    sub_1402d2f70(&local_198, v26, v28);
                    v29 = *(uint32_u *)local_190 + v28;
                    *(uint32_u *)local_190 = v29;
                    v30 = *(uint32_u *)&local_190[4];
                    if (v29 <= v30) {
                        v31 = (void *)local_198;
                    } else {
                        v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
                        *(uint32_u *)&local_190[4] = v32;
                        v31 = (void *)local_198;
                        if (v31 != NULL || (int32_t)v32 >= 1) {
                            v31 = (void *)sub_140324c10(v31, (uint32_t)(v32 << 1), 8) /* likely */;
                            local_198 = (uint64_t)v31;
                        }
                    }
                    v33 = v31 + ((int64_t)(v27 == 0 ? v27 : v27 - 1) << 1);
                    *(uint64_u *)v33 = 0x7200630073002d;
                    *(uint64_u *)(v33 + 8) = 0x73007400700069;
                    *(uint64_u *)(v33 + 16) = 0x6c006e006f005f;
                    *(uint32_u *)(v33 + 24) = 0x2e0079;
                    *(uint16_u *)(v33 + 28) = 0;
                    v34 = local_198;
                    local_128 = v34;
                    local_198 = (uint64_t)v7;
                    *(uint32_u *)local_120 = *(uint32_u *)local_190;
                    *(uint32_u *)&local_120[4] = *(uint32_u *)&local_190[4];
                    v35 = (uint32_t)v9 | 0x20;
                    shadow_1 = v35;
                    *(uint64_u *)local_190 = 0;
                    local_158 = (uint64_t)v7;
                    v36 = *(uint32_u *)local_1a0;
                    *(uint32_u *)local_150 = v36;
                    *(uint32_u *)&local_150[4] = v36;
                    if (v36 < 1) {
                        v37 = v36;
                        v38 = v7;
                    } else {
                        v38 = (void *)sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                        local_158 = (uint64_t)v38;
                        v37 = *(uint32_u *)local_150;
                    }
                    if (v37 != 0) {
                        memcpy(v38, local_1a8, (int64_t)v37 << 1) /* likely */;
                    }
                    sub_1402d4220(&local_128, &local_188, sub_140393820(&local_158, &local_d0, 0));
                    local_c8 = 0;
                    v39 = local_d0;
                    if (v39 != 0) {
                        sub_140324820(v39) /* likely */;
                        local_d0 = (uint64_t)v7;
                    }
                    *(uint64_u *)local_150 = 0;
                    v40 = local_158;
                    if (v40 != 0) {
                        sub_140324820(v40) /* likely */;
                        local_158 = (uint64_t)v7;
                    }
                    *(uint64_u *)local_120 = 0;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        local_128 = (uint64_t)v7;
                    }
                    local_b8 = 0;
                    v41 = local_c0;
                    if (v41 != 0) {
                        sub_140324820(v41) /* likely */;
                        local_c0 = (uint64_t)v7;
                    }
                    *(uint64_u *)local_140 = 0;
                    v42 = local_148;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        local_148 = (uint64_t)v7;
                    }
                    v43 = *(ptr_u *)&g_1423b8e88;
                    if ((int64_t)VCALL(v43, 24)(v43, *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0) /* likely */ >= 1) {
                        v44 = *(ptr_u *)&g_1423b8e88;
                        v45 = *(uint64_u *)(*(uint64_u *)v44 + 120);
                        v46 = *(uint32_u *)local_1a0 != 0 ? local_1a8 : (uint64_t)&g_141a682c0;
                        v47 = ((fn_t)v45)(v44, *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0) /* likely */;
                        if (!(as_f64((uint64_t)v47) >= as_f64((uint64_t)((fn_t)v45)(*(uint64_u *)&g_1423b8e88, v46) /* likely */))) {
                            v48 = *(ptr_u *)&g_1423b8e88;
                            VCALL(v48, 6)(v48, *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                        } else {
                            v49 = *(uint32_u *)local_180;
                            *(uint32_u *)&local_1a0[4] = v49;
                            *(uint32_u *)local_1a0 = v49;
                            v50 = local_1a8;
                            if (v50 != 0 || v49 >= 1) {
                                v51 = (void *)sub_140324c10(v50, (uint32_t)(v49 << 1), 8) /* likely */;
                                local_1a8 = (uint64_t)v51;
                                v52 = *(uint32_u *)local_1a0;
                                v53 = *(uint32_u *)local_180;
                            } else {
                                v52 = v49;
                                v53 = v49;
                                v51 = v7;
                            }
                            if (v52 != 0) {
                                memcpy(v51, v53 != 0 ? local_188 : (uint64_t)&g_141a682c0, (int64_t)v52 << 1) /* likely */;
                            }
                        }
                    }
                    *(uint64_u *)local_180 = 0;
                    v54 = local_188;
                    if (v54 == 0) {
                        v9 = v35;
                    } else {
                        sub_140324820(v54) /* likely */;
                        local_188 = (uint64_t)v7;
                        v9 = v35;
                    }
                }
            }
            QueryPerformanceCounter(&local_a0) /* likely */;
            v55 = (double)(int64_t)local_a0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            v56 = v7;
            for (;;) {
                QueryPerformanceCounter(&local_98) /* likely */;
                if (!(15.0 > (double)(int64_t)local_98 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v55)) break;
                v57 = *(ptr_u *)&g_1423b8e88;
                v56 = (void *)VCALL(v57, 2)(v57, *(uint32_u *)local_1a0 != 0 ? local_1a8 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
                if (v56 != NULL) break;
                Sleep(1.0f) /* likely */;
            }
            if (!v11) {
                if (*(uint32_u *)&g_1423c1778 != (uint32_t)v5) goto L_b66;
                sub_1403a7970();
                v58 = (struct s_140551aa0_33 *)sub_1403ac9b0(0, *(uint32_u *)local_1a0 != (uint32_t)v5 ? local_1a8 : (uint64_t)&g_141a682c0, 0x4002, 0, v7);
                sub_1403a8df0(/*out rax*/ &v4, /*out xmm0*/ &v3);
                if (v58 != NULL && ((int32_t)(*(uint32_u *)&g_1422b5160 - v58->f0xd8_32) > 10 || (int32_t)v58->f0x1f8_32 < 556)) goto L_b78;
            }
            if (*(uint32_u *)&g_1423c1778 == 0) {
                v4 = sub_1403b0f80(0, *(uint32_u *)local_1a0 != 0 ? local_1a8 : (uint64_t)&g_141a682c0, 0x4002, /*out xmm0*/ &v3);
                if (v4 == 0) goto L_b78;
                v4 = sub_1403bd850(sub_140555ec0(), v4, u"CacheObject", 0, /*out xmm0*/ &v3);
                *(uint64_u *)v12 = v4;
                goto L_b78;
            }
        L_b66:
            v59 = (struct s_140551aa0_34 *)sub_140393430(&local_168, &local_b0, 1);
            v60 = v59->f0x8_32;
            v61 = (int32_t)-(int32_t)(v60 != 0) + 13;
            sub_1402d2f70(&local_178, v59, v61);
            v62 = *(uint32_u *)local_170 + v61;
            *(uint32_u *)local_170 = v62;
            v63 = *(uint32_u *)&local_170[4];
            if (v62 <= v63) {
                v64 = (void *)local_178;
            } else {
                v65 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v63, 2);
                *(uint32_u *)&local_170[4] = v65;
                v64 = (void *)local_178;
                if (v64 != NULL || (int32_t)v65 >= 1) {
                    v64 = (void *)sub_140324c10(v64, (uint32_t)(v65 << 1), 8) /* likely */;
                    local_178 = (uint64_t)v64;
                }
            }
            v66 = v64 + ((int64_t)(v60 == 0 ? v60 : v60 - 1) << 1);
            *(uint64_u *)v66 = 0x6300610043002e;
            *(uint64_u *)(v66 + 8) = 0x62004f00650068;
            *(uint64_u *)(v66 + 16) = 0x7400630065006a;
            *(uint16_u *)(v66 + 24) = 0;
            v7 = (void *)local_178;
            local_e0 = (uint64_t)v7;
            local_178 = 0;
            v67 = *(uint32_u *)local_170;
            *(uint32_u *)local_d8 = v67;
            *(uint32_u *)&local_d8[4] = *(uint32_u *)&local_170[4];
            v68 = (uint32_t)v9 | 0x10;
            shadow_1 = v68;
            *(uint64_u *)local_170 = 0;
            v69 = sub_1403c39d0(sub_140555ec0(), 0, v67 != 0 ? (uint64_t)v7 : (uint64_t)&g_141a682c0, 0, 2, 0, 1, /*out xmm0*/ &v3) /* likely */;
            *(uint64_u *)v12 = v69;
            *(uint64_u *)local_d8 = 0;
            if (v7 == NULL) {
                v4 = 0;
            } else {
                sub_140324820(v7, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
                local_e0 = 0;
                v7 = NULL;
            }
            local_a8 = 0;
            v70 = local_b0;
            if (v70 == 0) {
                v9 = v68;
            } else {
                sub_140324820(v70, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
                local_b0 = (uint64_t)v7;
                v9 = v68;
            }
        L_b78:
            if (v56 != NULL) {
                VCALL(v56, 0)(v56, 1, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            }
            v6 = shadow_2;
        }
        v71 = *(ptr_u *)v12;
        if (v71 != NULL) {
            v72 = (struct s_140551aa0_38 *)v71->f0x28_64;
            VCALL(&v72->f0x1f0_64, 5)((void *)v72 + 496, v71, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            v73 = (void *)v72->f0x698_64;
            if (v73 != NULL && *(uint32_u *)&g_1423c1778 == 0) {
                VCALL(v73, 18)(v73, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            }
        } else if (v5 == 0 || (uint32_t)v6 != 0) {
            local_138 = (uint64_t)v7;
            *(uint32_u *)local_130 = 18;
            *(uint32_u *)&local_130[4] = 18;
            v74 = (struct s_140551aa0_36 *)sub_140324c10(0, 36, 8) /* likely */;
            local_138 = (uint64_t)v74;
            *(uint64_u *)v74 = 0x610063006f004c;
            *(uint64_u *)((void *)v74 + 8) = 0x6100680053006c;
            *(uint64_u *)((void *)v74 + 16) = 0x43007200650064;
            *(uint64_u *)((void *)v74 + 24) = 0x65006800630061;
            v74->f0x20_32 = 45;
            if (a1 > 12) {
                v75 = (void *)u"Unknown";
            } else {
                v76 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140552620) + 0x140000000;
                switch (v1) {
                case 0:
                    v75 = (void *)u"PC-D3D-SM3";
                    break;
                case 1:
                    v75 = (void *)u"PS3";
                    break;
                case 2:
                    v75 = (void *)u"Xbox360";
                    break;
                case 3:
                    v75 = (void *)u"Unknown";
                    break;
                case 4:
                    v75 = (void *)u"PC-D3D-SM5";
                    break;
                case 5:
                    v75 = (void *)u"NGP";
                    break;
                case 6:
                    v75 = (void *)u"PC-OpenGL";
                    break;
                case 7:
                    v75 = (void *)u"WiiU";
                    break;
                case 8:
                    v75 = (void *)u"Orbis";
                    break;
                case 9:
                    v75 = (void *)u"Dingo";
                    break;
                case 10:
                    v75 = (void *)u"NNX";
                    break;
                case 11:
                    v75 = (void *)u"GDK";
                    break;
                case 12:
                    v75 = (void *)u"XSX";
                    break;
                default:
                    __indirect_jump(__undef64(), /*rax*/ v74, /*rcx*/ v76, /*rdx*/ 0x140000000, /*rbx*/ v74, /*rbp*/ &local_f8, /*rsi*/ v7, /*rdi*/ v6, /*r12*/ v5, /*r13*/ v1, /*r14*/ v9, /*r15*/ v10);
                }
            }
            sub_1402d4340(&local_138, &local_118, v75);
            *(uint64_u *)local_130 = 0;
            if (v74 != NULL) {
                sub_140324820(v74) /* likely */;
                local_138 = (uint64_t)v7;
            }
            v77 = *(uint64_u *)sub_1403a6150(local_88, u"CacheObject", 1);
            v78 = (struct s_1403b7ad0_1 *)sub_1403a8790(0, *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, 0);
            v79 = *(uint64_u *)&g_1423b8e68;
            v80 = (struct class_141bf00c0 *)sub_1403b7ad0(sub_140555ec0(), v78, v77, 0, 0, v79, 0, 0, 0);
            if (v80 != NULL) {
                class_141b72ed8__ctor_2((struct class_141b72ed8 *)v80);
                v80->f0x60_64 = 0;
                v80->f0x68_8 = a1;
                v80->vt = (void *)&g_141bf00c0;
                local_108 = (uint64_t)&v80->f0x70_64;
                v80->f0x70_64 = 0;
                v80->f0x78_64 = 0;
                v80->f0x90_64 = 0;
                v80->f0x98_64 = 0;
                v80->f0xa0_64 = 0;
                v80->f0xb0_64 = 0;
                v80->f0xb8_32 = 0;
                v80->f0xc4_32 = 0;
                v80->f0xc8_64 = 0;
                v80->f0xd0_64 = 0;
            }
            *(ptr_u *)v12 = v80;
            v80->vt->vf58(v80, 0, 0, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            *(uint64_u *)local_110 = 0;
            v81 = local_118;
            if (v81 != 0) {
                sub_140324820(v81, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
                local_118 = 0;
            }
            v7 = NULL;
        }
        v82 = *(ptr_u *)v12;
        if (v82 != NULL) {
            sub_1403a75f0(v82);
            if (*(uint32_u *)&g_1423b8e04 != 0) {
                sub_1403b3a30(*(uint64_u *)v12, /*out rax*/ &v4, /*out xmm0*/ &v3);
            }
        }
        *(uint32_u *)&g_1424f69f8 = (uint32_t)(uint64_t)v7;
        *(uint64_u *)local_1a0 = 0;
        v83 = local_1a8;
        if (v83 != 0) {
            sub_140324820(v83, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            local_1a8 = (uint64_t)v7;
        }
        *(uint64_u *)local_160 = 0;
        v84 = local_168;
        if (v84 != 0) {
            sub_140324820(v84, /*out rax*/ &v4, /*out xmm0*/ &v3) /* likely */;
            local_168 = (uint64_t)v7;
        }
        v8 = shadow_3;
        v6 = shadow_2;
    continue_b118:
        v85 = v8 + 1;
        shadow_3 = v85;
        v5 = v5 + 1;
        v8 = v85;
    } while (v5 < 2);
    if ((uint32_t)v6 == 0) {
        v2 = v4;
    } else {
        v86 = v1 << 3;
        v2 = *(uint64_u *)(g_1424f6a68 + v86);
        *(uint64_u *)(g_1424f6a00 + v86) = v2;
    }
    return __regs(/*rax*/ v2, /*xmm0*/ v3);
}
