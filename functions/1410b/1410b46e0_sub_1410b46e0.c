/* sub_1410b46e0 @ 0x1410b46e0
 * 105 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b46e4 static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x1410b46f8 (indirect)
 *   0x1410b4712 static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 *   0x1410b4726 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519d78 g_142519d78 write 8
 * interface:
 *   signature: void sub_1410b46e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b46e0 sub_1410b46e0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1410b46e0(void)
{
    void *v1, *v2;

    v1 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
    if ((uint8_t)VCALL(v1, 1)(v1, 128) /* likely */ == 0) {
        v2 = (void *)AK__AkRuntimeEnvironmentMgr__Instance();
        *(uint64_u *)&g_142519d78 = (uint8_t)VCALL(v2, 1)(v2, 32) /* likely */ != 0 ? (uint64_t)sub_1410bccc0 : (uint64_t)sub_1410b43e0;
        return;
    }
    *(ptr_u *)&g_142519d78 = (void *)sub_1410bcfa0;
    return;
}
