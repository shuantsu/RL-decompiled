/* sub_1406bdbf0 @ 0x1406bdbf0
 * 5203 bytes, 94 blocks, 1053 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbb90, unwind sub_1419cbbb0, unwind sub_1419cbbe0, unwind sub_1419cbc10
 * calls:
 *   0x1406bdc7b TryEnterCriticalSection (import)
 *   0x1406bdc89 EnterCriticalSection (import)
 *   0x1406bdc9d LeaveCriticalSection (import)
 *   0x1406bdd25 memmove (import)
 *   0x1406bdd39 sub_1402d7bd0
 *   0x1406bdd5f sub_140324c10
 *   0x1406bdd6c LeaveCriticalSection (import)
 *   0x1406bdd7c sub_14058ff30
 *   0x1406bdd9c sub_1409c7040
 *   0x1406bddad (indirect)
 *   0x1406bddc7 (indirect)
 *   0x1406bde18 (indirect)
 *   0x1406bde46 (indirect)
 *   0x1406bde8d sub_140550340
 *   0x1406bde9a atexit
 *   0x1406bdec3 (indirect)
 *   0x1406bdf0a sub_140550340
 *   0x1406bdf17 atexit
 *   0x1406bdf39 (indirect)
 *   0x1406bdfb9 tanf (import)
 *   0x1406be1d5 (indirect)
 *   0x1406be254 sub_140a4b580
 *   0x1406be2cd sub_140437600
 *   0x1406be4ff tanf (import)
 *   0x1406be587 sub_14038f5c0
 *   0x1406be720 class_141b5d378::class_141b5d378
 *   0x1406be750 sub_140324820
 *   0x1406be787 sub_140324c10
 *   0x1406be7ba sub_1402dae00
 *   0x1406be7cc sub_140324820
 *   0x1406be7eb sub_140324820
 *   0x1406be809 sub_140324820
 *   0x1406be88b sub_1402d7bd0
 *   0x1406be8b3 sub_140324c10
 *   0x1406be8d4 sub_14038f5c0
 *   0x1406be912 sub_140a6d420
 *   0x1406be987 sub_140a7ec90
 *   0x1406bea7a InitializeCriticalSection (import)
 *   0x1406bea8c SetCriticalSectionSpinCount (import)
 *   0x1406beac2 sub_140a12b20
 *   0x1406beaf8 sub_140a12b20
 *   0x1406beb35 sub_140a12b20
 *   0x1406beb72 sub_140a12b20
 *   0x1406beb79 sub_14041a690
 *   0x1406beb92 (indirect)
 *   0x1406bebdb sub_140550340
 *   0x1406bebe8 atexit
 *   0x1406bec0a (indirect)
 *   0x1406bec55 sub_140550340
 *   0x1406bec62 atexit
 *   0x1406bec84 (indirect)
 *   0x1406bec99 (indirect)
 *   0x1406becc2 sub_140a12880
 *   0x1406beceb sub_140a12880
 *   0x1406becfa (indirect)
 *   0x1406bed09 (indirect)
 *   0x1406bed2c sub_140a17c80
 *   0x1406bed40 (indirect)
 *   0x1406bed5c DeleteCriticalSection (import)
 *   0x1406bed99 sub_140324820
 *   0x1406bedc4 sub_140324820
 *   0x1406bede3 sub_140324820
 *   0x1406bedf6 sub_140438410
 *   0x1406bee0e sub_140324820
 *   0x1406bee2d sub_140324820
 *   0x1406bee4c sub_140324820
 *   0x1406bee6b sub_140324820
 *   0x1406bee8a sub_140324820
 *   0x1406beeb8 (indirect)
 *   0x1406beedc (indirect)
 *   0x1406beee9 (indirect)
 *   0x1406beef2 sub_140a6f4d0
 *   0x1406beeff sub_1417096b8
 *   0x1406bef10 TryEnterCriticalSection (import)
 *   0x1406bef1e EnterCriticalSection (import)
 *   0x1406bef3c sub_1402d7bd0
 *   0x1406bef5e sub_140324c10
 *   0x1406bef73 LeaveCriticalSection (import)
 *   0x1406befa1 sub_1403933c0
 *   0x1406befc9 sub_140a4e210
 *   0x1406befd6 sub_1409c80f0
 *   0x1406befe5 __security_check_cookie
 * structure: 45 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 29 loads from read-only memory folded
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141b87290 g_141b87290 stored
 *   0x141b94440 g_141b94440 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 *   0x1422dc4dc g_1422dc4dc read|write 4
 *   0x1423c1880 g_1423c1880 read|addr|arg|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   (29 more)
 * interface:
 *   signature: void sub_1406bdbf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406bdbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_0) == 128, "");

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_1406bdbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_32) == 112, "");

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_1406bdbf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    union { uint32_t f0x520_32; float f0x520_f32; };
    union { uint32_t f0x524_32; float f0x524_f32; };
    union { uint32_t f0x528_32; float f0x528_f32; };
    union { uint32_t f0x52c_32; float f0x52c_f32; };
    uint8_t _pad_0x530[36];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_33) == 1368, "");

struct s_140a6d420_0; /* likely: accessed elsewhere (types.h) */

