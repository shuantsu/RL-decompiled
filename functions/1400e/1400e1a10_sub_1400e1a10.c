/* sub_1400e1a10 @ 0x1400e1a10
 * 153 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e1ab0
 * calls:
 *   0x1400e1a77 sub_1417096b8
 *   0x1400e1aa1 _invalid_parameter_noinfo_noreturn (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x14251dfe0 g_14251dfe0 write|addr|indexed 8
 *   0x14251dfe8 g_14251dfe8 read|write|addr|indexed 8,16
 *   0x14251dff8 g_14251dff8 read|write|addr|indexed 8
 * interface:
 *   signature: void sub_1400e1a10()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400e1a10 sub_1400e1a10 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1400e1a10(void)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = 1840;
    do {
        *(ptr_u *)(g_14251dfe0 + v1) = (void *)&g_142000338;
        v2 = v1 + (uint64_t)g_14251dfe8;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) goto continue_b6;
        v4 = v1 + (uint64_t)g_14251dff8;
        v5 = *(uint64_u *)v4 - v3;
        if (v5 >= 4096) {
            v6 = (void *)(v3 - 8);
            v7 = v6 - *(uint64_u *)v6;
            if ((uint64_t)v7 > 31) {
                _invalid_parameter_noinfo_noreturn(v7, v5) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)v2 = 0;
        *(uint64_u *)v4 = 0;
    continue_b6:
        v1 = v1 - 80;
    } while (v1 != -80);
    return;
}
