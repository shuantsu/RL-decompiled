/* sub_140fd0510 @ 0x140fd0510
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 * tail calls:
 *   static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 11 of the table of class_141f1d1b0 for its subobject at +0xa0: adds 0x0 to this, then static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 * class: thunk in slot 11 of the table of class_141f1d380 for its subobject at +0xa0: adds 0x0 to this, then static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void)
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a2b0 slot 11, class_141f1d780 slot 11, class_141f1d828 slot 11, class_141f1d8d0 slot 11
 * vtable slots:
 *   slot 11 of 0x141f1a2b0 vtable_141f1a2b0 [code]
 *   slot 11 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 11 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 *   slot 11 of 0x141f1d780 vtable_141f1d780 [code]
 *   slot 11 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 11 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void sub_140fd0510()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd0510 sub_140fd0510 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140fd0510(void)
{
    AK__AkRuntimeEnvironmentMgr__Instance(); return;
}
