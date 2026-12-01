/* class_141e4b9c8::vf15 @ 0x14033dc10
 * name: class_141e4b9c8::vf15 (vtable); C name class_141e4b9c8__vf15
 * 110 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033dc40 SetFilePointerEx (import)
 *   0x14033dc5f ReadFile (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b9c8 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i8@rax class_141e4b9c8__vf15(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033dc10 class_141e4b9c8__vf15 (110 bytes)
// likely: the result (heuristic)
int8_t class_141e4b9c8__vf15(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    if (a3 != -1) {
        if ((uint32_t)SetFilePointerEx(*(uint64_u *)a2, a3, 0, 0) /* likely */ == 0) {
            return shadow_3 == a4;
        }
    }
    ReadFile(*(uint64_u *)a2, a5, a4, &shadow_3, 0) /* likely */;
    return shadow_3 == a4;
}
