/* sub_14084e1b0 @ 0x14084e1b0
 * 3039 bytes, 106 blocks, 686 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cea00
 * calls:
 *   0x14084e224 sub_1402d2a20
 *   0x14084e285 sub_1402d86e0
 *   0x14084e2e6 sub_140301160
 *   0x14084e2fa sub_1402d86e0
 *   0x14084e39f sub_14030ce40
 *   0x14084e3b7 sub_14036c520
 *   0x14084e3ce sub_140375a70
 *   0x14084e3ea class_141b55b08::class_141b55b08
 *   0x14084e43d sub_14032b190
 *   0x14084e4bb sub_1405b61e0
 *   0x14084e4c7 sub_1405ba710
 *   0x14084e54a (indirect)
 *   0x14084e553 (indirect)
 *   0x14084e6d5 sub_140315950
 *   0x14084e71f sub_140344020
 *   0x14084e73c (indirect)
 *   0x14084e751 (indirect)
 *   0x14084e768 sub_140324820
 *   0x14084e77d sub_1402d3ad0
 *   0x14084e789 sub_14083cca0
 *   0x14084e7f9 sqrt (import)
 *   0x14084e8a7 sub_140322df0
 *   0x14084e9cd sub_140315950
 *   0x14084ea12 sub_140344020
 *   0x14084ea2f (indirect)
 *   0x14084ea44 (indirect)
 *   0x14084ea59 sub_140324820
 *   0x14084ea8e sub_140324c10
 *   0x14084eabf sub_1402dae00
 *   0x14084ead1 sub_140324820
 *   0x14084eaf0 sub_140324820
 *   0x14084eafd sub_14083cca0
 *   0x14084eb72 sub_1405e1590
 *   0x14084eb86 sub_1402d86e0
 *   0x14084ec0f sub_14030ce40
 *   0x14084ec3f sub_1403ed890
 *   0x14084ec52 sub_140839af0
 *   0x14084ec65 sub_1402d3ec0
 *   0x14084eca5 sub_140324c10
 *   0x14084ecb7 sub_1407cca10
 *   0x14084ecf4 sub_140324c10
 *   0x14084ed06 sub_1407cca10
 *   0x14084ed13 sub_1402d35a0
 *   0x14084ed1f class_141b55b08::~class_141b55b08
 *   0x14084ed38 sub_140324820
 *   0x14084ed4b sub_140313030
 *   0x14084ed5a __security_check_cookie
 * structure: 49 ifs, 0 switches, 3 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141caab50 g_141caab50 stored
 *   0x141cac030 g_141cac030 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_14084e1b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_32, f0x2d0_32, f0x2d4_32, f0x2e8_64, f0x2f0_32, f0x2f4_32, f0x2f8_64, f0x300_32, f0x304_32 */

struct s_14084e1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_32) == 28, "");

struct s_14084e1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_33) == 76, "");

struct s_14084e1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_34) == 28, "");

struct s_14084e1b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[4];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_35) == 168, "");

struct s_14084e1b0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[56];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_14084e1b0_37 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[56];
            uint64_t f0xe0_64; /* struct s_14084e1b0_38 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[4];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_36) == 232, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084e1b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084e1b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_37) == 136, "");

struct s_14084e1b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_38) == 72, "");

struct s_14084e1b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14084e1b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_39) == 88, "");

struct s_14084e1b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_40) == 8, "");

struct s_14084e1b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_41) == 56, "");

struct s_14084e1b0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_14084e1b0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_42) == 88, "");

struct s_14084e1b0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_43) == 8, "");

struct s_14084e1b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084e1b0_44) == 76, "");

struct s_140318820_0; /* likely: accessed elsewhere (types.h) */

