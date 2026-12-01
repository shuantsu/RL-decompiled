/* sub_1400b8b10 @ 0x1400b8b10
 * 295 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b8c40, unwind sub_1400b8c60, unwind sub_1400b8ce0, unwind sub_1400b8d10
 * calls:
 *   0x1400b8b34 sub_1400fcc30
 *   0x1400b8b5e sub_1400bf580
 *   0x1400b8b6b sub_1400fcf40
 *   0x1400b8bb4 sub_1417096b8
 *   0x1400b8bd4 sub_1400fcc30
 *   0x1400b8be5 sub_1400a7920
 *   0x1400b8bfa sub_1400a7f30
 *   0x1400b8c03 sub_1400fcd20
 *   0x1400b8c0c sub_1400feb60
 *   0x1400b8c15 sub_1400fcd20
 *   0x1400b8c1e sub_1400feb60
 *   0x1400b8c2f _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * interface:
 *   signature: void sub_1400b8b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400b8b10 sub_1400b8b10 (295 bytes)
// likely: that there is no result (heuristic)
void sub_1400b8b10(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;
    uint128_t local_e8;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400fcc30(&local_e8, a2, 48);
    local_e8 = u128(0x141ffff60, 0x141fffdf0);
    sub_1400bf580(&local_80);
    sub_1400fcf40(&local_80, &local_e8);
    local_80 = (uint64_t)&g_142000338;
    v1 = *(uint64_u *)local_78;
    if (v1 != 0) {
        v2 = local_68 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
    }
    sub_1400fcc30(&local_80, &local_e8, 2);
    v5 = a1 + 24;
    sub_1400a7f30(v5, &local_80, sub_1400a7920(v5, 1), 1);
    sub_1400fcd20(&local_80);
    sub_1400feb60(&local_80);
    sub_1400fcd20(&local_e8);
    sub_1400feb60(&local_e8);
    return;
}
