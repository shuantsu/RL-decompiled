/* sub_140142560 @ 0x140142560
 * 1425 bytes, 50 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140142b00, unwind sub_140142bf0, unwind sub_140142c20, unwind sub_140142c50, unwind sub_140142ce0, unwind sub_140142d10, unwind sub_140142d60, unwind sub_140142d90 (+6)
 * calls:
 *   0x14014259a sub_1400fcbd0
 *   0x1401425cf sub_140143380
 *   0x1401425f8 sub_1400fd080
 *   0x140142620 memcmp (import)
 *   0x14014266c sub_1417096b8
 *   0x1401426c8 sub_1417096b8
 *   0x1401426fb sub_1400fdb10
 *   0x140142726 sub_1400ed000
 *   0x14014275b sub_1400fd080
 *   0x14014276f sub_1401434c0
 *   0x140142798 memcmp (import)
 *   0x1401427e4 sub_1417096b8
 *   0x14014281e sub_1400ed000
 *   0x140142833 sub_14038f5c0
 *   0x14014284f class_142006020::class_142006020
 *   0x140142868 sub_140143600
 *   0x140142891 memcmp (import)
 *   0x1401428dd sub_1417096b8
 *   0x140142910 sub_1400fdb10
 *   0x140142930 sub_1400ed000
 *   0x14014294b sub_1400ed000
 *   0x140142966 sub_1400ed000
 *   0x14014296f sub_1400fccc0
 *   0x140142979 sub_14038f5c0
 *   0x1401429a5 class_1420060f0::class_1420060f0
 *   0x1401429ae sub_1400fe630
 *   0x1401429c5 sub_1400fccc0
 *   0x1401429d5 sub_1400fccc0
 *   0x140142a23 sub_1417096b8
 *   0x140142a43 sub_1400fe630
 *   0x140142a4c sub_1400fe630
 *   0x140142a76 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x140142a91 _CxxThrowException (import)
 *   0x140142aa7 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x140142ac2 _CxxThrowException (import)
 *   0x140142ac9 _invalid_parameter_noinfo_noreturn (import)
 *   0x140142ad1 _invalid_parameter_noinfo_noreturn (import)
 *   0x140142ad9 _invalid_parameter_noinfo_noreturn (import)
 *   0x140142ae1 _invalid_parameter_noinfo_noreturn (import)
 *   0x140142ae9 _invalid_parameter_noinfo_noreturn (import)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_140142560(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006020; /* likely: a class, its layout is in types.h */

struct class_1420060f0; /* likely: a class, its layout is in types.h */

struct class_142006df0; /* likely: a class, its layout is in types.h */

