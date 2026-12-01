/* sub_140a809f0 @ 0x140a809f0
 * 2680 bytes, 34 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9f70
 * calls:
 *   0x140a80a70 (indirect)
 *   0x140a80a7c (indirect)
 *   0x140a80a8b sub_140a8ad60
 *   0x140a80a97 sub_140a8b5f0
 *   0x140a80b0a (indirect)
 *   0x140a80b38 (indirect)
 *   0x140a80b57 sub_140a78980
 *   0x140a80baa sub_140550340
 *   0x140a80bb7 atexit
 *   0x140a80bdb (indirect)
 *   0x140a80c1b sub_140550340
 *   0x140a80c28 atexit
 *   0x140a80c4c (indirect)
 *   0x140a80cc9 (indirect)
 *   0x140a80cdc (indirect)
 *   0x140a80cf3 (indirect)
 *   0x140a80d29 (indirect)
 *   0x140a80d68 (indirect)
 *   0x140a80d83 sub_140a6c010
 *   0x140a80db9 sub_140a17c80
 *   0x140a80dff sub_140a8f250
 *   0x140a80e04 sub_140450250
 *   0x140a80e1d (indirect)
 *   0x140a80e7e (indirect)
 *   0x140a80e88 sub_14041a910
 *   0x140a80ea6 (indirect)
 *   0x140a80ec3 (indirect)
 *   0x140a80ed0 sub_1404343a0
 *   0x140a80fb0 sub_140a12b20
 *   0x140a8101b sub_140a12b20
 *   0x140a81083 sub_140a12b20
 *   0x140a810ea sub_140a12b20
 *   0x140a81112 sub_140a12880
 *   0x140a81136 sub_140a12880
 *   0x140a81159 (indirect)
 *   0x140a81165 (indirect)
 *   0x140a8135d (indirect)
 *   0x140a81377 (indirect)
 *   0x140a813a1 sub_140a17c80
 *   0x140a813ae sub_140438d50
 *   0x140a813d2 (indirect)
 *   0x140a813ec (indirect)
 *   0x140a813f7 class_141b7b258::~class_141b7b258
 *   0x140a81406 __security_check_cookie
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141b87240 g_141b87240 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   0x1424f5748 g_1424f5748 read|write 8
 *   (5 more)
 * interface:
 *   signature: void sub_140a809f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a809f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a809f0_0) == 164, "");

struct s_140a809f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a809f0_32) == 1224, "");

// 0x140a809f0 sub_140a809f0 (2680 bytes)
// likely: that there is no result (heuristic)
void sub_140a809f0(struct s_140a809f0_0 *a1)
{
    void *v1, *v3, *v11, *v12, *v17, *v19, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v37, *v39,
        *v42, *v43, *v53, *v54, *v57, *v60, *v64, *v66, *v82, *v84, *v86, *v88;
    uint64_t v2, v4, v5, v7, v15, v20, v21, v36, v38, v40, v41, v44, v47, v55, v62, v83, v85, v87;
    int32_t v6, v13, v22, v34, v45, v63;
    uint32_t v8, v9, v10, v14, v16, v18, v24, v25, v26, v35, v68, v73;
    float v46, v48, v49, v50, v51, v52, v56, v59;
    int64_t v58, v61, v65, v67;
    uint128_t v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81;
    uint32_t local_478;
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint32_t local_448;
    uint32_t local_444;
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint32_t local_408;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint64_t local_3e8;
    uint128_t local_3d8;
    uint32_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint128_t local_3a8;
    uint64_t local_398;
    uint32_t local_390;
    uint8_t local_388[32];
    uint8_t local_318[16];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[496];

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 3)(v1) /* likely */;
    v3 = (void *)a1->f0x18_64;
    v4 = VCALL(v3, 2)(v3) /* likely */;
    sub_140a8ad60(&g_142505eb0, (uint32_t)v4, (uint32_t)v2);
    sub_140a8b5f0(&g_142505eb0);
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + a1->f0x98_64;
            v8 = *(uint32_u *)(v7 + 132);
            v9 = *(uint32_u *)(v7 + 128);
            v10 = *(uint32_u *)(v7 + 136) + v9;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 93)(v11, v9, v8, v10, v10, *(uint32_u *)(v7 + 140) + v8, 0x3f800000) /* likely */;
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 176)(v12, 1, &g_1422b1520, 0, 0x3f800000, 0, 0) /* likely */;
            v13 = v6 + 1;
            v5 = v5 + 5248;
            v6 = v13;
        } while (v6 < (int32_t)a1->f0xa0_32);
    }
    sub_140a78980(a1);
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(uint32_u *)&g_1424f5750;
        if (((uint8_t)v16 & 1) == 0) {
            *(uint32_u *)&g_1424f5750 = v16 | 1;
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
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 149)(v17, *(uint64_u *)&g_1424f5748) /* likely */;
        v18 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v18 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v18 | 1;
            *(uint128_u *)&g_1424f3800 = 0;
            *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
            *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
            *(uint64_u *)&g_1424f3818 = 0;
            sub_140550340(&g_1424f37f0);
            atexit(sub_141a03d40);
        }
        if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
            for (;;) {
            }
        }
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 151)(v19, *(uint64_u *)&g_1424f3818) /* likely */;
        if ((int32_t)a1->f0xa0_32 < 1) goto continue_b17;
        v20 = v14;
        *(uint64_u *)local_450 = v20 * 496;
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)(a1->f0x98_64 + v21);
            v24 = *(uint32_u *)(v23 + 132);
            v25 = *(uint32_u *)(v23 + 128);
            v26 = *(uint32_u *)(v23 + 136) + v25;
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 93)(v27, v25, v24, v26, v26, *(uint32_u *)(v23 + 140) + v24, 0x3f800000) /* likely */;
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 144)(v28, v23) /* likely */;
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 119)(v29, v23 + 4640) /* likely */;
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 176)(v30, 0, &g_1422b1540, 1, 0x3f800000, 1, 0) /* likely */;
            v31 = (void *)a1->f0x0_64;
            if (*(uint32_u *)(v23 + 1456) != 0) {
                v32 = v31 + 5424;
                v33 = *(ptr_u *)(v31 + v15 + 5424);
            } else {
                v32 = v31 + 5528;
                v33 = *(ptr_u *)(v31 + v15 + 5528);
            }
            ((fn_t)*(uint64_u *)v33)(v32 + v20 * 5928, v23, v23 + 1552) /* likely */;
            sub_140a6c010(v23, local_458, v20, 1, 1);
            sub_140a17c80(v23 + (*(uint64_u *)local_450 + 2544), v23 + 704, f32_to_i64_trunc(*(float_u *)(v23 + 120)), f32_to_i64_trunc(*(float_u *)(v23 + 124)), 1, 0x3f800000);
            v34 = v22 + 1;
            v21 = v21 + 5248;
            v22 = v34;
        } while (v22 < (int32_t)a1->f0xa0_32);
    continue_b17:
        v35 = v14 + 1;
        v14 = v35;
        v15 = v15 + 5928;
    } while (v14 < 4);
    sub_140a8f250(&g_142505eb0);
    v36 = sub_140450250();
    v37 = *(ptr_u *)&g_1424f43b0;
    VCALL(v37, 149)(v37, v36) /* likely */;
    local_3d8 = 0;
    local_3c8 = local_3c8 & 0xfffffffe;
    local_3e8 = (uint64_t)&g_141b7b2c0;
    local_3c0 = 0;
    local_3b8 = 0;
    local_3b0 = 0xc7efffffe0000000;
    local_3a8 = 0;
    local_398 = 0;
    local_390 = 0;
    v38 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1216);
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 200)(v39, v38) /* likely */;
    }
    local_3c0 = v38;
    v40 = sub_14041a910();
    v41 = local_3b8;
    if (v40 != 0) {
        v42 = *(ptr_u *)&g_1424f43b0;
        VCALL(v42, 216)(v42, v40) /* likely */;
    }
    local_3b8 = v40;
    if (v41 != 0) {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 242)(v43, v41) /* likely */;
    }
    sub_1404343a0(local_2c8);
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v44 = 0;
        v45 = 0;
        do {
            v46 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
            v47 = v44 + a1->f0x98_64;
            v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v47 + 128))) / v46;
            v49 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v47 + 132))) / v49;
            v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v47 + 136))) / v46;
            v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v47 + 140))) / v49;
            local_448 = as_u32(v48);
            local_444 = as_u32(v50);
            v53 = (void *)(v47 + 104);
            local_3f8 = *(uint32_u *)v53;
            v54 = (void *)(v47 + 108);
            local_3f4 = *(uint32_u *)v54;
            local_3f0 = 0;
            local_3ec = 0x3f800000;
            local_478 = 0xffffffff;
            v55 = (uint32_t)sub_140a12b20(local_2c8, &local_3f8, &local_448, &g_1422b1520);
            v56 = v48 + v51;
            local_408 = as_u32(v56);
            local_404 = as_u32(v50);
            v57 = (void *)(v47 + 120);
            *(float_u *)local_438 = *(float_u *)v53 + *(float_u *)v57;
            *(uint32_u *)&local_438[4] = *(uint32_u *)v54;
            *(uint32_u *)&local_438[8] = 0;
            *(uint32_u *)&local_438[12] = 0x3f800000;
            local_478 = 0xffffffff;
            v58 = sub_140a12b20(local_2c8, local_438, &local_408, &g_1422b1520);
            local_400 = as_u32(v48);
            v59 = v50 + v52;
            local_3fc = as_u32(v59);
            *(uint32_u *)local_428 = *(uint32_u *)v53;
            v60 = (void *)(v47 + 124);
            *(float_u *)&local_428[4] = *(float_u *)v60 + *(float_u *)v54;
            *(uint32_u *)&local_428[8] = 0;
            *(uint32_u *)&local_428[12] = 0x3f800000;
            local_478 = 0xffffffff;
            v61 = sub_140a12b20(local_2c8, local_428, &local_400, &g_1422b1520);
            *(float_u *)local_450 = v56;
            *(float_u *)&local_450[4] = v59;
            *(float_u *)local_418 = *(float_u *)v53 + *(float_u *)v57;
            *(float_u *)&local_418[4] = *(float_u *)v60 + *(float_u *)v54;
            *(uint32_u *)&local_418[8] = 0;
            *(uint32_u *)&local_418[12] = 0x3f800000;
            local_478 = 0xffffffff;
            v62 = (uint32_t)sub_140a12b20(local_2c8, local_418, local_450, &g_1422b1520);
            sub_140a12880(local_2c8, v55, (uint32_t)v58, v62, &local_3e8, 0);
            sub_140a12880(local_2c8, v55, v62, (uint32_t)v61, &local_3e8, 0);
            v63 = v45 + 1;
            v44 = v44 + 5248;
            v45 = v63;
        } while (v45 < (int32_t)a1->f0xa0_32);
    }
    v64 = (void *)a1->f0x18_64;
    v65 = (uint32_t)VCALL(v64, 2)(v64) /* likely */;
    v66 = (void *)a1->f0x18_64;
    v67 = (uint32_t)VCALL(v66, 3)(v66) /* likely */;
    v68 = *(uint32_u *)&g_1422c2088;
    *(uint32_u *)&local_318[8] = 0;
    *(uint32_u *)&local_318[12] = 0x3f800000;
    local_448 = as_u32(1.0f / ((float)v65 * 0.5f));
    *(uint64_u *)&local_388[4] = 0;
    *(uint64_u *)&local_388[12] = 0;
    *(uint64_u *)&local_388[24] = 0;
    *(uint64_u *)local_418 = 0x3f8000003f800000;
    *(uint64_u *)&local_418[8] = 0x3f8000003f800000;
    v69 = *(uint128_u *)&local_388[16];
    v70 = insert128(v_shuffle32x4(v69, v69, 1, 0, 6, 7), as_u32(-1.0f / ((float)v67 * 0.5f)), 0, 32);
    v71 = v_shuffle32x4(v70, v70, 1, 0, 6, 7);
    v72 = v_fmul32x4(0, v71);
    *(uint64_u *)local_428 = 0x80000000;
    *(uint64_u *)&local_428[8] = 0;
    *(uint64_u *)local_438 = 0x80000000;
    *(uint64_u *)&local_438[8] = 0;
    v73 = v68 ^ 0x80000000;
    v74 = insert128(*(uint128_u *)local_318, v73, 0, 32);
    v75 = insert128(v_shuffle32x4(v74, v74, 1, 0, 6, 7), v73, 0, 32);
    v76 = v_shuffle32x4(v75, v75, 1, 0, 6, 7);
    v77 = v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v71);
    v78 = v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), u128(0x3f800000, 0x0));
    v79 = insert128(*(uint128_u *)local_388, local_448, 0, 32);
    local_308 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)local_418, v79), v72), 0), *(uint128_u *)local_428);
    v80 = v_fmul32x4(0, v79);
    local_2f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v80, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71)), 0), *(uint128_u *)local_438);
    local_2e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v80, v72), u128(0x3f800000, 0x0)), 0x80000000);
    v81 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 4, 4), v79), v77), v78), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), u128(0x3f80000000000000, 0x3f800000bf800000)));
    local_2d8 = v81;
    *(uint64_u *)local_450 = 0;
    v82 = (void *)a1->f0x18_64;
    v83 = VCALL(v82, 1)(v82, v78, v77, v81) /* likely */;
    v84 = *(ptr_u *)&g_1424f43b0;
    VCALL(v84, 153)(v84, *(uint64_u *)v83, 0) /* likely */;
    sub_140a17c80(local_2c8, &local_308, v65, v67, 0, 0x3f800000);
    sub_140438d50(local_2c8);
    local_3e8 = (uint64_t)&g_141b7b2c0;
    v85 = local_3b8;
    if (v85 != 0) {
        v86 = *(ptr_u *)&g_1424f43b0;
        VCALL(v86, 242)(v86, v85) /* likely */;
    }
    v87 = local_3c0;
    if (v87 != 0) {
        v88 = *(ptr_u *)&g_1424f43b0;
        VCALL(v88, 226)(v88, v87) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&local_3e8);
    return;
}
