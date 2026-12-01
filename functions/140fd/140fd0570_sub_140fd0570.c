/* sub_140fd0570 @ 0x140fd0570
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 * tail calls:
 *   class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_141f1d1b0 for its subobject at +0xa0: adds 0x0 to this, then class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 * class: thunk in slot 1 of the table of class_141f1d380 for its subobject at +0xa0: adds 0x0 to this, then class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a2b0 slot 1, class_141f1d828 slot 1, class_141f1d8d0 slot 1
 * vtable slots:
 *   slot 1 of 0x141f1a2b0 vtable_141f1a2b0 [code]
 *   slot 1 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 1 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 *   slot 1 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 1 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void sub_140fd0570()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd0570 sub_140fd0570 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140fd0570(void)
{
    AK__SoundEngine__GetGlobalPluginContext(); return;
}
