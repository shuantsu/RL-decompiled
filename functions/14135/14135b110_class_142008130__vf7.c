/* class_142008130::vf7 @ 0x14135b110
 * name: class_142008130::vf7 (vtable); C name class_142008130__vf7
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b128 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x14135b110 class_142008130__vf7 (54 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf7(struct class_142008130 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14251fcb0 + 8;
    EnterCriticalSection(v1) /* likely */;
    this->f0x20_32 = this->f0x20_32 + 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
