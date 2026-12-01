/* sub_140948bc0 @ 0x140948bc0
 * 1266 bytes, 49 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d14f0, unwind sub_1419d1520
 * calls:
 *   0x140948c05 sub_14095c7f0
 *   0x140948c13 sub_14095c7f0
 *   0x140948c6a sub_14095c7f0
 *   0x140948c7c sub_1409c2270
 *   0x140948c8d sub_1409486b0
 *   0x140948c99 sub_1403b2ec0
 *   0x140948cad sub_1403ada40
 *   0x140948cbb sub_1403a8790
 *   0x140948cc3 sub_1403ada40
 *   0x140948cec sub_1403a6150
 *   0x140948cfb sub_1404633f0
 *   0x140948d25 sub_1403b7ad0
 *   0x140948d38 sub_140944470
 *   0x140948d4e class_141ceea18::class_141ceea18 (2)
 *   0x140948d76 sub_140324820
 *   0x140948d83 sub_1402d35a0
 *   0x140948d95 sub_140324820
 *   0x140948dab sub_140324820
 *   0x140948dc1 sub_140324820
 *   0x140948ddb sub_1403a6150
 *   0x140948e04 sub_140732d90
 *   0x140948e10 sub_1407352e0
 *   0x140948e3e sub_1403b7ad0
 *   0x140948e51 sub_140944470
 *   0x140948e65 class_141c91210::class_141c91210 (2)
 *   0x140948e93 sub_140324820
 *   0x140948ea0 sub_1402d35a0
 *   0x140948eb2 sub_140324820
 *   0x140948ec8 sub_140324820
 *   0x140948ede sub_140324820
 *   0x140948f01 sub_140412340
 *   0x140948f16 class_141c95bb0::class_141c95bb0
 *   0x140948f95 sub_1405b81c0
 *   0x140948fa1 sub_1405bba70
 *   0x140948fc4 sub_1403c3700
 *   0x14094901d sub_14073dc20
 *   0x140949029 sub_14094d370
 *   0x140949068 sub_14073f2b0
 *   0x140949082 sub_140559160
 *   0x14094908b sub_140468640
 * tail calls:
 *   sub_1403a75f0
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cedc08 u"TheWorld"
 *   0x141cedc20 u"PersistentLevel"
 *   0x141cedc40 u"WorldInfo"
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7c70 g_1424f7c70 read|write 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read|write 8
 * interface:
 *   signature: ? sub_140948bc0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140948bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140948bc0_33 * */
    uint8_t _pad_0x90[752];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_32) == 900, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140948bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_33) == 104, "");

struct s_140948bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_34) == 1164, "");

struct s_140948bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140948bc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_35) == 112, "");

struct s_140948bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_36) == 1228, "");

struct s_1409c2270_0; /* likely: accessed elsewhere (types.h) */

struct s_1409486b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_140948bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_37) == 300, "");

struct s_140948bc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_38) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ceea18; /* likely: a class, its layout is in types.h */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

struct s_140948bc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_39) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141c91210; /* likely: a class, its layout is in types.h */

struct s_140948bc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct class_1296 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_40) == 144, "");

struct s_140948bc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_41) == 144, "");

struct class_141c95bb0; /* likely: a class, its layout is in types.h */

struct s_140948bc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140948bc0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_42) == 144, "");

struct s_140948bc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct class_1312 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_43) == 224, "");

struct s_140948bc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140948bc0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_44) == 144, "");

struct s_140948bc0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_45) == 24, "");

struct s_140948bc0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140948bc0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_46) == 144, "");

struct s_140948bc0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140948bc0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_47) == 224, "");

struct s_140948bc0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_48) == 24, "");

struct s_140948bc0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_49) == 160, "");

struct s_140948bc0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_50) == 72, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d370_0; /* likely: accessed elsewhere (types.h) */

struct s_140948bc0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[804];
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948bc0_51) == 940, "");