struct s_1406bdbf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_34) == 292, "");

struct s_1406bdbf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_35) == 68, "");

struct s_1406bdbf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_36) == 48, "");

struct s_1406bdbf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bdbf0_37) == 56, "");

// 0x1406bdbf0 sub_1406bdbf0 (5203 bytes)
// likely: that there is no result (heuristic)
void sub_1406bdbf0(struct s_1406bdbf0_0 *a1)
{
    void *v1, *v3, *v8, *v10, *v11, *v12, *v14, *v16, *v37, *v70, *v80, *v82, *v84, *v85, *v87, *v89,
        *v90, *v104, *v105, *v106;
    uint32_t v2, v13, v15, v59, v61, v74, v81, v83;
    uint64_t v4, v5, v9, v26, v38, v62, v63, v64, v65, v66, v71, v78, v79, v86, v88, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v110, v111, v113;
    struct s_14058ff30_0 *v6;
    struct s_1406bdbf0_32 *v7;
    int32_t v17, v18, v67, v68, v69, v75, v91, v107, v108, v109;
    float v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v55, v56, v57;
    uint128_t v21, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct class_141b5d378 *v58;
    struct s_1406bdbf0_33 *v60;
    struct s_140a6d420_0 *v72;
    struct s_1406bdbf0_34 *v73;
    int64_t v76, v77;
    struct s_1406bdbf0_35 *v112;
    struct s_1406bdbf0_36 *v114;
    uint32_t local_6c8;
    uint64_t local_648;
    uint32_t local_640;
    uint32_t local_638;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint32_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint8_t local_5f8[8];
    uint8_t local_5f0[8];
    uint8_t local_5e8[16];
    uint8_t local_5d8[8];
    uint32_t local_5d0;
    uint128_t local_5c8;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint64_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[16];
    uint32_t local_548;
    uint64_t local_544;
    uint64_t local_53c;
    uint32_t local_534;
    uint64_t local_530;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint32_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint32_t local_4b0;
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_470;
    uint64_t local_428;
    uint8_t local_420[8];
    uint8_t local_418[16];
    uint64_t local_408;
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_248;
    uint64_t local_238;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint8_t local_210[40];
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1a8[32];
    uint64_t local_188;
    uint64_t local_168;
    uint32_t local_160;

    *(uint32_u *)local_5f0 = 0;
    *(ptr_u *)local_5f8 = a1;
    v1 = (void *)a1 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x38_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        *(uint128_u *)local_3d8 = *(uint128_u *)v3;
        *(uint128_u *)local_3c8 = *(uint128_u *)(v3 + 16);
        *(uint128_u *)local_3b8 = *(uint128_u *)(v3 + 32);
        *(uint128_u *)local_3a8 = *(uint128_u *)(v3 + 48);
        *(uint128_u *)local_398 = *(uint128_u *)(v3 + 64);
        *(uint128_u *)local_388 = *(uint128_u *)(v3 + 80);
        *(uint128_u *)local_378 = *(uint128_u *)(v3 + 96);
        *(uint128_u *)local_368 = *(uint128_u *)(v3 + 112);
        *(uint128_u *)local_358 = *(uint128_u *)(v3 + 128);
        *(uint128_u *)local_348 = *(uint128_u *)(v3 + 144);
        if (v2 != 1) {
            memmove(v3, v3 + 160, (int64_t)(int32_t)(v2 - 1) * 160) /* likely */;
        }
        a1->f0x38_32 = a1->f0x38_32 - 1;
        v4 = sub_1402d7bd0(a1->f0x38_32, a1->f0x3c_32, 160);
        if ((uint32_t)v4 != a1->f0x3c_32) {
            a1->f0x3c_32 = v4;
            v5 = a1->f0x30_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a1->f0x30_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 5, 8) /* likely */;
            }
        }
        LeaveCriticalSection(v1) /* likely */;
        v6 = *(ptr_u *)local_348;
        v7 = (struct s_1406bdbf0_32 *)sub_14058ff30(v6);
        v8 = v7 == NULL ? NULL : (void *)v7 + 104;
        sub_1409c7040(local_1a8, v8, 0);
        *(uint64_u *)local_5f8 = 0;
        v9 = VCALL(&v7->f0x68_64, 1)((void *)v7 + 104) /* likely */;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 153)(v10, *(uint64_u *)v9, 0) /* likely */;
        local_508 = u128(0x3f80000000000000, 0x3f80000000000000);
        *(uint64_u *)((void *)v6 + 356) = 0x3f80000000000000;
        *(uint64_u *)((void *)v6 + 364) = 0x3f80000000000000;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 93)(v11, 0, 0, 0.0, *(uint32_u *)local_3d8, *(uint32_u *)&local_3d8[4], 0x3f800000) /* likely */;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 176)(v12, 1, &local_508, 1, 0x3f800000, 0, 0) /* likely */;
        v13 = *(uint32_u *)&g_1424f4240;
        if (((uint8_t)v13 & 1) == 0) {
            *(uint32_u *)&g_1424f4240 = v13 | 1;
            *(uint128_u *)&g_1424f4220 = 0;
            *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
            *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
            *(uint64_u *)&g_1424f4238 = 0;
            sub_140550340(&g_1424f4210);
            atexit(sub_141a056c0);
        }
        if ((*(uint8_t *)&g_1424f4230 & 1) == 0) {
            for (;;) {
            }
        }
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 150)(v14, *(uint64_u *)&g_1424f4238) /* likely */;
        v15 = *(uint32_u *)&g_1424f5750;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint32_u *)&g_1424f5750 = v15 | 1;
            *(uint128_u *)&g_1424f5730 = 0;
            *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
            *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
            *(uint64_u *)&g_1424f5748 = 0;
            sub_140550340(&g_1424f5720);
            atexit(sub_141a076b0);
        }
        if ((*(uint8_t *)&g_1424f5740 & 1) == 0) {
            for (;;) {
            }
        }
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 149)(v16, *(uint64_u *)&g_1424f5748) /* likely */;
        v17 = *(uint32_u *)&local_368[8] + *(uint32_u *)&local_398[8];
        v18 = *(uint32_u *)&local_368[4] + *(uint32_u *)&local_398[4];
        *(uint32_u *)local_5d8 = *(uint32_u *)local_368 + *(uint32_u *)local_398;
        *(uint32_u *)&local_5d8[4] = v18;
        local_5d0 = v17;
        if (*(uint32_u *)&local_3d8[8] == 0) {
            *(uint32_u *)local_5f8 = *(uint32_u *)&local_388[4];
            *(uint32_u *)local_5f0 = *(uint32_u *)local_388;
            v19 = 0.0f;
            v20 = *(float_u *)&local_398[12];
        } else {
            v20 = *(float_u *)&local_3b8[4];
            *(uint32_u *)local_5f0 = *(uint32_u *)&local_3b8[8];
            *(uint32_u *)local_5f8 = *(uint32_u *)&local_3b8[12];
            v21 = tanf(*(float_u *)local_3b8 * 0.5f * 0.017453292f, 0.0) /* likely */;
            v19 = as_f32(as_u32(*(float_u *)&local_3a8[12] / as_f32((uint32_t)v21)) ^ 0x80000000);
        }
        v22 = *(float_u *)&local_378[4] + *(float_u *)&local_388[8] + v19;
        v23 = *(float_u *)&local_378[8] + *(float_u *)&local_388[12] + 0.0f;
        v24 = *(float_u *)&local_378[12] + *(float_u *)local_378 + 0.0f;
        v25 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v17 >> 2) & 0x3fff) << 2));
        v26 = *(int32_u *)local_5d8;
        v27 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v26 >> 2) & 0x3fff) << 2));
        v28 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v18 >> 2) & 0x3fff) << 2));
        v29 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)((int64_t)v17 + 16384) >> 2) & 0x3fff) << 2));
        v30 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v26 + 0x4000) >> 2) & 0x3fff) << 2));
        v31 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)((int64_t)v18 + 16384) >> 2) & 0x3fff) << 2));
        v32 = v27 * v25;
        v33 = v27 * v29;
        v34 = (v32 * v31 - v28 * v29) * v23 + v30 * v31 * v22 - (v28 * v25 + v33 * v31) * v24 + *(float_u *)&g_1423e7980 + v20;
        *(float_u *)&local_398[12] = v34;
        v35 = (v31 * v29 + v32 * v28) * v23 + v30 * v28 * v22 + (v25 * v31 - v33 * v28) * v24 + *(float_u *)&g_1423e7984 + *(float_u *)local_5f0;
        *(float_u *)local_388 = v35;
        v36 = v27 * v22 - v30 * v25 * v23 + v30 * v29 * v24 + *(float_u *)&g_1423e7988 + *(float_u *)local_5f8;
        *(float_u *)&local_388[4] = v36;
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 81)(v37, v26, (int64_t)v17, g_1423c1880) /* likely */;
        *(uint128_u *)local_5e8 = *(uint128_u *)&g_142501d48 | *(uint128_u *)&g_142501df8;
        sub_140a4b580(&local_4b8, v8, *(uint64_u *)&local_3c8[8], local_5e8, 0, 0, 0, 0, 0, 0, 1, 1, 0x3f800000, 0, 0);
        local_470 = *(uint64_u *)local_3c8 != 0 ? 0 : local_470;
        local_588 = 0x3f800000;
        local_578 = 0x3f80000000000000;
        local_568 = u128(0x3f800000, 0x0);
        *(uint32_u *)local_558 = as_u32(v34) ^ 0x80000000;
        *(uint32_u *)&local_558[4] = as_u32(v35) ^ 0x80000000;
        *(uint32_u *)&local_558[8] = as_u32(v36) ^ 0x80000000;
        *(uint32_u *)&local_558[12] = 0x3f800000;
        v38 = sub_140437600(local_1e8, local_5d8);
        v39 = *(uint128_u *)(v38 + 16);
        v40 = *(uint128_u *)(v38 + 32);
        v41 = *(uint128_u *)(v38 + 48);
        v42 = *(uint128_u *)v38;
        v43 = local_588;
        v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v42), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v41));
        v45 = local_578;
        v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), v42), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v41));
        v47 = local_568;
        v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v42), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v41));
        v49 = *(uint128_u *)local_558;
        v50 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v42), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v41));
        local_588 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        local_578 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        local_568 = v51;
        v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        *(uint128_u *)local_558 = v52;
        v53 = v_sitof32x4((uint128_t)*(uint32_u *)&local_3d8[4]);
        v54 = v_sitof32x4((uint128_t)*(uint32_u *)local_3d8);
        v55 = as_f32((uint32_t)tanf(*(float_u *)local_3b8 * 3.1415927f / 360.0f, local_5d8, v51, v52) /* likely */);
        local_548 = as_u32(1.0f / v55);
        local_544 = 0;
        local_53c = 0;
        local_534 = as_u32(as_f32((uint32_t)v54) / v55 / as_f32((uint32_t)v53));
        local_530 = 0;
        local_528 = u128(0x3f8000003f7fbe77, 0x0);
        local_518 = u128(0xbeffbe77, 0x0);
        if (*(uint32_u *)&g_1424f69d8 != 0) {
            v56 = 0.999f;
            v57 = -0.4995f;
        } else {
            v56 = 0.0009999871f;
            v57 = 0.4995f;
        }
        v58 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
        *(ptr_u *)local_5d8 = v58;
        if (v58 == NULL) {
            v59 = 0;
            v60 = NULL;
        } else {
            local_1d8 = 0;
            local_1d0 = 0;
            local_4f8 = 0;
            *(uint32_u *)local_5f8 = *(uint32_u *)local_5f8 | 0x1f;
            *(ptr_u *)local_5f0 = &local_428;
            local_428 = 0;
            *(uint64_u *)local_420 = 0;
            local_408 = 0;
            *(uint64_u *)local_400 = 0;
            local_3f8 = 0;
            local_3e8 = 0;
            local_3e0 = 0;
            *(uint32_u *)local_5f0 = 3;
            local_4e8 = 0;
            local_5c8 = 0;
            *(uint64_u *)local_5e8 = 0;
            *(uint32_u *)&local_5e8[8] = 0;
            local_608 = 0;
            local_610 = (uint64_t)local_1e8;
            local_618 = 0;
            local_620 = (uint64_t)&local_4f8;
            local_628 = 1;
            local_630 = (uint64_t)local_5e8;
            local_638 = 0;
            local_640 = 0x3f800000;
            local_648 = (uint64_t)local_5f8;
            v60 = (struct s_1406bdbf0_33 *)class_141b5d378__ctor(v58, &local_4b8, 0, 0xffffffff, 0, 0, 0, *(uint64_u *)local_358, *(uint64_u *)&local_358[8], 0, 0, 0, (uint32_t)v54, (uint32_t)v53, &local_588, &local_548, &local_5c8, &local_4e8, &g_1422b1520, &local_428, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
            v59 = 3;
        }
        if (((uint8_t)v59 & 2) != 0) {
            v61 = v59 & 0xfffffffd;
            *(uint32_u *)local_5f0 = v61;
            local_3e0 = 0;
            v62 = local_3e8;
            if (v62 != 0) {
                sub_140324820(v62) /* likely */;
                local_3e8 = 0;
            }
            *(uint32_u *)local_420 = 0;
            if (*(uint32_u *)&local_420[4] != 0) {
                *(uint32_u *)&local_420[4] = 0;
                v63 = local_428;
                if (v63 != 0) {
                    local_428 = sub_140324c10(v63, 0, 8) /* likely */;
                }
            }
            local_3f8 = 0;
            *(uint32_u *)local_400 = 0;
            if (*(uint32_u *)&local_400[4] != 0) {
                *(uint32_u *)&local_400[4] = 0;
                sub_1402dae00(local_418, 0);
            }
            v64 = local_408;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                local_408 = 0;
            }
            *(uint64_u *)local_420 = 0;
            v65 = local_428;
            if (v65 == 0) {
                v59 = v61;
            } else {
                sub_140324820(v65) /* likely */;
                local_428 = 0;
                v59 = v61;
            }
        }
        if (((uint8_t)v59 & 1) != 0) {
            v66 = local_1d8;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
                local_1d8 = 0;
            }
        }
        if (*(uint32_u *)&g_1424f69d8 != 0) {
            v60->f0x52c_f32 = v60->f0x52c_f32 - 0.0001f;
        } else {
            v60->f0x520_f32 = v57;
            v60->f0x524_f32 = v56;
            v60->f0x528_f32 = 1.0f / v57;
            v60->f0x52c_f32 = v56 / v57 - 1e-8f;
        }
        v60->f0x554_32 = 1;
        v67 = local_4b0;
        v68 = v67 + 1;
        local_4b0 = v68;
        v69 = local_4ac;
        if (v68 <= v69) {
            v70 = (void *)local_4b8;
        } else {
            v71 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 8);
            local_4ac = v71;
            v70 = (void *)local_4b8;
            if (v70 != NULL || (int32_t)v71 >= 1) {
                v70 = (void *)sub_140324c10(v70, (uint32_t)(v71 << 3), 8) /* likely */;
                local_4b8 = (uint64_t)v70;
            }
        }
        *(ptr_u *)(v70 + ((int64_t)v67 << 3)) = v60;
        v72 = (struct s_140a6d420_0 *)sub_14038f5c0(0x82a0) /* likely */;
        *(ptr_u *)local_5d8 = v72;
        if (v72 == NULL) {
            v73 = NULL;
        } else {
            v73 = (struct s_1406bdbf0_34 *)sub_140a6d420(v72, &local_4b8, local_188, (int64_t)(int32_t)(local_160 - 1) * 80 + local_168, 0);
        }
        v73->f0x120_32 = 1;
        v73->f0x11c_32 = 0;
        local_5b8 = (uint64_t)&g_1424f6920;
        local_5b0 = *(uint64_u *)&g_1424f6930;
        local_5a8 = *(uint64_u *)&g_1424f6948;
        local_5a0 = 0;
        local_598 = *(uint64_u *)&g_1424f6950;
        *(ptr_u *)&g_1424f6950 = &local_5b8;
        *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
        v74 = *(uint32_u *)&g_1422dc4dc;
        *(uint32_u *)&g_1422dc4dc = 0xbf800000;
        sub_140a7ec90(v73);
        *(uint32_u *)&g_1422dc4dc = v74;
        if (*(uint32_u *)&g_1424f69d8 != 0) {
            *(uint64_u *)local_5e8 = 0;
            *(uint64_u *)&local_5e8[8] = 0x3f80000000000000;
            *(uint64_u *)local_3d8 = 0;
            *(uint64_u *)&local_3d8[8] = 0;
            *(uint64_u *)local_3c8 = 0;
            *(uint64_u *)&local_3c8[8] = 0;
            *(uint64_u *)local_3b8 = 0;
            *(uint64_u *)&local_3b8[8] = 0;
            *(uint64_u *)local_3a8 = 0;
            *(uint64_u *)&local_3a8[8] = 0;
            *(uint32_u *)local_398 = 0;
            *(uint64_u *)&local_398[8] = 0;
            *(uint64_u *)local_388 = 0;
            *(uint32_u *)&local_388[8] = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
            v75 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
            *(uint32_u *)&local_388[12] = ((v75 >> 31) & v75) + 65535;
            local_318 = 0;
            local_310 = 0;
            local_248 = 0;
            local_238 = 0;
            local_228 = 0;
            *(uint64_u *)local_220 = 0;
            local_218 = (uint64_t)&g_141a68380;
            InitializeCriticalSection(local_210, (uint32_t)v75) /* likely */;
            SetCriticalSectionSpinCount(local_210, 4000) /* likely */;
            *(uint64_u *)local_5f8 = 0;
            local_5c8 = u128(0x3f80000000000000, 0xbf800000bf800000);
            local_6c8 = 0xffffffff;
            v76 = sub_140a12b20(local_3d8, &local_5c8, local_5f8, local_5e8);
            *(uint64_u *)local_5f8 = 0x3f800000;
            local_5c8 = u128(0x3f80000000000000, 0xbf8000003f800000);
            local_6c8 = 0xffffffff;
            v77 = sub_140a12b20(local_3d8, &local_5c8, local_5f8, local_5e8);
            *(uint32_u *)local_5f8 = 0;
            *(uint32_u *)&local_5f8[4] = 0x3f800000;
            local_5c8 = u128(0x3f80000000000000, 0x3f800000bf800000);
            local_6c8 = 0xffffffff;
            *(uint32_u *)local_5f8 = (uint32_t)sub_140a12b20(local_3d8, &local_5c8, local_5f8, local_5e8);
            *(uint32_u *)local_5f0 = 0x3f800000;
            *(uint32_u *)&local_5f0[4] = 0x3f800000;
            local_5c8 = u128(0x3f80000000000000, 0x3f8000003f800000);
            local_6c8 = 0xffffffff;
            v78 = (uint32_t)sub_140a12b20(local_3d8, &local_5c8, local_5f0, local_5e8);
            v79 = sub_14041a690();
            v80 = *(ptr_u *)&g_1424f43b0;
            VCALL(v80, 151)(v80, v79) /* likely */;
            v81 = *(uint32_u *)&g_1424f4398;
            if (((uint8_t)v81 & 1) == 0) {
                *(uint32_u *)&g_1424f4398 = v81 | 1;
                *(uint128_u *)&g_1424f4378 = 0;
                *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
                *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
                *(uint64_u *)&g_1424f4390 = 0;
                sub_140550340(&g_1424f4368);
                atexit(sub_141a055d0);
            }
            if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
                for (;;) {
                }
            }
            v82 = *(ptr_u *)&g_1424f43b0;
            VCALL(v82, 149)(v82, *(uint64_u *)&g_1424f4390) /* likely */;
            v83 = *(uint32_u *)&g_1424f3858;
            if (((uint8_t)v83 & 1) == 0) {
                *(uint32_u *)&g_1424f3858 = v83 | 1;
                *(uint128_u *)&g_1424f3838 = 0;
                *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
                *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
                *(uint64_u *)&g_1424f3850 = 0;
                sub_140550340(&g_1424f3828);
                atexit(sub_141a03de0);
            }
            if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
                for (;;) {
                }
            }
            v84 = *(ptr_u *)&g_1424f43b0;
            VCALL(v84, 91)(v84, *(uint64_u *)&g_1424f3850) /* likely */;
            v85 = *(ptr_u *)&g_1424f43b0;
            VCALL(v85, 156)(v85, 8) /* likely */;
            v86 = (uint32_t)v76;
            sub_140a12880(local_3d8, v86, (uint32_t)v77, v78, *(uint64_u *)&g_1424fef00, 0);
            sub_140a12880(local_3d8, v86, v78, *(uint32_u *)local_5f8, *(uint64_u *)&g_1424fef00, 0);
            v87 = (void *)local_4a8;
            v88 = VCALL(v87, 3)(v87) /* likely */;
            v89 = (void *)local_4a8;
            sub_140a17c80(local_3d8, &g_1422b4bf0, (uint32_t)VCALL(v89, 2)(v89) /* likely */, (uint32_t)v88, 0, 0x3f800000);
            v90 = *(ptr_u *)&g_1424f43b0;
            VCALL(v90, 156)(v90, 15) /* likely */;
            local_218 = (uint64_t)&g_141a68380;
            DeleteCriticalSection(local_210) /* likely */;
            local_218 = (uint64_t)&g_141a68378;
            v91 = *(uint32_u *)local_220;
            if (v91 >= 1) {
                v92 = 0;
                v93 = v91;
                do {
                    v94 = v92 + local_228;
                    *(uint64_u *)(v94 + 8) = 0;
                    v95 = *(uint64_u *)v94;
                    if (v95 != 0) {
                        sub_140324820(v95) /* likely */;
                        *(uint64_u *)v94 = 0;
                    }
                    v92 = v92 + 32;
                    v93 = v93 - 1;
                } while (v93 != 0);
            }
            *(uint64_u *)local_220 = 0;
            v96 = local_228;
            if (v96 != 0) {
                sub_140324820(v96) /* likely */;
                local_228 = 0;
            }
            local_238 = 0;
            v97 = local_248;
            if (v97 != 0) {
                sub_140324820(v97) /* likely */;
                local_248 = 0;
            }
            sub_140438410(local_378);
            *(uint64_u *)local_388 = 0;
            v98 = *(uint64_u *)&local_398[8];
            if (v98 != 0) {
                sub_140324820(v98) /* likely */;
                *(uint64_u *)&local_398[8] = 0;
            }
            *(uint64_u *)&local_3a8[8] = 0;
            v99 = *(uint64_u *)local_3a8;
            if (v99 != 0) {
                sub_140324820(v99) /* likely */;
                *(uint64_u *)local_3a8 = 0;
            }
            *(uint64_u *)&local_3b8[8] = 0;
            v100 = *(uint64_u *)local_3b8;
            if (v100 != 0) {
                sub_140324820(v100) /* likely */;
                *(uint64_u *)local_3b8 = 0;
            }
            *(uint64_u *)&local_3c8[8] = 0;
            v101 = *(uint64_u *)local_3c8;
            if (v101 != 0) {
                sub_140324820(v101) /* likely */;
                *(uint64_u *)local_3c8 = 0;
            }
            *(uint64_u *)&local_3d8[8] = 0;
            v102 = *(uint64_u *)local_3d8;
            if (v102 != 0) {
                sub_140324820(v102) /* likely */;
            }
        }
        local_4d8 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_4c8 = 0xffffffff;
        local_4c0 = 0;
        v103 = VCALL(&v7->f0x68_64, 1)((void *)v7 + 104) /* likely */;
        v104 = *(ptr_u *)&g_1424f43b0;
        VCALL(v104, 63)(v104, *(uint64_u *)v103, 1, &local_4d8) /* likely */;
        v105 = *(ptr_u *)&g_1424f43b0;
        VCALL(v105, 82)(v105) /* likely */;
        sub_140a6f4d0(v73);
        sub_14038f780();
        *(ptr_u *)local_5d8 = (void *)a1 + 64;
        v106 = (void *)a1 + 72;
        if ((uint32_t)TryEnterCriticalSection(v106) /* likely */ == 0) {
            EnterCriticalSection(v106) /* likely */;
        }
        v107 = a1->f0x78_32;
        v108 = v107 + 1;
        a1->f0x78_32 = v108;
        v109 = a1->f0x7c_32;
        if (v108 > v109) {
            v110 = sub_1402d7bd0((uint32_t)v108, (uint32_t)v109, 8);
            a1->f0x7c_32 = v110;
            v111 = a1->f0x70_64;
            if (v111 != 0 || (int32_t)v110 >= 1) {
                a1->f0x70_64 = sub_140324c10(v111, (uint32_t)(v110 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x70_64 + ((int64_t)v107 << 3)) = v6;
        LeaveCriticalSection(v106) /* likely */;
        v112 = (struct s_1406bdbf0_35 *)local_5b8;
        if (v112 != NULL && local_5a0 == 0) {
            local_5a0 = 1;
            v112->f0x40_32 = v112->f0x40_32 - 1;
            v113 = local_5a8;
            v114 = (struct s_1406bdbf0_36 *)local_5b8;
            if (v113 != v114->f0x28_64) {
                sub_1403933c0(v114, v113);
                v114 = (struct s_1406bdbf0_36 *)local_5b8;
            }
            v114->f0x10_64 = local_5b0;
            *(uint64_u *)(local_5b8 + 48) = local_598;
            local_5b0 = 0;
        }
        sub_140a4e210(&local_4b8);
        sub_1409c80f0(local_1a8);
    } else {
        LeaveCriticalSection(v1, __noarg, v2) /* likely */;
    }
    return;
}
