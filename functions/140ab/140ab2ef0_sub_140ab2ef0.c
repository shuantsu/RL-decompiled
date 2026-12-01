/* sub_140ab2ef0 @ 0x140ab2ef0
 * 2717 bytes, 98 blocks, 601 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab2f85 sub_140a8bc30
 *   0x140ab301d (indirect)
 *   0x140ab3031 (indirect)
 *   0x140ab3048 (indirect)
 *   0x140ab3091 sub_140550340
 *   0x140ab309e atexit
 *   0x140ab30c6 (indirect)
 *   0x140ab30db (indirect)
 *   0x140ab3122 sub_140550340
 *   0x140ab312f atexit
 *   0x140ab3153 (indirect)
 *   0x140ab318a (indirect)
 *   0x140ab31ae (indirect)
 *   0x140ab31f2 sub_1404343a0
 *   0x140ab334d sub_140aae980
 *   0x140ab3385 (indirect)
 *   0x140ab3404 sub_140550340
 *   0x140ab3411 atexit
 *   0x140ab3435 (indirect)
 *   0x140ab3471 sub_1404343a0
 *   0x140ab34e8 sub_140aae980
 *   0x140ab351a (indirect)
 *   0x140ab3586 sub_140550340
 *   0x140ab3593 atexit
 *   0x140ab35b7 (indirect)
 *   0x140ab35c2 class_141d2ef90::~class_141d2ef90
 *   0x140ab361f sub_140550340
 *   0x140ab362c atexit
 *   0x140ab3650 (indirect)
 *   0x140ab3697 sub_140550340
 *   0x140ab36a4 atexit
 *   0x140ab36c8 (indirect)
 *   0x140ab36dd (indirect)
 *   0x140ab372a sub_1402d86e0
 *   0x140ab3778 sub_140550bb0
 *   0x140ab3787 sub_14054b070
 *   0x140ab37a6 sub_1402d86e0
 *   0x140ab3838 sub_14030ce40
 *   0x140ab384f sub_14054c6f0
 *   0x140ab3898 sub_140550340
 *   0x140ab38a5 atexit
 *   0x140ab38c9 (indirect)
 *   0x140ab38de (indirect)
 *   0x140ab38ec class_141d2ef90::~class_141d2ef90
 *   0x140ab3923 sub_14041a790
 *   0x140ab3935 (indirect)
 *   0x140ab3946 sub_140a8f500
 *   0x140ab3955 __security_check_cookie
 * structure: 50 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x141d2ef90 g_141d2ef90 stored
 *   0x1422fb2a4 g_1422fb2a4 read 4
 *   0x1422fb2b8 g_1422fb2b8 read 4
 *   0x1422fbf98 g_1422fbf98 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   (14 more)
 * interface:
 *   signature: void sub_140ab2ef0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab2ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab2ef0_36 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_0) == 164, "");

struct s_140ab2ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab2ef0_33 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[40];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[40];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_32) == 164, "");

struct s_140ab2ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_33) == 145, "");

struct s_140ab2ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab2ef0_35 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_34) == 164, "");

struct s_140ab2ef0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_35) == 145, "");

struct s_140ab2ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24880];
    uint32_t f0x6130_32;
    uint8_t _pad_0x6134[28];
    uint32_t f0x6150_32;
    uint8_t _pad_0x6154[8];
    uint32_t f0x615c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_36) == 24928, "");

struct s_140ab2ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_37) == 76, "");

struct s_140ab2ef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_38) == 28, "");

struct s_140ab2ef0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab2ef0_39) == 76, "");

// 0x140ab2ef0 sub_140ab2ef0 (2717 bytes)
// likely: that there is no result (heuristic)
void sub_140ab2ef0(struct s_140ab2ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v26, v31, v50, v53, v81;
    uint32_t v3, v4, v7, v8, v9, v10, v15, v18, v22, v23, v25, v38, v43, v44, v47, v48, v49, v57, v60,
        v62, v73, v75, v77;
    int32_t v5, v27, v29, v37, v42, v51, v56, v67, v74, v76, v80;
    void *v6, *v11, *v12, *v13, *v14, *v16, *v17, *v19, *v20, *v21, *v24, *v30, *v45, *v46, *v54, *v58,
        *v61, *v63, *v64, *v66, *v78, *v79, *v82;
    struct s_140ab2ef0_32 *v28;
    float v32, v33, v34, v35, v36, v40, v68, v71;
    uint8_t v39;
    struct s_140ab2ef0_33 *v41;
    struct s_140ab2ef0_34 *v52;
    struct s_140ab2ef0_35 *v55;
    struct s_140ab2ef0_36 *v59, *v65;
    struct s_140ab2ef0_37 *v69, *v70;
    struct s_140ab2ef0_39 *v72;
    uint32_t local_578;
    uint32_t local_574;
    uint64_t local_570;
    uint64_t local_568;
    uint32_t local_560;
    uint32_t local_55c;
    uint64_t local_558;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint64_t local_540;
    uint64_t local_538;
    uint8_t local_530[8];
    uint64_t local_528;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint64_t local_514;
    uint64_t local_508;
    uint64_t local_500;
    uint64_t local_4f8;
    uint32_t local_4f0;
    uint64_t local_4ec;
    uint64_t local_4e0;
    uint32_t local_4d8;
    uint8_t local_4c8[496];
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint64_t local_29c;
    uint64_t local_290;
    uint32_t local_288;
    uint8_t local_278[496];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    v1 = a2;
    local_528 = (uint64_t)a1;
    local_578 = 0;
    local_574 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return;
    }
    local_570 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a1->f0x98_64 + v2);
        if ((*(uint8_t *)(v6 + 4840) & 2) == 0) goto continue_b84;
        if (v3 == 0) {
            sub_140a8bc30(&g_142505eb0);
            local_578 = 1;
        }
        v7 = *(uint32_u *)(v6 + 128);
        v8 = *(uint32_u *)(v6 + 132);
        v9 = (*(uint32_u *)(v6 + 140) + v8) * *(uint32_u *)&g_142506004 / *(uint32_u *)&g_142505ff0;
        v10 = (*(uint32_u *)(v6 + 136) + v7) * *(uint32_u *)&g_142506000 / *(uint32_u *)&g_142505fec;
        v11 = *(ptr_u *)&g_1424f43b0;
        v12 = *(ptr_u *)v11;
        VTCALL(v12, 93)(v11, v7 * *(uint32_u *)&g_142506000 / *(uint32_u *)&g_142505fec, v8 * *(uint32_u *)&g_142506004 / *(uint32_u *)&g_142505ff0, v12, v10, v9, 0x3f800000) /* likely */;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 144)(v13, v6) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 119)(v14, v6 + 4640) /* likely */;
        v15 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v15 | 1;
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
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 151)(v16, *(uint64_u *)&g_1424f3818) /* likely */;
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 156)(v17, 3) /* likely */;
        v18 = *(uint32_u *)&g_1424f5750;
        if (((uint8_t)v18 & 1) == 0) {
            *(uint32_u *)&g_1424f5750 = v18 | 1;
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
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 149)(v19, *(uint64_u *)&g_1424f5748) /* likely */;
        local_520 = 2;
        local_51c = 1;
        local_518 = *(uint32_u *)&g_142508928;
        local_514 = 0;
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 92)(v20, &local_520) /* likely */;
        v21 = (void *)(v1 * 5928 + 5632 + a1->f0x0_64);
        v22 = v4 | (uint32_t)VCALL(v21, 0)(v21, v6, v6 + 1616) /* likely */;
        local_2b0 = (uint64_t)v6;
        local_2b8 = (uint64_t)&g_141d2ef90;
        local_2a8 = (uint64_t)v6;
        local_2a0 = a2;
        local_29c = 1;
        local_288 = 0xffffffff;
        sub_1404343a0(local_278);
        local_88 = 0;
        local_80 = 0;
        v23 = (local_78 & 0xffffffe9) | 9;
        local_78 = v23;
        v24 = v6 + 1752;
        if (*(int32_u *)v24 < 1) {
            v25 = v23;
        } else {
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + *(uint64_u *)(v6 + 1744));
                v29 = v28->f0x30_32;
                v30 = *(ptr_u *)(v6 + 1536);
                v31 = *(uint64_u *)(v6 + 1520);
                v32 = v28->f0x64_f32 - *(float_u *)(v6 + 968);
                v33 = v28->f0x60_f32 - *(float_u *)(v6 + 964);
                v34 = v28->f0x5c_f32 - *(float_u *)(v6 + 960);
                v35 = *(float_u *)(v6 + 1344);
                v36 = (v34 * v34 + v33 * v33 + v32 * v32) * (v35 * v35);
                if (v29 > -1) {
                    v37 = v29;
                } else {
                    v37 = v29 + 31;
                }
                if (!((*(uint32_u *)(((v31 == 0 ? (uint64_t)v6 + 1504 : 0) | v31) + ((int64_t)(v37 >> 5) << 2)) >> ((uint32_t)v29 & 0x1f)) & 1)) goto continue_b32;
                if ((*(uint8_t *)(v28->f0x8_64 + 144) & 0x20) == 0) goto continue_b32;
                v38 = *(uint32_u *)(v30 + ((int64_t)v29 << 2));
                if (!((v38 >> 10) & 1)) goto continue_b32;
                if (a2 == 0) {
                    v39 = v38 >> 6;
                } else if (a2 == 1) {
                    v39 = v38 >> 7;
                } else if (a2 == 2) {
                    v39 = v38 >> 8;
                } else {
                    if (a2 != 3) goto continue_b32;
                    v39 = v38 >> 9;
                }
                if ((v39 & 1) == 0) goto continue_b32;
                if (!(*(float_u *)&g_1422fb2b8 > v36)) {
                    v40 = v28->f0x74_f32;
                    if (!(v40 * v40 > v36 * *(float_u *)&g_1422fb2a4)) goto continue_b32;
                }
                if ((uint32_t)sub_140aae980(v6, v28) != 0) {
                    local_290 = (uint64_t)v28;
                    local_288 = v28->f0xa0_32;
                    v41 = (struct s_140ab2ef0_33 *)v28->f0x8_64;
                    VCALL(v41, 4)(v41, &local_2b8, v6, v1, 0) /* likely */;
                }
            continue_b32:
                v42 = v27 + 1;
                v26 = v26 + 8;
                v27 = v42;
            } while (v27 < *(int32_u *)v24);
            v25 = local_78;
            a1 = (struct s_140ab2ef0_0 *)local_528;
        }
        v43 = v22 | ((v25 >> 1) & 1);
        if (*(uint32_u *)&g_1422fbf98 == 0) {
            v4 = v43;
        } else {
            v44 = *(uint32_u *)&g_1424f4398;
            if (((uint8_t)v44 & 1) == 0) {
                *(uint32_u *)&g_1424f4398 = v44 | 1;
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
            v45 = *(ptr_u *)&g_1424f43b0;
            VCALL(v45, 149)(v45, *(uint64_u *)&g_1424f4390) /* likely */;
            v46 = v6 + 5056;
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = 0;
            local_500 = (uint64_t)v6;
            local_508 = (uint64_t)&g_141d2ef90;
            local_4f8 = (uint64_t)v6;
            local_4f0 = 2;
            local_4ec = 1;
            local_4d8 = 0xffffffff;
            sub_1404343a0(local_4c8);
            local_2d8 = 0;
            local_2d0 = 0;
            v48 = (local_2c8 & 0xffffffe1) | 1;
            local_2c8 = v48;
            if (*(int32_u *)v24 < 1) {
                v49 = v48;
            } else {
                v50 = 0;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(v50 + *(uint64_u *)(v6 + 1744));
                    v53 = (int32_t)v52->f0x30_32;
                    v54 = *(ptr_u *)(v6 + 1536);
                    if ((*(uint8_t *)(v52->f0x8_64 + 144) & 0x20) == 0 || (*(uint32_u *)(v54 + (v53 << 2)) & 0x500) != 1280) goto continue_b44;
                    if ((uint32_t)sub_140aae980(v6, v52) != 0) {
                        local_4e0 = (uint64_t)v52;
                        local_4d8 = v52->f0xa0_32;
                        v55 = (struct s_140ab2ef0_35 *)v52->f0x8_64;
                        VCALL(v55, 4)(v55, &local_508, v6, 2, 0) /* likely */;
                    }
                continue_b44:
                    v56 = v51 + 1;
                    v50 = v50 + 8;
                    v51 = v56;
                } while (v51 < *(int32_u *)v24);
                v49 = local_2c8;
            }
            *(uint32_u *)v46 = v47;
            v57 = *(uint32_u *)&g_1424f5750;
            if (((uint8_t)v57 & 1) == 0) {
                *(uint32_u *)&g_1424f5750 = v57 | 1;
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
            v58 = *(ptr_u *)&g_1424f43b0;
            VCALL(v58, 149)(v58, *(uint64_u *)&g_1424f5748) /* likely */;
            class_141d2ef90__dtor((struct class_141d2ef90 *)&local_508);
            v4 = v43 | ((v49 >> 1) & 1);
        }
        v59 = (struct s_140ab2ef0_36 *)a1->f0x0_64;
        if ((int32_t)(v59->f0x6130_32 - v59->f0x615c_32) >= 1) {
            v60 = *(uint32_u *)&g_1424f4398;
            if (((uint8_t)v60 & 1) == 0) {
                *(uint32_u *)&g_1424f4398 = v60 | 1;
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
            v61 = *(ptr_u *)&g_1424f43b0;
            VCALL(v61, 149)(v61, *(uint64_u *)&g_1424f4390) /* likely */;
            v62 = *(uint32_u *)&g_1424f3820;
            if (((uint8_t)v62 & 1) == 0) {
                *(uint32_u *)&g_1424f3820 = v62 | 1;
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
            v63 = *(ptr_u *)&g_1424f43b0;
            VCALL(v63, 151)(v63, *(uint64_u *)&g_1424f3818) /* likely */;
            v64 = *(ptr_u *)&g_1424f43b0;
            VCALL(v64, 156)(v64, 12) /* likely */;
            v65 = (struct s_140ab2ef0_36 *)a1->f0x0_64;
            v66 = (void *)v65 + 0x6128;
            local_568 = (uint64_t)v66;
            local_560 = 0;
            local_55c = 1;
            local_558 = (uint64_t)v65 + 0x6138;
            local_550 = 0xffffffff;
            local_54c = 0;
            local_548 = 0;
            if (v65->f0x6150_32 == 0) {
                v67 = 0;
            } else {
                sub_1402d86e0(&local_560);
                v67 = local_54c;
            }
            local_540 = (uint64_t)v66;
            local_538 = (uint64_t)v66;
            *(uint64_u *)local_530 = 0;
            v68 = 0.0f;
            v69 = NULL;
            for (;;) {
                if (v67 < 0 || v67 >= *(int32_u *)(local_558 + 24)) break;
                v70 = *(ptr_u *)(*(uint64_u *)local_568 + (int64_t)v67 * 24 + 8);
                if (v70->f0x48_32 == 0) goto continue_b66;
                if ((uint32_t)sub_140550bb0(v70, v6, v1) == 0) goto continue_b66;
                v71 = as_f32((uint32_t)sub_14054b070(v70, v6));
                if (v71 > v68) {
                    v68 = v71;
                    v69 = v70;
                }
            continue_b66:
                local_550 = local_550 & ~local_55c;
                sub_1402d86e0(&local_560);
                v67 = local_54c;
            }
            if (*(uint32_u *)local_530 != 0 && *(uint32_u *)&local_530[4] != 0) {
                v72 = (struct s_140ab2ef0_39 *)local_538;
                v73 = v72->f0x8_32 - v72->f0x34_32;
                if (v73 < 4) {
                    v74 = 1;
                } else {
                    v75 = v73 >> 1;
                    v74 = (uint32_t)1 << ((uint8_t)((32 - clz32(v75 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v75 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v73 >= 1) {
                    v76 = v72->f0x48_32;
                    if (v76 != 0) {
                        if (v76 >= v74 && v76 <= v74) goto L_b77;
                    }
                    v72->f0x48_32 = v74;
                    sub_14030ce40(v72);
                }
            }
        L_b77:
            if (v69 != NULL) {
                v4 = v4 | (uint32_t)sub_14054c6f0(v69, v6, v1, 0) /* likely */;
            }
            v77 = *(uint32_u *)&g_1424f5750;
            if (((uint8_t)v77 & 1) == 0) {
                *(uint32_u *)&g_1424f5750 = v77 | 1;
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
            v78 = *(ptr_u *)&g_1424f43b0;
            VCALL(v78, 149)(v78, *(uint64_u *)&g_1424f5748) /* likely */;
        }
        v79 = *(ptr_u *)&g_1424f43b0;
        VCALL(v79, 156)(v79, 15) /* likely */;
        class_141d2ef90__dtor((struct class_141d2ef90 *)&local_2b8);
        v5 = local_574;
        v2 = local_570;
        v3 = local_578;
    continue_b84:
        v80 = v5 + 1;
        local_574 = v80;
        v2 = v2 + 5248;
        local_570 = v2;
        v5 = v80;
    } while (v5 < (int32_t)a1->f0xa0_32);
    if (v3 != 0) {
        v81 = sub_14041a790();
        v82 = *(ptr_u *)&g_1424f43b0;
        VCALL(v82, 91)(v82, v81) /* likely */;
        sub_140a8f500(&g_142505eb0, v4);
    }
    return;
}
