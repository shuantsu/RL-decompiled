/* class_142009098::vf25 @ 0x1413737b0
 * name: class_142009098::vf25 (vtable); C name class_142009098__vf25
 * 94 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413737d4 EnterCriticalSection (import)
 *   0x1413737e7 sub_1413aba00
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142009098 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: void class_142009098__vf25(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1413aba00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413737b0 class_142009098__vf25 (94 bytes)
// likely: that there is no result (heuristic)
void class_142009098__vf25(struct class_142009098 *this, void *a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    sub_1413aba00(this->f0xc8_64, a2, a3);
    LeaveCriticalSection(v1) /* likely */; return;
}
