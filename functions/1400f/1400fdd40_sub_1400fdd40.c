/* sub_1400fdd40 @ 0x1400fdd40
 * 1438 bytes, 56 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fe2e0, unwind sub_1400fe310, unwind sub_1400fe340, unwind sub_1400fe370, catch sub_1400fe3a0, catch sub_1400fe3f0, catch sub_1400fe440, unwind sub_1400fe490 (+3)
 * calls:
 *   0x1400fdd7b sub_1400857c0
 *   0x1400fddb9 sub_1400fda10
 *   0x1400fdde5 sub_1400857c0
 *   0x1400fde08 sub_1400fda10
 *   0x1400fde1f (indirect)
 *   0x1400fde2d sub_1400fd270
 *   0x1400fde82 sub_1417096b8
 *   0x1400fdeae (indirect)
 *   0x1400fdec6 sub_14008bd30
 *   0x1400fdef7 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdf0a _CxxThrowException (import)
 *   0x1400fdf22 sub_14008be00
 *   0x1400fdf44 sub_1400857c0
 *   0x1400fdf73 sub_1400fda10
 *   0x1400fdf84 (indirect)
 *   0x1400fdfb2 (indirect)
 *   0x1400fdfd6 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fdfe9 _CxxThrowException (import)
 *   0x1400fe004 sub_14008be00
 *   0x1400fe038 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe04b _CxxThrowException (import)
 *   0x1400fe063 sub_14008be00
 *   0x1400fe0b0 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe0c0 _CxxThrowException (import)
 *   0x1400fe0de sub_14008be00
 *   0x1400fe122 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe132 _CxxThrowException (import)
 *   0x1400fe14d sub_14008be00
 *   0x1400fe194 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe1a7 _CxxThrowException (import)
 *   0x1400fe1bf sub_14008be00
 *   0x1400fe1fc class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe20f _CxxThrowException (import)
 *   0x1400fe220 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe233 _CxxThrowException (import)
 *   0x1400fe244 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe257 _CxxThrowException (import)
 *   0x1400fe265 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe278 _CxxThrowException (import)
 *   0x1400fe27f _invalid_parameter_noinfo_noreturn (import)
 *   0x1400fe28b class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe29b _CxxThrowException (import)
 *   0x1400fe2a6 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe2b6 _CxxThrowException (import)
 *   0x1400fe2c4 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fe2d7 _CxxThrowException (import)
 * structure: 34 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fdd40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fdd40 sub_1400fdd40 (1438 bytes)
// likely: that there is no result (heuristic)
void sub_1400fdd40(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v4;
    uint32_t v6;
    uint8_t v9;
    uint8_t local_1a8[2];
    uint128_t local_168;
    uint128_t local_158;
    uint32_t local_140;
    uint8_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120;
    uint8_t local_11f;
    uint8_t local_118[16];
    uint32_t local_100;
    uint8_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0;
    uint8_t local_df;
    uint8_t local_d8[16];
    uint32_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint8_t local_9f;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint64_t local_80;
    uint16_t local_54;
    uint16_t local_52;
    uint64_t local_50;

    local_50 = 0xfffffffffffffffe;
    sub_1400857c0(&local_158, 0);
    local_140 = 0xffffffff;
    local_138 = 0;
    local_158 = u128(0x142006590, 0x142006420);
    local_130 = a2;
    local_120 = 0;
    sub_1400fda10(&local_158, 48);
    local_158 = u128(0x142000320, 0x1420001b0);
    sub_1400857c0(local_118, 0);
    local_100 = 0xffffffff;
    local_f8 = 0;
    *(uint64_u *)local_118 = 0x142006420;
    *(uint64_u *)&local_118[8] = 0x142006590;
    local_f0 = (uint64_t)&local_158;
    local_e0 = 0;
    sub_1400fda10(local_118, 48);
    *(uint64_u *)local_118 = 0x1420001b0;
    *(uint64_u *)&local_118[8] = 0x142000320;
    VCALL(a1, 4)(a1, local_98) /* likely */;
    sub_1400fd270(local_98, local_118);
    *(ptr_u *)local_98 = (void *)&g_142000338;
    v1 = *(uint64_u *)local_90;
    if (v1 != 0) {
        v2 = local_80 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_90 = 0;
        local_80 = 0;
    }
    if (local_df == 0) {
        if (sub_14008bd30(local_f0, local_98, 1) != 2) {
            VCALL(a1, 5)(a1, local_118, /*out rax*/ &v5) /* likely */;
            v6 = v5;
        } else if (*(uint16_u *)local_98 != 0) {
            VCALL(a1, 5)(a1, local_118, /*out rax*/ &v7) /* likely */;
            v6 = v7;
        } else {
            v6 = 0;
        }
    } else if (local_e8 == 0) {
        v6 = 0;
    } else {
        VCALL(a1, 5)(a1, local_118, /*out rax*/ &v8) /* likely */;
        v6 = v8;
    }
    local_e0 = 1;
    if (local_df == 0) {
        if (sub_14008be00(local_f0, local_d8, 1) != 2 || *(uint16_u *)local_d8 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
            _CxxThrowException(local_98, &g_142202438) /* likely */;
            __trap("ud");
        }
    } else if (local_e8 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    sub_1400857c0(local_d8, 0);
    local_c0 = 0xffffffff;
    local_b8 = 0;
    *(uint64_u *)local_d8 = 0x142006420;
    *(uint64_u *)&local_d8[8] = 0x142006590;
    local_b0 = (uint64_t)&local_158;
    local_a0 = 0;
    sub_1400fda10(local_d8, 3);
    if (VCALL(local_d8, 19)(local_d8, local_1a8) /* likely */ == 0 || *(uint8_t *)local_1a8 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    VCALL(a1, 7)(a1, local_d8, v6, local_a8) /* likely */;
    local_a0 = 1;
    if (local_9f == 0) {
        if (sub_14008be00(local_b0, local_1a8, 1) == 2) {
            if (*(uint16_u *)local_1a8 == 0) goto L_b23;
        }
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    if (local_a8 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
L_b23:
    local_120 = 1;
    if (local_11f == 0) {
        if (sub_14008be00(local_130, local_1a8, 1) == 2) {
            if (*(uint16_u *)local_1a8 == 0) goto L_b28;
        }
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    if (local_128 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
L_b28:
    *(uint64_u *)local_d8 = 0x142006420;
    *(uint64_u *)&local_d8[8] = 0x142006590;
    v9 = local_a0;
    local_168 = u128(0x142006590, 0x142006420);
    if (v9 == 0) {
        local_a0 = 1;
        if (local_9f == 0) {
            if (sub_14008be00(local_b0, &local_52, 1) == 2) {
                if (local_52 == 0) goto L_b34;
            }
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_1a8);
            _CxxThrowException(local_1a8, &g_142202438) /* likely */;
            __trap("ud");
        }
        if (local_a8 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_1a8);
            _CxxThrowException(local_1a8, &g_142202438) /* likely */;
            __trap("ud");
        }
    }
L_b34:
    *(uint128_u *)local_118 = local_168;
    if (local_e0 == 0) {
        local_e0 = 1;
        if (local_df == 0) {
            if (sub_14008be00(local_f0, &local_54, 1) == 2) {
                if (local_54 == 0) goto L_b40;
            }
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_d8);
            _CxxThrowException(local_d8, &g_142202438) /* likely */;
            __trap("ud");
        }
        if (local_e8 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_d8);
            _CxxThrowException(local_d8, &g_142202438) /* likely */;
            __trap("ud");
        }
    }
L_b40:
    local_158 = local_168;
    if (local_120 != 0) {
        return;
    }
    local_120 = 1;
    if (local_11f == 0) {
        if (sub_14008be00(local_130, local_118, 1) == 2) {
            if (*(uint16_u *)local_118 == 0) {
                return;
            }
        }
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    if (local_128 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    return;
}
