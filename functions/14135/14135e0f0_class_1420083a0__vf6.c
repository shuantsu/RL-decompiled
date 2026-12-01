/* class_1420083a0::vf6 @ 0x14135e0f0
 * name: class_1420083a0::vf6 (vtable); C name class_1420083a0__vf6
 * 67 bytes, 2 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e102 (indirect)
 *   0x14135e108 sub_14135e1c0
 *   0x14135e117 sub_14135eab0
 * tail calls:
 *   _endthreadex (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2b8 g_14251f2b8 read 8
 * class: class_1420083a0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: void class_1420083a0__vf6(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h */

struct s_14135eab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e0f0 class_1420083a0__vf6 (67 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_1420083a0__vf6(struct class_1420083a0 *this, uint32_t a2)
{
    this->vt->vf4_DumpTempAllocsToFile(this) /* likely */;
    sub_14135e1c0(this);
    sub_14135eab0(*(uint64_u *)&g_14251f2b8, this);
    _endthreadex(a2) /* likely */; return;
}