// 0x140142560 sub_140142560 (1425 bytes)
// likely: the result; the types of 1 variable (heuristic)
struct class_142006df0 *sub_140142560(uint64_t a1)
{
    void *v1, *v3, *v6, *v9, *v12, *v15, *v19, *v22, *v35, *v36;
    uint64_t v2, v5, v7, v8, v10, v11, v14, v16, v17, v18, v21, v23, v33, v34;
    uint8_t v4, v13, v20;
    struct class_1420060f0 *v24;
    uint32_t v25, v26, v27, v28, v30, v31;
    struct class_142006020 *v29;
    struct class_142006df0 *v32;
    uint128_t local_168;
    uint8_t local_128[24];
    uint64_t local_110;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    local_e8 = 0;
    sub_1400fcbd0(&local_168, a1, 48);
    local_168 = u128(0x142000320, 0x1420001b0);
    local_50 = 0;
    sub_140143380(local_c8);
    *(ptr_u *)local_128 = (void *)&g_142000338;
    *(uint128_u *)&local_128[8] = 0;
    local_110 = 0;
    sub_1400fd080(local_128, &local_168);
    v1 = *(ptr_u *)&local_128[8];
    v2 = *(uint64_u *)&local_128[16] - (uint64_t)v1;
    v3 = *(ptr_u *)&local_c8[8];
    if (v2 != *(uint64_u *)&local_c8[16] - (uint64_t)v3) {
        v4 = 1;
    } else {
        v4 = (uint32_t)memcmp(v1, v3, v2) /* likely */ != 0;
    }
    *(ptr_u *)local_128 = (void *)&g_142000338;
    if (v1 != NULL) {
        v5 = local_110 - (uint64_t)v1;
        if (v5 >= 4096) {
            v6 = v1 - 8;
            v7 = *(uint64_u *)v6;
            if ((uint64_t)v6 - v7 > 31) {
                _invalid_parameter_noinfo_noreturn(v7, v5) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_128[8] = 0;
        local_110 = 0;
        v3 = *(ptr_u *)&local_c8[8];
    }
    *(ptr_u *)local_c8 = (void *)&g_142000338;
    if (v3 != NULL) {
        v8 = local_b0 - (uint64_t)v3;
        if (v8 >= 4096) {
            v9 = v3 - 8;
            if ((uint64_t)v9 - *(uint64_u *)v9 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v8) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_c8[8] = 0;
        local_b0 = 0;
    }
    if (v4 != 0) {
        local_50 = 0;
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_c8);
        local_50 = 0;
        _CxxThrowException(local_c8, &g_142202438) /* likely */;
        __trap("ud");
    }
    local_50 = 0;
    sub_1400fdb10(local_128, &local_168, 48);
    *(uint64_u *)local_128 = 0x1420001b0;
    *(uint64_u *)&local_128[8] = 0x142000320;
    local_d0 = 0;
    sub_1400ed000(local_128, &local_54, 2, 0, 0xffffffff);
    local_80 = (uint64_t)&g_142000338;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    sub_1400fd080(&local_80, local_128);
    local_48 = 0;
    sub_1401434c0(local_c8);
    v10 = *(uint64_u *)local_78;
    v11 = *(uint64_u *)&local_78[8] - v10;
    v12 = *(ptr_u *)&local_c8[8];
    if (v11 != *(uint64_u *)&local_c8[16] - (uint64_t)v12) {
        v13 = 0;
    } else {
        v13 = (uint32_t)memcmp(v10, v12, v11) /* likely */ == 0;
    }
    *(ptr_u *)local_c8 = (void *)&g_142000338;
    if (v12 != NULL) {
        v14 = local_b0 - (uint64_t)v12;
        if (v14 >= 4096) {
            v15 = v12 - 8;
            v16 = *(uint64_u *)v15;
            if ((uint64_t)v15 - v16 > 31) {
                _invalid_parameter_noinfo_noreturn(v16, v14) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_c8[8] = 0;
        local_b0 = 0;
    }
    if (v13 == 0) {
        local_48 = 0;
        sub_140143600(local_c8);
        v17 = *(uint64_u *)local_78;
        v18 = *(uint64_u *)&local_78[8] - v17;
        v19 = *(ptr_u *)&local_c8[8];
        if (v18 != *(uint64_u *)&local_c8[16] - (uint64_t)v19) {
            v20 = 0;
        } else {
            v20 = (uint32_t)memcmp(v17, v19, v18) /* likely */ == 0;
        }
        *(ptr_u *)local_c8 = (void *)&g_142000338;
        if (v19 != NULL) {
            v21 = local_b0 - (uint64_t)v19;
            if (v21 >= 4096) {
                v22 = v19 - 8;
                v23 = *(uint64_u *)v22;
                if ((uint64_t)v22 - v23 > 31) {
                    _invalid_parameter_noinfo_noreturn(v23, v21) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            *(uint128_u *)&local_c8[8] = 0;
            local_b0 = 0;
        }
        if (v20 == 0) {
            local_48 = 0;
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_c8);
            local_48 = 0;
            _CxxThrowException(local_c8, &g_142202438) /* likely */;
            __trap("ud");
        }
        local_48 = 0;
        sub_1400fdb10(local_c8, local_128, 48);
        *(uint64_u *)local_c8 = 0x1420001b0;
        *(uint64_u *)&local_c8[8] = 0x142000320;
        sub_1400ed000(local_c8, &local_d4, 2, 0, 0xffffffff);
        sub_1400ed000(local_c8, &local_d8, 2, 0, 0xffffffff);
        sub_1400ed000(local_c8, &local_dc, 2, 0, 0xffffffff);
        sub_1400fccc0(local_c8);
        v24 = (struct class_1420060f0 *)sub_14038f5c0(168) /* likely */;
        v25 = local_dc;
        v26 = local_d8;
        v27 = local_d4;
        v28 = local_54;
        local_60 = (uint64_t)v24;
        class_1420060f0__ctor(v24, v28, v27, v26, v25, 0);
        sub_1400fe630(local_c8);
    } else {
        local_48 = 0;
        sub_1400ed000(local_128, local_c8, 2, 0, 0xffffffff);
        local_48 = 0;
        v29 = (struct class_142006020 *)sub_14038f5c0(192) /* likely */;
        v30 = *(uint32_u *)local_c8;
        v31 = local_54;
        local_60 = (uint64_t)v29;
        class_142006020__ctor(v29, v31, v30, 0);
    }
    v32 = (struct class_142006df0 *)local_60;
    local_48 = (uint64_t)v32;
    sub_1400fccc0(local_128);
    local_48 = (uint64_t)v32;
    sub_1400fccc0(&local_168);
    local_80 = (uint64_t)&g_142000338;
    v33 = *(uint64_u *)local_78;
    if (v33 != 0) {
        v34 = local_68 - v33;
        if (v34 >= 4096) {
            v35 = (void *)(v33 - 8);
            v36 = v35 - *(uint64_u *)v35;
            if ((uint64_t)v36 > 31) {
                _invalid_parameter_noinfo_noreturn(v36, v34) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
    }
    sub_1400fe630(local_128);
    sub_1400fe630(&local_168);
    return v32;
}
