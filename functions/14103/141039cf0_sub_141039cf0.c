/* sub_141039cf0 @ 0x141039cf0
 * 83 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039d07 class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x141039d2b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 16, class_141f1d380 slot 16
 * vtable slots:
 *   slot 16 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 16 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_141039cf0(i64 a0@rcx (unused, likely), i32 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141039cf0 sub_141039cf0 (83 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
int32_t sub_141039cf0(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = (void *)AK__SoundEngine__GetGlobalPluginContext();
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 272);
    ((fn_t)v3)(v2, a2, a3, v3, v1) /* likely */;
    return 1;
}
