/* sub_1400c44c0 @ 0x1400c44c0
 * 184 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4580, unwind sub_1400c45a0
 * calls:
 *   0x1400c44e6 sub_14038f5c0
 *   0x1400c450e class_142000338::class_142000338
 *   0x1400c454f sub_1417096b8
 *   0x1400c4570 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * interface:
 *   signature: i64@rax sub_1400c44c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h */

// 0x1400c44c0 sub_1400c44c0 (184 bytes)
// likely: the result (heuristic)
struct class_142000338 *sub_1400c44c0(struct class_142000338 *a1)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v6;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_38 = (uint64_t)&g_142000338;
    v1 = sub_14038f5c0(4) /* likely */;
    *(uint64_u *)local_30 = v1;
    v2 = (void *)(v1 + 4);
    local_20 = (uint64_t)v2;
    *(uint32_u *)v1 = 1;
    *(ptr_u *)&local_30[8] = v2;
    class_142000338__ctor(a1, &local_38, 2);
    local_38 = (uint64_t)&g_142000338;
    v3 = *(uint64_u *)local_30;
    if (v3 == 0) {
        return a1;
    }
    v4 = local_20 - v3;
    if (v4 >= 4096) {
        v5 = (void *)(v3 - 8);
        v6 = v5 - *(uint64_u *)v5;
        if ((uint64_t)v6 > 31) {
            _invalid_parameter_noinfo_noreturn(v6, v4) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    return a1;
}
