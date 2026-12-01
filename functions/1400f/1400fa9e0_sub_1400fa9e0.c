/* sub_1400fa9e0 @ 0x1400fa9e0
 * 154 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400faa80, unwind sub_1400faaa0
 * calls:
 *   0x1400fa9fe sub_1400f8d90
 *   0x1400faa0f class_142000338::class_142000338
 *   0x1400faa54 sub_1417096b8
 *   0x1400faa72 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * interface:
 *   signature: i64@rax sub_1400fa9e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h */

// 0x1400fa9e0 sub_1400fa9e0 (154 bytes)
// likely: the result (heuristic)
struct class_142000338 *sub_1400fa9e0(struct class_142000338 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400f8d90(&local_40);
    class_142000338__ctor(a1, &local_40, 39);
    local_40 = (uint64_t)&g_142000338;
    v1 = *(uint64_u *)local_38;
    if (v1 == 0) {
        return a1;
    }
    v2 = local_28 - v1;
    if (v2 >= 4096) {
        v3 = (void *)(v1 - 8);
        v4 = v3 - *(uint64_u *)v3;
        if ((uint64_t)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    return a1;
}
