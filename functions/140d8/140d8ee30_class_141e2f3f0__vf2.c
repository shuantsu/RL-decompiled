/* class_141e2f3f0::vf2 @ 0x140d8ee30
 * name: class_141e2f3f0::vf2 (vtable); C name class_141e2f3f0__vf2
 * 33 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e2f150 u"ShutDownRecording: Failed to free RTC buffer"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f3f0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f3f0 vtable_141e2f3f0 [code]
 * interface:
 *   signature: void class_141e2f3f0__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8ee30 class_141e2f3f0__vf2 (33 bytes)
// likely: that there is no result (heuristic)
void class_141e2f3f0__vf2(uint64_t a1, void *a2)
{
    if (*(uint32_u *)*(uint64_u *)a2 == 0) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"ShutDownRecording: Failed to free RTC buffer") /* likely */; return;
}
