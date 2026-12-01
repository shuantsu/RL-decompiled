/* sub_1403181b0 @ 0x1403181b0
 * 205 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403181ef VerSetConditionMask (import)
 *   0x140318202 VerifyVersionInfoW (import)
 *   0x140318270 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1422b1a98 g_1422b1a98 write 4
 *   0x1423db77c g_1423db77c write 4
 * interface:
 *   signature: void sub_1403181b0(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403181b0 sub_1403181b0 (205 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_1403181b0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;

    local_138 = 284;
    local_134 = 6;
    local_140 = 0;
    v1 = VerSetConditionMask(local_140, 2, 3) /* likely */;
    local_154 = (uint32_t)VerifyVersionInfoW(&local_138, 2, v1) /* likely */;
    if (local_154 == 0) {
        local_158 = 66;
        local_150 = (int32_t)local_158 >> 31;
        local_14c = (local_158 & local_150) + 62;
        local_148 = local_14c;
        *(uint32_u *)&g_1422b1a98 = local_148;
    } else {
        *(uint32_u *)&g_1422b1a98 = 128;
    }
    *(uint32_u *)&g_1423db77c = 1;
    return;
}