// 0x14084e1b0 sub_14084e1b0 (3039 bytes)
// likely: that there is no result (heuristic)
void sub_14084e1b0(struct class_141cab728 *a1)
{
    void *v1, *v14;
    int32_t v2, v7, v9, v10, v35, v38, v41, v50, v52, v54, v57, v59, v61, v63;
    uint64_t v3, v4, v11, v20, v23, v43, v46, v47, v48, v62, v64, v65;
    struct s_14084e1b0_33 *v5;
    uint32_t v6, v8, v17, v18, v19, v33, v34, v36, v37, v39, v40, v49, v51, v53, v56, v58;
    struct s_14084e1b0_35 *v12;
    struct s_14084e1b0_36 *v13, *v16;
    struct s_14084e1b0_37 *v15;
    struct s_14084e1b0_38 *v21;
    struct class_141cab728 *v22;
    struct s_14084e1b0_39 *v24;
    struct s_14084e1b0_40 *v25;
    bool v26;
    float v27, v28, v29, v30;
    uint128_t v31;
    double v32;
    struct s_14084e1b0_41 *v42;
    struct s_14084e1b0_42 *v44;
    struct s_14084e1b0_43 *v45;
    struct s_14084e1b0_44 *v55;
    struct class_141cab728 *v60;
    uint64_t local_6c8;
    uint32_t local_6c0;
    uint32_t local_6bc;
    uint64_t local_6b8;
    uint32_t local_6b0;
    uint32_t local_6ac;
    uint32_t local_6a8;
    uint64_t local_6a0;
    uint64_t local_698;
    uint8_t local_690[8];
    uint8_t local_688[8];
    uint64_t local_680;
    uint64_t local_678;
    uint8_t local_670[8];
    uint64_t local_658;
    uint8_t local_650[8];
    uint64_t local_648;
    uint64_t local_640;
    uint8_t local_638[16];
    uint8_t local_628[16];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint32_t local_598;
    uint32_t local_594;
    uint8_t local_590[8];
    uint8_t local_588[8];
    uint64_t local_580;
    uint32_t local_578;
    uint32_t local_574;
    uint32_t local_570;
    uint64_t local_56c;
    uint64_t local_564;
    uint64_t local_55c;
    uint32_t local_554;
    uint32_t local_550;
    uint64_t local_54c;
    uint64_t local_544;
    uint32_t local_53c;
    uint64_t local_538;
    uint64_t local_530;
    uint64_t local_528;
    uint32_t local_520;
    uint64_t local_518;
    uint64_t local_510;
    uint32_t local_508;
    uint64_t local_500;
    uint8_t local_4f8[8];
    uint8_t local_4f0[16];
    uint64_t local_4e0;
    uint8_t local_4d8[8];
    uint64_t local_4d0;
    uint64_t local_4c0;
    uint32_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint8_t local_498[32];
    uint8_t local_478[8];
    uint64_t local_468;
    uint32_t local_460;
    uint64_t local_458;
    uint32_t local_440;
    uint32_t local_43c;
    uint32_t local_42c;
    uint32_t local_3e4;
    uint8_t local_288[16];
    uint8_t local_278[8];
    uint32_t local_270;
    uint32_t local_244;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_1e4;
    uint8_t local_f8[96];
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;

    local_640 = (uint64_t)a1;
    local_680 = (uint64_t)&local_4a8;
    local_4a8 = 0;
    *(uint64_u *)local_4a0 = 0;
    sub_1402d2a20(local_498, 0, 0);
    *(uint64_u *)local_478 = 0;
    local_468 = 0;
    local_460 = 0;
    v1 = (void *)a1 + 632;
    local_680 = (uint64_t)v1;
    local_6c8 = (uint64_t)v1;
    local_6c0 = 0;
    local_6bc = 1;
    local_6b8 = (uint64_t)a1 + 648;
    local_6b0 = 0xffffffff;
    local_6ac = 0;
    local_6a8 = 0;
    if (a1->f0x2a0_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_6c0);
        v2 = local_6ac;
    }
    local_6a0 = (uint64_t)v1;
    local_698 = (uint64_t)v1;
    *(uint64_u *)local_690 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_6b8 + 24)) break;
        v3 = *(uint64_u *)local_6c8 + (int64_t)v2 * 24;
        v4 = *(uint64_u *)(v3 + 8);
        if (v4 != 0) {
            local_658 = v4;
            *(uint64_u *)local_650 = *(uint64_u *)v3;
            sub_140301160(&local_4a8, local_688, &local_658, 0);
        }
        local_6b0 = local_6b0 & ~local_6bc;
        sub_1402d86e0(&local_6c0);
        v2 = local_6ac;
    }
    if (*(uint32_u *)local_690 != 0 && *(uint32_u *)&local_690[4] != 0) {
        v5 = (struct s_14084e1b0_33 *)local_698;
        v6 = v5->f0x8_32 - v5->f0x34_32;
        if (v6 < 4) {
            v7 = 1;
        } else {
            v8 = v6 >> 1;
            v7 = (uint32_t)1 << ((uint8_t)((32 - clz32(v8 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v8 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v6 >= 1) {
            v9 = v5->f0x48_32;
            if (v9 != 0) {
                if (v9 >= v7 && v9 <= v7) goto L_14084e3a5;
            }
            v5->f0x48_32 = v7;
            sub_14030ce40(v5);
        }
    }
L_14084e3a5:
    sub_14036c520(local_628, (void *)a1 + 156, (void *)a1 + 144);
    local_5e8 = sub_140375a70(0, local_618, local_608, local_5f8);
    local_5d8 = __clobbered_xmm1;
    local_5c8 = __clobbered_xmm2;
    local_5b8 = __clobbered_xmm3;
    class_141b55b08__ctor((struct class_141b55b08 *)&local_458);
    local_458 = (uint64_t)&g_141caab50;
    local_90 = 0;
    local_88 = 0;
    local_98 = 0;
    local_3e4 = 1024;
    local_42c = 1;
    local_43c = 1;
    local_440 = 0;
    sub_14032b190(&local_6c8, v1, 0, 0);
    for (;;) {
        v10 = local_6ac;
        if (v10 < 0 || v10 >= *(int32_u *)(local_6b8 + 24)) break;
        v11 = *(uint64_u *)local_6c8 + (int64_t)v10 * 24;
        v12 = *(ptr_u *)v11;
        v13 = *(ptr_u *)(v11 + 8);
        if (v13 == NULL) goto continue_b80;
        *(uint64_u *)local_670 = 0;
        v14 = *(ptr_u *)&g_1424f7ea8;
        if (v14 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v14 = *(ptr_u *)&g_1424f7ea8;
            if (v14 == NULL) goto L_b28;
        }
        v15 = (struct s_14084e1b0_37 *)v13->f0x50_64;
        while (v15 != NULL) {
            if (v15 == v14) goto L_b28;
            v15 = (struct s_14084e1b0_37 *)v15->f0x80_64;
        }
        v16 = NULL;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = *(uint64_u *)local_670;
        goto L_b32;
    L_b28:
        v21 = (struct s_14084e1b0_38 *)v13->f0xe0_64;
        if (v21 != NULL && v21->f0x40_64 != v13->f0x40_64) {
            local_648 = 0;
            local_658 = 0;
            *(uint32_u *)local_650 = 0x3f800000;
            v22 = (struct class_141cab728 *)local_640;
            v22->vt->vf108(v22, 0, &local_658, 1, 0, 0) /* likely */;
        }
        VCALL(v13, 188)(v13) /* likely */;
        v20 = v13->f0x9c_64;
        *(uint64_u *)local_670 = v20;
        v16 = v13;
        v17 = *(uint32_u *)local_670;
        v18 = *(uint32_u *)&local_670[4];
        v19 = v13->f0xa4_32;
    L_b32:
        local_5a0 = *(uint32_u *)&g_1422b5170;
        local_59c = 0;
        local_598 = *(uint32_u *)&g_1422b5178;
        local_594 = *(uint32_u *)&g_1424f20d8;
        *(uint64_u *)local_590 = 0;
        *(uint64_u *)local_588 = 0;
        local_580 = 0;
        local_56c = 0;
        local_578 = 1;
        local_574 = 1;
        local_570 = 1;
        local_564 = 0;
        local_55c = 0;
        local_554 = 0;
        local_54c = 1;
        local_544 = 1;
        local_538 = 0;
        local_530 = 0;
        local_528 = 0;
        local_520 = 0;
        local_5a8 = (uint64_t)&g_141cac030;
        local_518 = (uint64_t)v13;
        local_510 = (uint64_t)&local_4a8;
        local_508 = 0;
        local_678 = (uint64_t)&local_500;
        local_500 = 0;
        *(uint64_u *)local_4f8 = 0;
        local_4e0 = 0;
        *(uint64_u *)local_4d8 = 0;
        local_4d0 = 0;
        local_4c0 = 0;
        local_4b8 = 0;
        local_4b0 = 0;
        local_53c = 1;
        local_550 = 1;
        if ((int32_t)(*(uint32_u *)local_4a0 - *(uint32_u *)&local_478[4]) < 1) {
            v23 = 0;
        } else {
            sub_140315950(&local_500, local_688, &local_518, 0);
            v24 = (struct s_14084e1b0_39 *)local_518;
            if ((v24->f0x10_32 >> 9) & 1) {
                v25 = (struct s_14084e1b0_40 *)v24->f0x50_64;
                local_554 = local_554 + 1;
                if (*(uint32_u *)&local_588[4] != 0 || (*(uint32_u *)local_590 == 0 && *(uint32_u *)&local_590[4] == 0)) {
                    VCALL(v25, 84)(v25, &local_5a8, v24, 0) /* likely */;
                    local_554 = local_554 - 1;
                } else {
                    sub_140344020(v25, &local_5a8, v24, v25, 0, 0);
                    local_554 = local_554 - 1;
                }
            } else {
                VCALL(v24, 13)(v24, &local_5a8) /* likely */;
            }
            v23 = local_4c0;
        }
        local_4b8 = 0;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_4c0 = 0;
        }
        sub_1402d3ad0(&local_500);
        sub_14083cca0(v13, &local_5e8);
        v26 = v16 == NULL;
        if (!v26 && v12 != NULL) {
            v27 = v16->f0x98_f32 - v12->f0x98_f32;
            v28 = v16->f0x94_f32 - v12->f0x94_f32;
            v29 = v16->f0x90_f32 - v12->f0x90_f32;
            v30 = v27 * v27;
            v31 = v_fconvert32to64x2((uint64_t)as_u32(v29 * v29 + v28 * v28 + v30));
            if (0.0 > as_f64((uint64_t)v31)) {
                v32 = as_f64((uint64_t)sqrt(v31, v31, v30) /* likely */);
            } else {
                v32 = as_f64((uint64_t)v_fsqrt64x2(v31));
            }
            if (0.1f > (float)v32) {
                v16->f0x90_64 = v12->f0x90_64;
                v16->f0x98_32 = v12->f0x98_32;
            }
            v33 = v12->f0x9c_32;
            v34 = v16->f0x9c_32;
            v35 = v34 - v33;
            if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v35 < 0 ? v33 - v34 : (uint32_t)v35)))) {
                v36 = v12->f0xa0_32;
                v37 = v16->f0xa0_32;
                v38 = v37 - v36;
                if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v38 < 0 ? v36 - v37 : (uint32_t)v38)))) {
                    v39 = v12->f0xa4_32;
                    v40 = v16->f0xa4_32;
                    v41 = v40 - v39;
                    if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v41 < 0 ? v39 - v40 : (uint32_t)v41)))) {
                        v16->f0x9c_64 = v12->f0x9c_64;
                        v16->f0xa4_32 = v12->f0xa4_32;
                    }
                }
            }
        }
        sub_140322df0(&local_458, v13);
        local_5a0 = *(uint32_u *)&g_1422b5170;
        local_59c = 0;
        local_598 = *(uint32_u *)&g_1422b5178;
        local_594 = *(uint32_u *)&g_1424f20d8;
        *(uint64_u *)local_590 = 0;
        *(uint64_u *)local_588 = 0;
        local_580 = 0;
        local_56c = 0;
        local_578 = 1;
        local_574 = 1;
        local_570 = 1;
        local_564 = 0;
        local_55c = 0;
        local_554 = 0;
        local_54c = 1;
        local_544 = 1;
        local_538 = 0;
        local_530 = 0;
        local_528 = 0;
        local_520 = 0;
        local_5a8 = (uint64_t)&g_141cac030;
        local_518 = (uint64_t)v13;
        v42 = (struct s_14084e1b0_41 *)local_680;
        local_510 = (uint64_t)v42;
        local_508 = 0;
        local_678 = (uint64_t)&local_500;
        local_500 = 0;
        *(uint64_u *)local_4f8 = 0;
        local_4e0 = 0;
        *(uint64_u *)local_4d8 = 0;
        local_4d0 = 0;
        local_4c0 = 0;
        local_4b8 = 0;
        local_4b0 = 0;
        local_53c = 1;
        local_550 = 1;
        if ((int32_t)(v42->f0x8_32 - v42->f0x34_32) < 1) {
            v43 = 0;
        } else {
            sub_140315950(&local_500, local_638, &local_518, 0);
            v44 = (struct s_14084e1b0_42 *)local_518;
            if ((v44->f0x10_32 >> 9) & 1) {
                v45 = (struct s_14084e1b0_43 *)v44->f0x50_64;
                local_554 = local_554 + 1;
                if (*(uint32_u *)&local_588[4] != 0 || (*(uint32_u *)local_590 == 0 && *(uint32_u *)&local_590[4] == 0)) {
                    VCALL(v45, 84)(v45, &local_5a8, v44, 0) /* likely */;
                    local_554 = local_554 - 1;
                } else {
                    sub_140344020(v45, &local_5a8, v44, v45, 0, 0);
                    local_554 = local_554 - 1;
                }
            } else {
                VCALL(v44, 13)(v44, &local_5a8) /* likely */;
            }
            v43 = local_4c0;
        }
        local_4b8 = 0;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            local_4c0 = 0;
        }
        *(uint32_u *)local_4f8 = 0;
        if (*(uint32_u *)&local_4f8[4] != 0) {
            *(uint32_u *)&local_4f8[4] = 0;
            v46 = local_500;
            if (v46 != 0) {
                local_500 = sub_140324c10(v46, 0, 8) /* likely */;
            }
        }
        local_4d0 = 0;
        *(uint32_u *)local_4d8 = 0;
        if (*(uint32_u *)&local_4d8[4] != 0) {
            *(uint32_u *)&local_4d8[4] = 0;
            sub_1402dae00(local_4f0, 0);
        }
        v47 = local_4e0;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_4e0 = 0;
        }
        *(uint64_u *)local_4f8 = 0;
        v48 = local_500;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
        }
        sub_14083cca0(v13, local_628);
        if (v26) goto continue_b80;
        v49 = v16->f0x9c_32;
        v50 = v49 - v17;
        if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v50 < 0 ? v17 - v49 : (uint32_t)v50)))) {
            v51 = v16->f0xa0_32;
            v52 = v51 - v18;
            if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v52 < 0 ? v18 - v51 : (uint32_t)v52)))) {
                v53 = v16->f0xa4_32;
                v54 = v53 - v19;
                if (91.022224f > as_f32((uint32_t)v_sitof32x4((uint128_t)(v54 < 0 ? v19 - v53 : (uint32_t)v54)))) {
                    v16->f0x9c_64 = v20;
                    v16->f0xa4_32 = v19;
                }
            }
        }
        sub_1405e1590(v16, 0, 1);
    continue_b80:
        local_6b0 = local_6b0 & ~local_6bc;
        sub_1402d86e0(&local_6c0);
    }
    if (*(uint32_u *)local_690 != 0 && *(uint32_u *)&local_690[4] != 0) {
        v55 = (struct s_14084e1b0_44 *)local_698;
        v56 = v55->f0x8_32 - v55->f0x34_32;
        if (v56 < 4) {
            v57 = 1;
        } else {
            v58 = v56 >> 1;
            v57 = (uint32_t)1 << ((uint8_t)((32 - clz32(v58 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v58 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v56 >= 1) {
            v59 = v55->f0x48_32;
            if (v59 != 0) {
                if (v59 >= v57 && v59 <= v57) goto L_b90;
            }
            v55->f0x48_32 = v57;
            sub_14030ce40(v55);
        }
    }
L_b90:
    v60 = (struct class_141cab728 *)local_640;
    v60->f0x2d0_32 = *(uint32_u *)&g_1422b5170;
    v60->f0x2d4_32 = *(uint32_u *)&g_1422b5178;
    sub_1403ed890((void *)v60 + 728, local_288);
    sub_140839af0((void *)v60 + 792, local_f8);
    sub_1402d3ec0((void *)v60 + 776, &local_90);
    v61 = local_270 - local_244;
    v60->f0x2f0_32 = 0;
    if (v60->f0x2f4_32 != (uint32_t)v61) {
        v60->f0x2f4_32 = v61;
        v62 = v60->f0x2e8_64;
        if (v62 != 0 || v61 >= 1) {
            v60->f0x2e8_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
        }
    }
    sub_1407cca10(local_278, (void *)v60 + 744);
    v63 = local_210 - local_1e4;
    v60->f0x300_32 = 0;
    if (v60->f0x304_32 != (uint32_t)v63) {
        v60->f0x304_32 = v63;
        v64 = v60->f0x2f8_64;
        if (v64 != 0 || v63 >= 1) {
            v60->f0x2f8_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
        }
    }
    sub_1407cca10(local_218, (void *)v60 + 760);
    sub_1402d35a0(&local_90);
    class_141b55b08__dtor((struct class_141b55b08 *)&local_458);
    local_460 = 0;
    v65 = local_468;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
        local_468 = 0;
    }
    sub_140313030(&local_4a8);
    return;
}
