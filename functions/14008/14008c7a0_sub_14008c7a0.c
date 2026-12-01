/* sub_14008c7a0 @ 0x14008c7a0
 * 127 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c820
 * calls:
 *   0x14008c7ee sub_1417096b8
 *   0x14008c817 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc90 g_14251bc90 read|write 1,8
 *   0x14251bca0 g_14251bca0 write 16
 *   0x14251bca8 g_14251bca8 read 8
 * interface:
 *   signature: i32@rax sub_14008c7a0()  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c7a0 sub_14008c7a0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_14008c7a0(void)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_14251bca8;
    if (v1 >= 16) {
        v2 = *(ptr_u *)&g_14251bc90;
        v3 = v1 + 1;
        if (v3 >= 4096) {
            v4 = v2 - 8;
            v5 = *(uint64_u *)v4;
            v6 = v4 - v5;
            if ((uint64_t)v6 > 31) {
                _invalid_parameter_noinfo_noreturn(v6, v3, v5) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)&g_14251bca0 = 0;
    *(uint64_u *)((void *)&g_14251bca0 + 8) = 15;
    *(uint8_t *)&g_14251bc90 = 0;
    return 15;
}
