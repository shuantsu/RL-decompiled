/* sub_1400fec60 @ 0x1400fec60
 * 1515 bytes, 59 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ff250, unwind sub_1400ff280, unwind sub_1400ff2b0, unwind sub_1400ff2e0, catch sub_1400ff310, catch sub_1400ff360, catch sub_1400ff3b0, unwind sub_1400ff400 (+3)
 * calls:
 *   0x1400fec9b sub_1400857c0
 *   0x1400fecd9 sub_1400fda10
 *   0x1400fed14 sub_1400ed000
 *   0x1400fed22 sub_1400857c0
 *   0x1400fed57 sub_1400fda10
 *   0x1400fed71 (indirect)
 *   0x1400fed82 sub_1400fd270
 *   0x1400fedd7 sub_1417096b8
 *   0x1400fee0c (indirect)
 *   0x1400fee27 sub_14008bd30
 *   0x1400fee61 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fee74 _CxxThrowException (import)
 *   0x1400fee8f sub_14008be00
 *   0x1400feeb1 sub_1400857c0
 *   0x1400feed7 sub_1400fda10
 *   0x1400feeed (indirect)
 *   0x1400fef11 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fef24 _CxxThrowException (import)
 *   0x1400fef3c sub_14008be00
 *   0x1400fef73 (indirect)
 *   0x1400fef89 sub_14008bd30
 *   0x1400fefb8 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fefcb _CxxThrowException (import)
 *   0x1400fefe3 sub_14008be00
 *   0x1400feffe class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff011 _CxxThrowException (import)
 *   0x1400ff050 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff060 _CxxThrowException (import)
 *   0x1400ff07b sub_14008be00
 *   0x1400ff0ce class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff0de _CxxThrowException (import)
 *   0x1400ff0fc sub_14008be00
 *   0x1400ff143 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff156 _CxxThrowException (import)
 *   0x1400ff171 sub_14008be00
 *   0x1400ff1b1 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff1c4 _CxxThrowException (import)
 *   0x1400ff1d2 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff1e5 _CxxThrowException (import)
 *   0x1400ff1ec _invalid_parameter_noinfo_noreturn (import)
 *   0x1400ff1f8 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff208 _CxxThrowException (import)
 *   0x1400ff213 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff223 _CxxThrowException (import)
 *   0x1400ff231 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ff244 _CxxThrowException (import)
 * structure: 37 ifs, 0 switches, 0 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fec60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fec60 sub_1400fec60 (1515 bytes)
// likely: that there is no result (heuristic)
void sub_1400fec60(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v4;
    uint32_t v6;
    uint8_t v9;
    uint16_t local_1b8;
    uint128_t local_178;
    uint8_t local_15c[4];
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
    sub_1400ed000(&local_158, local_15c, 2, 0, 0);
    sub_1400857c0(local_d8, 0);
    local_c0 = 0xffffffff;
    local_b8 = 0;
    *(uint64_u *)local_d8 = 0x142006420;
    *(uint64_u *)&local_d8[8] = 0x142006590;
    local_b0 = (uint64_t)&local_158;
    local_a0 = 0;
    sub_1400fda10(local_d8, 48);
    *(uint64_u *)local_d8 = 0x1420001b0;
    *(uint64_u *)&local_d8[8] = 0x142000320;
    VCALL(a1, 4)(a1, local_98) /* likely */;
    sub_1400fd270(local_98, local_d8);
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
    if (local_9f == 0) {
        if (sub_14008bd30(local_b0, local_98, 1) != 2) {
            VCALL(a1, 5)(a1, local_d8, /*out rax*/ &v5) /* likely */;
            v6 = v5;
        } else if (*(uint16_u *)local_98 != 0) {
            VCALL(a1, 5)(a1, local_d8, /*out rax*/ &v7) /* likely */;
            v6 = v7;
        } else {
            v6 = 0;
        }
    } else if (local_a8 == 0) {
        v6 = 0;
    } else {
        VCALL(a1, 5)(a1, local_d8, /*out rax*/ &v8) /* likely */;
        v6 = v8;
    }
    local_a0 = 1;
    if (local_9f == 0) {
        if (sub_14008be00(local_b0, local_118, 1) != 2 || *(uint16_u *)local_118 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
            _CxxThrowException(local_98, &g_142202438) /* likely */;
            __trap("ud");
        }
    } else if (local_a8 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    sub_1400857c0(local_118, 0);
    local_100 = 0xffffffff;
    local_f8 = 0;
    *(uint64_u *)local_118 = 0x142006420;
    *(uint64_u *)&local_118[8] = 0x142006590;
    local_f0 = (uint64_t)&local_158;
    local_e0 = 0;
    sub_1400fda10(local_118, 4);
    VCALL(a1, 7)(a1, local_118, v6, local_128) /* likely */;
    local_e0 = 1;
    if (local_df == 0) {
        if (sub_14008be00(local_f0, &local_1b8, 1) == 2) {
            if (local_1b8 == 0) goto L_b21;
        }
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
    if (local_e8 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
        _CxxThrowException(local_98, &g_142202438) /* likely */;
        __trap("ud");
    }
L_b21:
    if (local_11f == 0) {
        if (sub_14008bd30(local_130, local_98, 1) != 2) {
            VCALL(a1, 9)(a1, &local_158) /* likely */;
        } else if (*(uint16_u *)local_98 != 0) {
            VCALL(a1, 9)(a1, &local_158) /* likely */;
        }
    } else {
        if (local_128 == 0) {
            local_120 = 1;
            goto L_b33;
        }
        VCALL(a1, 9)(a1, &local_158) /* likely */;
    }
    local_120 = 1;
    if (local_11f == 0) {
        if (sub_14008be00(local_130, &local_1b8, 1) == 2) {
            if (local_1b8 == 0) goto L_b33;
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
L_b33:
    *(uint64_u *)local_118 = 0x142006420;
    *(uint64_u *)&local_118[8] = 0x142006590;
    v9 = local_e0;
    local_178 = u128(0x142006590, 0x142006420);
    if (v9 == 0) {
        local_e0 = 1;
        if (local_df == 0) {
            if (sub_14008be00(local_f0, &local_52, 1) == 2) {
                if (local_52 == 0) goto L_b39;
            }
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_1b8);
            _CxxThrowException(&local_1b8, &g_142202438) /* likely */;
            __trap("ud");
        }
        if (local_e8 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_1b8);
            _CxxThrowException(&local_1b8, &g_142202438) /* likely */;
            __trap("ud");
        }
    }
L_b39:
    *(uint128_u *)local_d8 = local_178;
    if (local_a0 == 0) {
        local_a0 = 1;
        if (local_9f == 0) {
            if (sub_14008be00(local_b0, &local_54, 1) == 2) {
                if (local_54 == 0) goto L_b45;
            }
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_118);
            _CxxThrowException(local_118, &g_142202438) /* likely */;
            __trap("ud");
        }
        if (local_a8 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_118);
            _CxxThrowException(local_118, &g_142202438) /* likely */;
            __trap("ud");
        }
    }
L_b45:
    local_158 = local_178;
    if (local_120 != 0) {
        return;
    }
    local_120 = 1;
    if (local_11f == 0) {
        if (sub_14008be00(local_130, local_d8, 1) == 2) {
            if (*(uint16_u *)local_d8 == 0) {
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
