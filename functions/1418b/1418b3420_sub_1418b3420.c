/* sub_1418b3420 @ 0x1418b3420
 * source (likely, from 2 reporter calls): ..\..\Core\Common\src\CCDTest.cpp
 * 5545 bytes, 97 blocks, 1170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a001c4
 * calls:
 *   0x1418b3518 sub_141748260
 *   0x1418b355f sub_141748260
 *   0x1418b35bb sub_14176caa0
 *   0x1418b3665 sub_1417bd8c0
 *   0x1418b36cc sub_14176caa0
 *   0x1418b377e sub_1417bd8c0
 *   0x1418b38e3 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418b39c9 sub_1418b7aa0
 *   0x1418b3bad sub_1418b5cd0
 *   0x1418b3dda sub_14176dfb0
 *   0x1418b3e1b sub_1418b5cd0
 *   0x1418b40e8 sub_1417f1ca0
 *   0x1418b412a sub_1418b6340
 *   0x1418b4255 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418b43ec sub_1418b7aa0
 *   0x1418b4436 sub_1418b7aa0
 *   0x1418b4498 sub_1417f1ca0
 *   0x1418b44da sub_1418b6340
 *   0x1418b46cc sub_1418b7aa0
 *   0x1418b4867 sub_14176dfb0
 *   0x1418b4898 sub_1418b5cd0
 *   0x1418b4971 __security_check_cookie
 * structure: 49 ifs, 0 switches, 17 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 19 loads from read-only memory folded
 * strings:
 *   0x14209a4a8 "..\\..\\Core\\Common\\src\\CCDTest.cpp"
 *   0x14209a4d0 "CCD skeleton with more than 64 vertices. Continuous Collisio..."
 *   0x14209a530 "Too many edges in CCD skeleton. Continuous Collision Detecti..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418b3420(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418b3420_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3420_3) == 12, "");

struct s_1418b3420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1418b3420_33 * */
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* struct s_1418b3420_33 * */
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[12];
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3420_0) == 328, "");

struct s_1418b3420_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3420_32) == 12, "");

struct s_1418b3420_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3420_33) == 16, "");

struct s_1418b3420_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b3420_34) == 16, "");

