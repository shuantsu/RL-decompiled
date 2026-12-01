/* class_142009098::vf7 @ 0x1413729c0
 * name: class_142009098::vf7 (vtable); C name class_142009098__vf7
 * 60 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413729db EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530528 g_142530528 read 8
 * class: class_142009098 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x1413729c0 class_142009098__vf7 (60 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf7(struct class_142009098 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142530528 + 2184;
    EnterCriticalSection(v1) /* likely */;
    this->f0x20_32 = this->f0x20_32 + 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
