/* sub_140fdb3f0 @ 0x140fdb3f0
 * 136 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb406 static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x140fdb40e sub_141040850
 *   0x140fdb41c static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x140fdb429 sub_141040830
 *   0x140fdb43a sub_140ffa020
 *   0x140fdb449 CreateEventW (import)
 * tail calls:
 *   sub_140fd9410
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c68 g_142517c68 read 4
 *   0x14251857c g_14251857c read 4
 *   0x142518580 g_142518580 read 1
 *   0x142518628 g_142518628 write 8
 * interface:
 *   signature: i32@rax sub_140fdb3f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040850_0; /* likely: accessed elsewhere (types.h) */

struct s_141040830_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdb3f0 sub_140fdb3f0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_140fdb3f0(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14251857c == 0) {
        return 31;
    }
    if (*(uint32_u *)&g_142517c68 == 0) {
        return 31;
    }
    sub_141040850(AK__AkRuntimeEnvironmentMgr__Instance());
    if (*(uint8_t *)&g_142518580 == 0) {
        sub_141040830(AK__AkRuntimeEnvironmentMgr__Instance(), 160);
    }
    sub_140ffa020(*(uint32_u *)&g_14251857c, *(uint32_u *)&g_142517c68);
    v1 = CreateEventW(0, 0, 0, 0) /* likely */;
    *(uint64_u *)&g_142518628 = v1;
    if (v1 != 0) {
        return sub_140fd9410();
    }
    return 2;
}