// 0x1418b3420 sub_1418b3420 (5545 bytes)
// likely: that there is no result (heuristic)
void sub_1418b3420(struct s_1418b3420_0 *a1, uint64_t a2, void *a3, struct s_1418b3420_3 *a4, uint64_t a5)
{
    struct s_1418b3420_32 *v1;
    float v2, v40, v41, v42, v43, v44, v45, v48, v49, v50, v52, v59, v60, v73, v86, v87, v88, v89, v90,
        v98, v129, v146, v147, v148, v149, v150, v151, v152, v165;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v22, v23, v24, v29, v30, v31, v38,
        v39, v57, v58, v63, v66, v68, v75, v77, v83, v100, v105, v107, v109, v110, v112, v113, v115, v131,
        v133, v135, v136, v138, v139, v141, v155, v158, v160, v167;
    uint64_t v15, v16, v19, v20, v26, v27, v28, v32, v33, v34, v35, v36, v37, v54, v55, v56, v61, v62,
        v65, v67, v69, v74, v76, v78, v79, v80, v81, v82, v84, v85, v91, v92, v93, v97, v99, v101, v102,
        v103, v104, v106, v108, v111, v114, v116, v117, v118, v119, v123, v124, v128, v130, v132, v134,
        v137, v140, v142, v143, v144, v153, v154, v157, v159, v161, v166;
    int32_t v17;
    void *v21, *v25, *v64, *v70, *v71, *v95, *v96, *v120, *v121, *v122, *v126, *v127, *v145, *v156, *v162,
        *v163;
    struct s_1418b3420_33 *v46, *v47, *v53, *v72, *v94, *v125, *v164;
    struct s_1418b3420_34 *v51;
    uint8_t local_4c8[32];
    uint8_t local_4a8[8];
    uint64_t local_488;
    uint32_t local_480;
    uint32_t local_478;
    uint32_t local_474;
    uint32_t local_470;
    uint8_t local_468[8];
    uint32_t local_460;
    uint64_t local_458;
    uint8_t local_450[8];
    uint32_t local_448;
    uint32_t local_440;
    uint32_t local_43c;
    uint32_t local_438;
    uint32_t local_430;
    uint32_t local_42c;
    uint32_t local_428;
    uint32_t local_420;
    uint32_t local_41c;
    uint32_t local_418;
    uint8_t local_410[8];
    uint32_t local_408;
    uint64_t local_400;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint8_t local_3e0[16];
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint32_t local_37c;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint64_t local_330;
    uint64_t local_328;
    uint128_t local_320;
    uint128_t local_310;
    uint64_t local_300;
    uint64_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b0;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[32];
    uint8_t local_1e8[256];

    local_2b0 = 0xfffffffffffffffe;
    local_330 = (uint64_t)a4;
    v1 = (struct s_1418b3420_32 *)a5;
    local_328 = (uint64_t)v1;
    if ((uint32_t)((int64_t)(a1->f0xe8_64 - a1->f0xe0_64) / 48) >= 2049) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(4, "..\\..\\Core\\Common\\src\\CCDTest.cpp", 3974, 0, "Too many edges in CCD skeleton. Continuous Collision Detection may fail!");
    }
    if ((uint32_t)((a1->f0xf8_64 - a1->f0xf0_64) >> 4) >= 65) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(4, "..\\..\\Core\\Common\\src\\CCDTest.cpp", 3979, 0, "CCD skeleton with more than 64 vertices. Continuous Collision Detection may fail!");
    }
    v2 = a1->f0x144_f32;
    local_2f8 = 0;
    local_300 = 0x3f800000;
    local_320 = 0x3f800000;
    local_310 = 0x3f800000;
    sub_14176caa0((void *)a1 + 312, local_468, local_410);
    v3 = local_408;
    v4 = *(uint32_u *)&local_410[4];
    local_3a0 = *(uint32_u *)local_410 ^ 0x80000000;
    local_394 = v4 ^ 0x80000000;
    local_388 = v3 ^ 0x80000000;
    v5 = local_460;
    v6 = *(uint32_u *)&local_468[4];
    local_39c = *(uint32_u *)local_468 ^ 0x80000000;
    local_390 = v6 ^ 0x80000000;
    local_384 = v5 ^ 0x80000000;
    local_398 = a1->f0x138_32;
    local_38c = a1->f0x13c_32;
    local_380 = a1->f0x140_32;
    local_37c = a1->f0x12c_32;
    local_378 = a1->f0x130_32;
    local_374 = a1->f0x134_32;
    sub_1417bd8c0(&local_3a0, &local_320);
    local_2c0 = 0;
    local_2c8 = 0x3f800000;
    local_2e8 = 0x3f800000;
    local_2d8 = 0x3f800000;
    v7 = a1->f0x140_32;
    v8 = a1->f0x13c_32;
    *(uint32_u *)local_410 = a1->f0x138_32 ^ 0x80000000;
    *(uint32_u *)&local_410[4] = v8 ^ 0x80000000;
    local_408 = v7 ^ 0x80000000;
    sub_14176caa0(local_410, local_450, local_468);
    v9 = local_460;
    v10 = *(uint32_u *)&local_468[4];
    local_368 = *(uint32_u *)local_468 ^ 0x80000000;
    local_35c = v10 ^ 0x80000000;
    local_350 = v9 ^ 0x80000000;
    v11 = local_448;
    v12 = *(uint32_u *)&local_450[4];
    local_364 = *(uint32_u *)local_450 ^ 0x80000000;
    local_358 = v12 ^ 0x80000000;
    local_34c = v11 ^ 0x80000000;
    v13 = a1->f0x140_32;
    v14 = a1->f0x13c_32;
    local_360 = a1->f0x138_32 ^ 0x80000000;
    local_354 = v14 ^ 0x80000000;
    local_348 = v13 ^ 0x80000000;
    local_344 = a1->f0x12c_32;
    local_340 = a1->f0x130_32;
    local_33c = a1->f0x134_32;
    sub_1417bd8c0(&local_368, &local_2e8);
    local_458 = 0;
    v15 = 0;
    do {
        v16 = 0;
        do {
            *(uint32_u *)((void *)&local_3c8 + ((uint64_t)(uint32_t)(v15 + v16) << 2) + 480) = 0;
            v17 = (uint32_t)v16 + 1;
            v16 = (uint32_t)v17;
        } while (v17 < 4);
        v18 = (uint32_t)v15 + 4;
        v15 = v18;
    } while (v18 < 64);
    v19 = a1->f0xd0_64;
    a1->f0x108_64 = v19 + 28;
    v20 = v19 < a1->f0xd8_64 ? v19 : 0;
    local_488 = v20;
    while (v20 != 0) {
        v21 = (void *)(v20 + 16);
        local_3b0 = (uint64_t)v21;
        v22 = *(uint32_u *)v21;
        local_3bc = v22;
        v23 = *(uint32_u *)(v20 + 20);
        local_3b8 = v23;
        v24 = *(uint32_u *)(v20 + 24);
        local_3b4 = v24;
        *(uint64_u *)local_410 = v22;
        v25 = (void *)a1->f0xe0_64;
        v26 = (uint64_t)(v22 & 0x7fffffff) * 48 + (uint64_t)v25;
        local_228 = v26;
        *(uint64_u *)local_450 = v23;
        v27 = (uint64_t)(v23 & 0x7fffffff) * 48 + (uint64_t)v25;
        local_220 = v27;
        *(uint64_u *)local_468 = v24;
        v28 = (uint64_t)(v24 & 0x7fffffff) * 48 + (uint64_t)v25;
        local_218 = v28;
        local_400 = v20;
        local_3f8 = v26 + 8;
        local_3f0 = v27 + 8;
        local_3e8 = v28 + 8;
        *(ptr_u *)local_4a8 = (void *)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(&local_278, 24, 3, sub_140960ca0);
        v29 = *(uint32_u *)(v26 + ((uint64_t)v22 >> 31 << 2)) & 0x7fffffff;
        local_3c8 = v29;
        *(uint32_u *)local_298 = v29;
        v30 = *(uint32_u *)(v27 + (*(uint64_u *)local_450 >> 31 << 2)) & 0x7fffffff;
        local_3c4 = v30;
        *(uint32_u *)&local_298[4] = v30;
        v31 = *(uint32_u *)(v28 + (*(uint64_u *)local_468 >> 31 << 2)) & 0x7fffffff;
        local_3c0 = v31;
        *(uint32_u *)&local_298[8] = v31;
        v32 = (uint64_t)local_298;
        v33 = (uint64_t)local_208;
        v34 = (uint64_t)local_210;
        v35 = (uint64_t)&local_278;
        v36 = 3;
        do {
            v37 = ((uint64_t)*(uint32_u *)v32 << 4) + a1->f0xf0_64;
            *(uint32_u *)(v33 - 8) = *(uint32_u *)v37;
            *(uint32_u *)(v33 - 4) = *(uint32_u *)(v37 + 4);
            *(uint32_u *)v33 = *(uint32_u *)(v37 + 8);
            v38 = a1->f0x140_32;
            v39 = a1->f0x13c_32;
            local_440 = a1->f0x138_32 ^ 0x80000000;
            local_43c = v39 ^ 0x80000000;
            local_438 = v38 ^ 0x80000000;
            *(float_u *)local_4a8 = v2;
            sub_1418b7aa0(v34, &local_440, (void *)a1 + 300, v35);
            v32 = v32 + 4;
            v33 = v33 + 12;
            v34 = v34 + 12;
            v35 = v35 + 24;
            v36 = v36 - 1;
        } while (v36 != 0);
        v40 = f32_min_x86(as_f32(local_248), f32_min_x86(as_f32(local_260), f32_min_x86(as_f32(local_278), 3.4028235e38f)));
        v41 = f32_min_x86(as_f32(local_244), f32_min_x86(as_f32(local_25c), f32_min_x86(as_f32(local_274), 3.4028235e38f)));
        v42 = f32_min_x86(as_f32(local_240), f32_min_x86(as_f32(local_258), f32_min_x86(as_f32(local_270), 3.4028235e38f)));
        v43 = f32_max_x86(as_f32(local_23c), f32_max_x86(as_f32(local_254), f32_max_x86(as_f32(local_26c), -3.4028235e38f)));
        v44 = f32_max_x86(as_f32(local_238), f32_max_x86(as_f32(local_250), f32_max_x86(as_f32(local_268), -3.4028235e38f)));
        v45 = f32_max_x86(as_f32(local_234), f32_max_x86(as_f32(local_24c), f32_max_x86(as_f32(local_264), -3.4028235e38f)));
        v46 = (struct s_1418b3420_33 *)a1->f0x90_64;
        a1->f0xb8_64 = (uint64_t)v46 + 16;
        a4 = (struct s_1418b3420_3 *)local_330;
        v1 = (struct s_1418b3420_32 *)local_328;
        v47 = (uint64_t)v46 < a1->f0x98_64 ? v46 : NULL;
        while (v47 != NULL) {
            if (v47->f0xc_32 == 0) goto continue_b29;
            v48 = v47->f0x4_f32;
            v49 = v47->f0x0_f32;
            v50 = v47->f0x8_f32;
            v51 = (struct s_1418b3420_34 *)local_488;
            if (!(v49 * v51->f0x0_f32 + v48 * v51->f0x4_f32 + v50 * v51->f0x8_f32 + v51->f0xc_f32 >= 0.0f) || !(v49 >= v40) || v49 > v43 || !(v48 >= v41) || v48 > v44 || !(v50 >= v42) || v50 > v45) goto continue_b29;
            v52 = as_f32((uint32_t)sub_1418b5cd0(a1, &local_400, v47, &local_478, &local_3a0, &local_320));
            if (v52 >= 0.0f && !(v52 >= 1.0f) && !(v52 >= *(float_u *)a3)) {
                *(float_u *)a3 = v52;
                v2 = (v52 + 0.1f) * a1->f0x144_f32;
                a4->f0x0_32 = local_478;
                a4->f0x4_32 = local_474;
                a4->f0x8_32 = local_470;
                v1->f0x0_32 = v51->f0x0_32;
                v1->f0x4_32 = v51->f0x4_32;
                v1->f0x8_32 = v51->f0x8_32;
            }
        continue_b29:
            v53 = (struct s_1418b3420_33 *)a1->f0xb8_64;
            a1->f0xb8_64 = (uint64_t)v53 + 16;
            v47 = (uint64_t)v53 < a1->f0x98_64 ? v53 : NULL;
        }
        local_480 = 0;
        local_3a8 = (uint64_t)local_298;
        local_488 = (uint64_t)&local_264;
        v54 = (uint64_t)local_298;
        v55 = (uint64_t)&local_264;
        v56 = (uint64_t)local_208;
        v57 = 0;
        do {
            v58 = *(uint32_u *)v54;
            if ((*(uint32_u *)(local_4c8 + ((uint64_t)((uint32_t)((uint64_t)v58 >> 5) & 1) << 2) + 112) >> (v58 & 0x1f)) & 1) goto continue_b42;
            v59 = *(float_u *)(v55 - 4) - *(float_u *)(v55 - 16);
            v60 = *(float_u *)v55 - *(float_u *)(v55 - 12);
            local_430 = as_u32((*(float_u *)(v55 - 8) - *(float_u *)(v55 - 20)) * 0.5f);
            local_42c = as_u32(v59 * 0.5f);
            local_428 = as_u32(v60 * 0.5f);
            v61 = a1->f0x70_64;
            a1->f0xa8_64 = v61 + 28;
            v62 = v61 < a1->f0x78_64 ? v61 : 0;
            if (v62 == 0) goto continue_b42;
            do {
                v63 = *(uint32_u *)(v62 + 16);
                v64 = (void *)a1->f0x80_64;
                v65 = (uint64_t)(v63 & 0x7fffffff) * 48 + (uint64_t)v64;
                v66 = *(uint32_u *)(v62 + 20);
                v67 = (uint64_t)(v66 & 0x7fffffff) * 48 + (uint64_t)v64;
                v68 = *(uint32_u *)(v62 + 24);
                v69 = (uint64_t)(v68 & 0x7fffffff) * 48 + (uint64_t)v64;
                local_400 = v62;
                local_3f8 = v65 + 8;
                local_3f0 = v67 + 8;
                local_3e8 = v69 + 8;
                v70 = (void *)(v62 + 4);
                v71 = (void *)(v62 + 8);
                if (!(*(float_u *)(v56 - 8) * *(float_u *)v62 + *(float_u *)(v56 - 4) * *(float_u *)v70 + *(float_u *)v56 * *(float_u *)v71 + *(float_u *)(v62 + 12) >= 0.0f)) goto continue_b40;
                v72 = (struct s_1418b3420_33 *)a1->f0x90_64;
                if ((uint8_t)sub_14176dfb0((void *)v72 + ((uint64_t)*(uint32_u *)(v65 + ((uint64_t)v63 >> 31 << 2)) << 4), (void *)v72 + ((uint64_t)*(uint32_u *)(v67 + ((uint64_t)v66 >> 31 << 2)) << 4), (void *)v72 + ((uint64_t)*(uint32_u *)(v69 + ((uint64_t)v68 >> 31 << 2)) << 4), &local_430, local_2a8) == 0) goto continue_b40;
                v73 = as_f32((uint32_t)sub_1418b5cd0(a1, &local_400, local_210 + (uint64_t)local_480 * 12, &local_478, &local_368, &local_2e8));
                if (v73 >= 0.0f && !(v73 >= 1.0f) && !(v73 >= *(float_u *)a3)) {
                    *(float_u *)a3 = v73;
                    v2 = (v73 + 0.1f) * a1->f0x144_f32;
                    a4->f0x0_32 = local_478;
                    a4->f0x4_32 = local_474;
                    a4->f0x8_32 = local_470;
                    v1->f0x0_32 = *(uint32_u *)v62;
                    v1->f0x4_32 = *(uint32_u *)v70;
                    v1->f0x8_32 = *(uint32_u *)v71;
                }
            continue_b40:
                v74 = a1->f0xa8_64;
                a1->f0xa8_64 = v74 + 28;
                v62 = v74 < a1->f0x78_64 ? v74 : 0;
            } while (v62 != 0);
            v57 = local_480;
            v55 = local_488;
        continue_b42:
            v75 = v57 + 1;
            local_480 = v75;
            v54 = local_3a8 + 4;
            local_3a8 = v54;
            v55 = v55 + 24;
            local_488 = v55;
            v56 = v56 + 12;
            v57 = v75;
        } while (v57 < 3);
        v76 = (uint64_t)local_4c8 + ((uint64_t)((uint32_t)(*(uint64_u *)local_298 >> 5) & 1) << 2) + 112;
        *(uint32_u *)v76 = *(uint32_u *)v76 | shl32(1, (uint8_t)(local_3c8 & 0x1f));
        v77 = local_3c4;
        v78 = (uint64_t)local_4c8 + ((uint64_t)((uint32_t)((uint64_t)v77 >> 5) & 1) << 2) + 112;
        *(uint32_u *)v78 = *(uint32_u *)v78 | shl32(1, (uint8_t)(v77 & 0x1f));
        v79 = (uint64_t)local_4c8 + ((uint64_t)((uint32_t)(*(uint64_u *)&local_298[8] >> 5) & 1) << 2) + 112;
        *(uint32_u *)v79 = *(uint32_u *)v79 | shl32(1, (uint8_t)(local_3c0 & 0x1f));
        local_488 = (uint64_t)&local_228;
        v80 = local_3b0;
        v81 = 0;
        v82 = (uint64_t)&local_228;
        do {
            v83 = *(uint32_u *)v80;
            if ((*(uint32_u *)((void *)&local_3c8 + ((uint64_t)((uint32_t)((uint64_t)(v83 & 0x7fffffff) >> 5) & 1) << 2) + 480) >> (v83 & 0x1f)) & 1) goto continue_b53;
            v84 = (uint32_t)(v81 + 1) % 3;
            local_400 = *(uint64_u *)v82;
            local_3f8 = (uint64_t)local_210 + v81 * 12;
            local_3f0 = (uint64_t)local_210 + v84 * 12;
            v85 = (uint64_t)&local_3c8 + v81 * 24;
            v86 = f32_min_x86(*(float_u *)(v85 + 340), 3.4028235e38f);
            v87 = f32_min_x86(*(float_u *)(v85 + 344), 3.4028235e38f);
            v88 = f32_max_x86(*(float_u *)(v85 + 348), -3.4028235e38f);
            v89 = f32_max_x86(*(float_u *)(v85 + 352), -3.4028235e38f);
            v90 = f32_max_x86(*(float_u *)(v85 + 356), -3.4028235e38f);
            v91 = (uint64_t)&local_3c8 + v84 * 24;
            *(float_u *)local_3e0 = f32_min_x86(*(float_u *)(v91 + 336), f32_min_x86(*(float_u *)(v85 + 336), 3.4028235e38f));
            *(float_u *)&local_3e0[4] = f32_min_x86(*(float_u *)(v91 + 340), v86);
            *(float_u *)&local_3e0[8] = f32_min_x86(*(float_u *)(v91 + 344), v87);
            *(float_u *)&local_3e0[12] = f32_max_x86(*(float_u *)(v91 + 348), v88);
            local_3d0 = as_u32(f32_max_x86(*(float_u *)(v91 + 352), v89));
            local_3cc = as_u32(f32_max_x86(*(float_u *)(v91 + 356), v90));
            v92 = a1->f0x80_64;
            a1->f0xb0_64 = v92 + 48;
            v93 = v92 < a1->f0x88_64 ? v92 : 0;
            if (v93 == 0) goto continue_b53;
            do {
                v94 = (struct s_1418b3420_33 *)a1->f0x90_64;
                v95 = (void *)v94 + ((uint64_t)*(uint32_u *)v93 << 4);
                v96 = (void *)v94 + ((uint64_t)*(uint32_u *)(v93 + 4) << 4);
                sub_1417f1ca0(v95, v96, local_3e0, &local_3e0[12], /*out rax*/ &v97);
                if ((uint8_t)v97 == 0) goto continue_b51;
                v98 = as_f32((uint32_t)sub_1418b6340(a1, &local_400, v95, v96, &local_420, &local_478, &local_3a0, &local_320));
                if (v98 >= 0.0f && !(v98 >= *(float_u *)a3)) {
                    *(float_u *)a3 = v98;
                    v2 = (v98 + 0.01f) * a1->f0x144_f32;
                    a4->f0x0_32 = local_478;
                    a4->f0x4_32 = local_474;
                    a4->f0x8_32 = local_470;
                    v1->f0x0_32 = local_420;
                    v1->f0x4_32 = local_41c;
                    v1->f0x8_32 = local_418;
                }
            continue_b51:
                v99 = a1->f0xb0_64;
                a1->f0xb0_64 = v99 + 48;
                v93 = v99 < a1->f0x88_64 ? v99 : 0;
            } while (v93 != 0);
            v82 = local_488;
        continue_b53:
            v100 = (uint32_t)v81 + 1;
            v80 = local_3b0 + 4;
            local_3b0 = v80;
            v82 = v82 + 8;
            local_488 = v82;
            v81 = v100;
        } while (v100 < 3);
        v101 = (uint64_t)&local_3c8 + ((uint64_t)((uint32_t)(*(uint64_u *)local_410 >> 5) & 1) << 2) + 480;
        *(uint32_u *)v101 = *(uint32_u *)v101 | shl32(1, (uint8_t)(local_3bc & 0x1f));
        v102 = (uint64_t)&local_3c8 + ((uint64_t)((uint32_t)(*(uint64_u *)local_450 >> 5) & 1) << 2) + 480;
        *(uint32_u *)v102 = *(uint32_u *)v102 | shl32(1, (uint8_t)(local_3b8 & 0x1f));
        v103 = (uint64_t)&local_3c8 + ((uint64_t)((uint32_t)(*(uint64_u *)local_468 >> 5) & 1) << 2) + 480;
        *(uint32_u *)v103 = *(uint32_u *)v103 | shl32(1, (uint8_t)(local_3b4 & 0x1f));
        eh_vector_destructor_iterator(&local_278, 24, 3, AK__TempAlloc__DumpTempAllocsToFile);
        v104 = a1->f0x108_64;
        a1->f0x108_64 = v104 + 28;
        v20 = v104 < a1->f0xd8_64 ? v104 : 0;
        local_488 = v20;
    }
    v105 = (int64_t)(a1->f0xe8_64 - a1->f0xe0_64) / 48;
    v106 = (uint64_t)local_1e8;
    v107 = 0;
    v108 = (v105 >> 5) + 1;
    do {
        v109 = *(uint32_u *)v106;
        if (v109 == 0) {
            v110 = 0;
            goto continue_b60;
        }
        v110 = 0;
        v111 = v109;
        do {
            v110 = v110 + 1;
            v112 = (uint32_t)v111 & (uint32_t)(v111 - 1);
            v111 = v112;
        } while (v112 != 0);
    continue_b60:
        v113 = v107 + v110;
        v106 = v106 + 4;
        v107 = v113;
        v108 = v108 - 1;
    } while (v108 != 0);
    if (v113 != v105) {
        a1->f0x110_64 = a1->f0xe0_64;
        if (v105 != 0) {
            *(uint64_u *)local_450 = 0;
            *(uint64_u *)local_468 = 0;
            local_488 = v105;
            v114 = 0;
            v115 = 1;
            v116 = 0;
            v117 = v105;
            do {
                if ((*(uint32_u *)((void *)&local_3c8 + ((uint64_t)((uint32_t)(v114 >> 5) & 1) << 2) + 480) & v115) != 0) {
                    v118 = v117;
                    goto continue_b73;
                }
                v119 = a1->f0xe0_64 + v116;
                local_400 = v119;
                v120 = (void *)a1->f0xf0_64;
                v121 = v120 + ((uint64_t)*(uint32_u *)v119 << 4);
                local_3f8 = (uint64_t)v121;
                v122 = v120 + ((uint64_t)*(uint32_u *)(v119 + 4) << 4);
                local_3f0 = (uint64_t)v122;
                *(uint64_u *)local_3e0 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_3e0[8] = 0xff7fffff7f7fffff;
                local_3d0 = 0xff7fffff;
                local_3cc = 0xff7fffff;
                local_420 = a1->f0x138_32 ^ 0x80000000;
                local_41c = a1->f0x13c_32 ^ 0x80000000;
                local_418 = a1->f0x140_32 ^ 0x80000000;
                *(float_u *)local_4a8 = v2;
                sub_1418b7aa0(v121, &local_420, (void *)a1 + 300, local_3e0);
                local_430 = a1->f0x138_32 ^ 0x80000000;
                local_42c = a1->f0x13c_32 ^ 0x80000000;
                local_428 = a1->f0x140_32 ^ 0x80000000;
                *(float_u *)local_4a8 = v2;
                sub_1418b7aa0(v122, &local_430, (void *)a1 + 300, local_3e0);
                v123 = a1->f0x80_64;
                a1->f0xb0_64 = v123 + 48;
                v124 = v123 < a1->f0x88_64 ? v123 : 0;
                if (v124 == 0) {
                    v118 = v117;
                    goto continue_b73;
                }
                do {
                    v125 = (struct s_1418b3420_33 *)a1->f0x90_64;
                    v126 = (void *)v125 + ((uint64_t)*(uint32_u *)v124 << 4);
                    v127 = (void *)v125 + ((uint64_t)*(uint32_u *)(v124 + 4) << 4);
                    sub_1417f1ca0(v126, v127, local_3e0, &local_3e0[12], /*out rax*/ &v128);
                    if ((uint8_t)v128 == 0) goto continue_b71;
                    v129 = as_f32((uint32_t)sub_1418b6340(a1, &local_400, v126, v127, &local_440, &local_478, &local_3a0, &local_320));
                    if (v129 >= 0.0f && !(v129 >= *(float_u *)a3)) {
                        *(float_u *)a3 = v129;
                        v2 = (v129 + 0.01f) * a1->f0x144_f32;
                        a4->f0x0_32 = local_478;
                        a4->f0x4_32 = local_474;
                        a4->f0x8_32 = local_470;
                        v1->f0x0_32 = local_440;
                        v1->f0x4_32 = local_43c;
                        v1->f0x8_32 = local_438;
                    }
                continue_b71:
                    v130 = a1->f0xb0_64;
                    a1->f0xb0_64 = v130 + 48;
                    v124 = v130 < a1->f0x88_64 ? v130 : 0;
                } while (v124 != 0);
                v116 = *(uint64_u *)local_450;
                v118 = local_488;
            continue_b73:
                v114 = *(uint64_u *)local_468 + 1;
                *(uint64_u *)local_468 = v114;
                v116 = v116 + 48;
                *(uint64_u *)local_450 = v116;
                v117 = v118 - 1;
                local_488 = v117;
                v115 = rol32(v115, 1);
            } while (v118 != 1);
        }
    }
    v131 = (uint32_t)((a1->f0xf8_64 - a1->f0xf0_64) >> 4);
    v132 = (uint64_t)&local_458;
    v133 = 0;
    v134 = (v131 >> 5) + 1;
    do {
        v135 = *(uint32_u *)v132;
        if (v135 == 0) {
            v136 = 0;
            goto continue_b78;
        }
        v136 = 0;
        v137 = v135;
        do {
            v136 = v136 + 1;
            v138 = (uint32_t)v137 & (uint32_t)(v137 - 1);
            v137 = v138;
        } while (v138 != 0);
    continue_b78:
        v139 = v133 + v136;
        v132 = v132 + 4;
        v133 = v139;
        v134 = v134 - 1;
    } while (v134 != 0);
    if (v139 == v131) {
        return;
    }
    a1->f0x118_64 = a1->f0xf0_64;
    if (v131 == 0) {
        return;
    }
    local_480 = 1;
    *(uint64_u *)local_450 = 0;
    *(uint64_u *)local_468 = 0;
    local_488 = v131;
    v140 = 0;
    v141 = 1;
    v142 = 0;
    v143 = v131;
    do {
        if ((*(uint32_u *)(local_4c8 + ((uint64_t)((uint32_t)(v140 >> 5) & 1) << 2) + 112) & v141) != 0) {
            v144 = v143;
            goto continue_b93;
        }
        v145 = (void *)(a1->f0xf0_64 + v142);
        *(uint64_u *)local_298 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_298[8] = 0xff7fffff7f7fffff;
        local_288 = 0xff7fffff;
        local_284 = 0xff7fffff;
        local_420 = a1->f0x138_32 ^ 0x80000000;
        local_41c = a1->f0x13c_32 ^ 0x80000000;
        local_418 = a1->f0x140_32 ^ 0x80000000;
        *(float_u *)local_4a8 = v2;
        sub_1418b7aa0(v145, &local_420, (void *)a1 + 300, local_298);
        v146 = *(float_u *)&local_298[12];
        v147 = as_f32(local_288);
        v148 = v147 + *(float_u *)&local_298[4];
        v149 = as_f32(local_284);
        v150 = v149 + *(float_u *)&local_298[8];
        local_440 = as_u32((v146 + *(float_u *)local_298) * 0.5f);
        local_43c = as_u32(v148 * 0.5f);
        local_438 = as_u32(v150 * 0.5f);
        v151 = v147 - *(float_u *)&local_298[4];
        v152 = v149 - *(float_u *)&local_298[8];
        local_430 = as_u32((v146 - *(float_u *)local_298) * 0.5f);
        local_42c = as_u32(v151 * 0.5f);
        local_428 = as_u32(v152 * 0.5f);
        v153 = a1->f0x70_64;
        a1->f0xa8_64 = v153 + 28;
        v154 = v153 < a1->f0x78_64 ? v153 : 0;
        if (v154 == 0) {
            v144 = v143;
            goto continue_b93;
        }
        do {
            v155 = *(uint32_u *)(v154 + 16);
            v156 = (void *)a1->f0x80_64;
            v157 = (uint64_t)(v155 & 0x7fffffff) * 48 + (uint64_t)v156;
            v158 = *(uint32_u *)(v154 + 20);
            v159 = (uint64_t)(v158 & 0x7fffffff) * 48 + (uint64_t)v156;
            v160 = *(uint32_u *)(v154 + 24);
            v161 = (uint64_t)(v160 & 0x7fffffff) * 48 + (uint64_t)v156;
            local_400 = v154;
            local_3f8 = v157 + 8;
            local_3f0 = v159 + 8;
            local_3e8 = v161 + 8;
            v162 = (void *)(v154 + 4);
            v163 = (void *)(v154 + 8);
            if (!(*(float_u *)v162 * *(float_u *)(v145 + 4) + *(float_u *)v154 * *(float_u *)v145 + *(float_u *)v163 * *(float_u *)(v145 + 8) + *(float_u *)(v154 + 12) >= 0.0f)) goto continue_b91;
            v164 = (struct s_1418b3420_33 *)a1->f0x90_64;
            if ((uint8_t)sub_14176dfb0((void *)v164 + ((uint64_t)*(uint32_u *)(v157 + ((uint64_t)v155 >> 31 << 2)) << 4), (void *)v164 + ((uint64_t)*(uint32_u *)(v159 + ((uint64_t)v158 >> 31 << 2)) << 4), (void *)v164 + ((uint64_t)*(uint32_u *)(v161 + ((uint64_t)v160 >> 31 << 2)) << 4), &local_440, &local_430) == 0) goto continue_b91;
            v165 = as_f32((uint32_t)sub_1418b5cd0(a1, &local_400, v145, &local_478, &local_368, &local_2e8));
            if (v165 >= 0.0f && !(v165 >= 1.0f) && !(v165 >= *(float_u *)a3)) {
                *(float_u *)a3 = v165;
                v2 = (v165 + 0.1f) * a1->f0x144_f32;
                a4->f0x0_32 = local_478;
                a4->f0x4_32 = local_474;
                a4->f0x8_32 = local_470;
                v1->f0x0_32 = *(uint32_u *)v154;
                v1->f0x4_32 = *(uint32_u *)v162;
                v1->f0x8_32 = *(uint32_u *)v163;
            }
        continue_b91:
            v166 = a1->f0xa8_64;
            a1->f0xa8_64 = v166 + 28;
            v154 = v166 < a1->f0x78_64 ? v166 : 0;
        } while (v154 != 0);
        v141 = local_480;
        v142 = *(uint64_u *)local_450;
        v144 = local_488;
    continue_b93:
        v140 = *(uint64_u *)local_468 + 1;
        *(uint64_u *)local_468 = v140;
        v167 = rol32(v141, 1);
        local_480 = v167;
        v142 = v142 + 16;
        *(uint64_u *)local_450 = v142;
        v143 = v144 - 1;
        local_488 = v143;
        v141 = v167;
    } while (v144 != 1);
    return;
}
