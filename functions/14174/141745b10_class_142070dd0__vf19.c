/* class_142070dd0::vf19 @ 0x141745b10
 * name: class_142070dd0::vf19 (vtable); C name class_142070dd0__vf19
 * 62 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745b1b EnterCriticalSection (import)
 *   0x141745b36 ordinal_116 (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142557470 g_142557470 read|write 4
 *   0x142557478 g_142557478 arg
 * class: class_142070dd0 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: void class_142070dd0__vf19()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141745b10 class_142070dd0__vf19 (62 bytes)
// likely: that there is no result (heuristic)
void class_142070dd0__vf19(void)
{
    uint32_t v1;

    EnterCriticalSection(&g_142557478) /* likely */;
    v1 = *(uint32_u *)&g_142557470;
    if (v1 != 0) {
        *(uint32_u *)&g_142557470 = v1 - 1;
        if (v1 == 1) {
            ((fn_t)*(uint64_u *)&g_141a4bec0)() /* likely */;
        }
    }
    LeaveCriticalSection(&g_142557478) /* likely */; return;
}
