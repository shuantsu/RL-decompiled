/* class_141f17088::vf8 @ 0x140f9a190
 * name: class_141f17088::vf8 (vtable); C name class_141f17088__vf8
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9a1be enum AKRESULT AK::SoundEngine::RegisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141f17088 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf8(i64 a0@rcx (unused), i8 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9a190 class_141f17088__vf8 (56 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf8(uint64_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_10;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a2 != 0) {
        local_10 = a4;
        local_18 = a3;
        return AK__SoundEngine__RegisterGlobalCallback(v3, v2, v1, a2) /* likely */;
    }
    return 31;
}