struct s_140734ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140948bc0 sub_140948bc0 (1266 bytes)
uint64_t sub_140948bc0(void)
{
    struct s_140948bc0_32 *v1;
    uint32_t v2, v14, v27, v40;
    struct s_140948bc0_34 *v3;
    void *v4;
    int32_t v5, v8, v42, v43;
    struct s_140948bc0_35 *v6;
    struct s_140948bc0_36 *v7;
    struct s_140948bc0_37 *v9;
    uint64_t v10, v11, v16, v17, v18, v19, v20, v22, v28, v29, v30, v31, v34, v35, v41;
    struct class_141ceea18 *v12;
    struct class_141ceea18 *v13;
    struct s_1406d2ec0_1 *v15;
    struct s_1403b7ad0_1 *v21;
    struct s_1403b7ad0_0 *v23;
    struct class_141c91210 *v24;
    struct class_141c91210 *v25;
    struct s_1406d2ec0_1 *v26;
    struct class_141c95bb0 *v32;
    struct class_141c95bb0 *v33;
    struct s_140948bc0_49 *v36;
    struct s_140948bc0_50 *v37;
    struct s_14073dc20_1 *v38;
    struct s_140948bc0_51 *v39;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = 0;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = v1->f0x380_32;
        v1->f0x380_32 = 0;
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
        for (;;) {
        continue_b2:
            sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
            v3 = *(ptr_u *)*(uint64_u *)(v1->f0x88_64 + 96);
            if ((int32_t)v3->f0x488_32 >= 1) {
                v4 = (void *)v3->f0x480_64;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)v4;
                    if (v6 == NULL) goto continue_140948c52;
                    v7 = (struct s_140948bc0_36 *)v6->f0x68_64;
                    if (v7 != NULL && v7->f0x4c8_32 != 0) goto continue_b2;
                continue_140948c52:
                    v8 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v8;
                } while (v5 < (int32_t)v3->f0x488_32);
            }
            sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
            v1->f0x380_32 = v2;
            sub_1409c2270(*(uint64_u *)&g_1424ffc98);
            sub_1409486b0(*(uint64_u *)&g_1424ffc98, 1);
            sub_1403b2ec0(*(uint64_u *)&g_1424ffc98);
            *(uint64_u *)&g_1424ffc98 = 0;
            break;
        }
    }
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        v9 = (struct s_140948bc0_37 *)sub_1403a8790(0, 0, 0);
    } else {
        v9 = (struct s_140948bc0_37 *)sub_1403ada40();
    }
    if ((uint64_t)v9 != sub_1403ada40()) {
        v9->f0x128_32 = v9->f0x128_32 | 0x20000;
    }
    v10 = *(uint64_u *)sub_1403a6150(shadow_1, u"TheWorld", 1);
    v11 = *(uint64_u *)&g_1423b8e68;
    v12 = (struct class_141ceea18 *)sub_1403b7ad0(sub_1404633f0(), v9, v10, 0, 0, v11, 0, 0, 0);
    if (v12 == NULL) {
        v13 = NULL;
        v14 = 0;
    } else {
        v15 = (struct s_1406d2ec0_1 *)sub_140944470(&local_88, 0);
        *(uint32_u *)shadow_0 = 1;
        v13 = (struct class_141ceea18 *)class_141ceea18__ctor_2(v12, v15);
        v14 = 1;
    }
    *(ptr_u *)&g_1424ffc98 = v13;
    if (((uint8_t)v14 & 1) != 0) {
        v14 = v14 & 0xfffffffe;
        local_38 = 0;
        v16 = local_40;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_40 = 0;
        }
        sub_1402d35a0(local_50);
        local_58 = 0;
        v17 = local_60;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_60 = 0;
        }
        local_70 = 0;
        v18 = local_78;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_78 = 0;
        }
        local_80 = 0;
        v19 = local_88;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    v20 = *(uint64_u *)sub_1403a6150(shadow_1, u"PersistentLevel", 1);
    v21 = *(ptr_u *)&g_1424ffc98;
    v22 = *(uint64_u *)&g_1423b8e68;
    v23 = *(ptr_u *)&g_1424fd9e0;
    if (v23 == NULL) {
        *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
        sub_1407352e0();
        v23 = *(ptr_u *)&g_1424fd9e0;
    }
    v24 = (struct class_141c91210 *)sub_1403b7ad0(v23, v21, v20, 0, 0, v22, 0, 0, 0);
    if (v24 == NULL) {
        v25 = NULL;
    } else {
        v26 = (struct s_1406d2ec0_1 *)sub_140944470(&local_88, 0);
        v27 = v14 | 2;
        *(uint32_u *)shadow_0 = v27;
        v25 = (struct class_141c91210 *)class_141c91210__ctor_2(v24, v26);
        v14 = v27;
    }
    *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 136) = v25;
    if (((uint8_t)v14 & 2) != 0) {
        local_38 = 0;
        v28 = local_40;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_40 = 0;
        }
        sub_1402d35a0(local_50);
        local_58 = 0;
        v29 = local_60;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_60 = 0;
        }
        local_70 = 0;
        v30 = local_78;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_78 = 0;
        }
        local_80 = 0;
        v31 = local_88;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    *(uint64_u *)shadow_0 = 0;
    v32 = (struct class_141c95bb0 *)sub_140412340(176, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136), 0, 0);
    if (v32 == NULL) {
        v33 = NULL;
    } else {
        v33 = (struct class_141c95bb0 *)class_141c95bb0__ctor(v32, 0, 1);
    }
    *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 216) = v33;
    v34 = *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 16;
    *(uint64_u *)v34 = *(uint64_u *)v34 | 0x100000000;
    v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 216) + 16;
    *(uint64_u *)v35 = *(uint64_u *)v35 | 0x100000000;
    v36 = *(ptr_u *)&g_1424ffc98;
    v36->f0x98_64 = v36->f0x88_64;
    v37 = *(ptr_u *)&g_1424f7c70;
    if (v37 == NULL) {
        *(uint64_u *)&g_1424f7c70 = sub_1405b81c0(u"Engine");
        sub_1405bba70();
        v37 = *(ptr_u *)&g_1424f7c70;
    }
    v38 = (struct s_14073dc20_1 *)sub_1403c3700(v37, v37->f0x40_64, u"WorldInfo", 0, 0, 0);
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    *(uint64_u *)shadow_0 = 0;
    sub_14073dc20(*(uint64_u *)&g_1424ffc98, v38, 0, &local_98, &local_a8, 0, 0, 0, 0, 0, 0, 0);
    sub_14094d370(*(uint64_u *)&g_1424ffc98);
    v39 = *(ptr_u *)&g_1424ffc98;
    local_98 = (uint64_t)&v39->f0x3a8_32;
    v40 = v39->f0x3a8_32;
    local_90 = v40;
    v39->f0x3a8_32 = 0;
    if ((int32_t)v39->f0x80_32 >= 1) {
        v41 = 0;
        v42 = 0;
        do {
            sub_14073f2b0(*(uint64_u *)(v41 + v39->f0x78_64));
            v43 = v42 + 1;
            v41 = v41 + 8;
            v42 = v43;
        } while (v42 < (int32_t)v39->f0x80_32);
    }
    v39->f0x3a8_32 = v40;
    sub_140559160(&local_a8);
    sub_140468640(&local_a8);
    return sub_1403a75f0(*(uint64_u *)&g_1424ffc98);
}
