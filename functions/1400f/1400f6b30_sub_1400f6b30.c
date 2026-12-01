/* sub_1400f6b30 @ 0x1400f6b30
 * 259 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f6c40, unwind sub_1400f6c60, unwind sub_1400f6c80, unwind sub_1400f6d00
 * calls:
 *   0x1400f6b4f sub_1400f8540
 *   0x1400f6b61 class_142000338::class_142000338
 *   0x1400f6b73 class_142000338::class_142000338
 *   0x1400f6bb8 sub_1417096b8
 *   0x1400f6c04 sub_1417096b8
 *   0x1400f6c23 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400f6c2b _invalid_parameter_noinfo_noreturn (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * interface:
 *   signature: i64@rax sub_1400f6b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h */

// 0x1400f6b30 sub_1400f6b30 (259 bytes)
// likely: the result (heuristic)
struct class_142000338 *sub_1400f6b30(struct class_142000338 *a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v7, *v8;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_1400f8540(&local_68);
    class_142000338__ctor((struct class_142000338 *)&local_48, &local_68, 1);
    class_142000338__ctor(a1, &local_48, 13);
    local_48 = (uint64_t)&g_142000338;
    v1 = *(uint64_u *)local_40;
    if (v1 != 0) {
        v2 = local_30 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_40 = 0;
        local_30 = 0;
    }
    local_68 = (uint64_t)&g_142000338;
    v5 = *(uint64_u *)local_60;
    if (v5 == 0) {
        return a1;
    }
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
    return a1;
}
