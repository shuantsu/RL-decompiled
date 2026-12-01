/* class_142008130::vf17 @ 0x14135b590
 * name: class_142008130::vf17 (vtable); C name class_142008130__vf17
 * 82 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b5a8 EnterCriticalSection (import)
 *   0x14135b5c4 (indirect)
 *   0x14135b5ce LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf17(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135b590 class_142008130__vf17 (82 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t class_142008130__vf17(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = *(uint64_u *)&g_14251fcb0 + 8;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(ptr_u *)*(uint64_u *)&g_14251fcb0;
    v3 = VCALL(v2, 3)(v2, a2, 8) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
