/* sub_1400f8540 @ 0x1400f8540
 * 484 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f8730, unwind sub_1400f8750, unwind sub_1400f8770, unwind sub_1400f8790, unwind sub_1400f87b0, unwind sub_1400f8830, unwind sub_1400f88b0, unwind sub_1400f8930
 * calls:
 *   0x1400f8565 sub_1400f89b0
 *   0x1400f8576 class_142000338::class_142000338
 *   0x1400f8588 class_142000338::class_142000338
 *   0x1400f859b class_142000338::class_142000338
 *   0x1400f85ad class_142000338::class_142000338
 *   0x1400f85f6 sub_1417096b8
 *   0x1400f8646 sub_1417096b8
 *   0x1400f8696 sub_1417096b8
 *   0x1400f86e2 sub_1417096b8
 *   0x1400f8704 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400f870c _invalid_parameter_noinfo_noreturn (import)
 *   0x1400f8714 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400f871c _invalid_parameter_noinfo_noreturn (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * interface:
 *   signature: i64@rax sub_1400f8540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h */

// 0x1400f8540 sub_1400f8540 (484 bytes)
// likely: the result (heuristic)
struct class_142000338 *sub_1400f8540(struct class_142000338 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v10, v13, v14;
    void *v3, *v4, *v7, *v8, *v11, *v12, *v15, *v16;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_1400f89b0(&local_a8);
    class_142000338__ctor((struct class_142000338 *)&local_48, &local_a8, 3);
    class_142000338__ctor((struct class_142000338 *)&local_68, &local_48, 2);
    class_142000338__ctor((struct class_142000338 *)&local_88, &local_68, 8);
    class_142000338__ctor(a1, &local_88, 1);
    local_88 = (uint64_t)&g_142000338;
    v1 = *(uint64_u *)local_80;
    if (v1 != 0) {
        v2 = local_70 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_80 = 0;
        local_70 = 0;
    }
    local_68 = (uint64_t)&g_142000338;
    v5 = *(uint64_u *)local_60;
    if (v5 != 0) {
        v6 = local_50 - v5;
        if (v6 >= 4096) {
            v7 = (void *)(v5 - 8);
            v8 = v7 - *(uint64_u *)v7;
            if ((uint64_t)v8 > 31) {
                _invalid_parameter_noinfo_noreturn(v8, v6) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_60 = 0;
        local_50 = 0;
    }
    local_48 = (uint64_t)&g_142000338;
    v9 = *(uint64_u *)local_40;
    if (v9 != 0) {
        v10 = local_30 - v9;
        if (v10 >= 4096) {
            v11 = (void *)(v9 - 8);
            v12 = v11 - *(uint64_u *)v11;
            if ((uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn(v12, v10) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_40 = 0;
        local_30 = 0;
    }
    local_a8 = (uint64_t)&g_142000338;
    v13 = *(uint64_u *)local_a0;
    if (v13 == 0) {
        return a1;
    }
    v14 = local_90 - v13;
    if (v14 >= 4096) {
        v15 = (void *)(v13 - 8);
        v16 = v15 - *(uint64_u *)v15;
        if ((uint64_t)v16 > 31) {
            _invalid_parameter_noinfo_noreturn(v16, v14) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)local_a0 = 0;
    local_90 = 0;
    return a1;
}
