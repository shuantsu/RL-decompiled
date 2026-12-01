/* class_141c08348::vf18 @ 0x140595860
 * name: class_141c08348::vf18 (vtable); C name class_141c08348__vf18
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595870 sub_14059bc50
 * tail calls:
 *   class_141c07340::vf18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08348 (slot 18, overrides class_141c07340::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c08348 vtable_141c08348 [code]
 * interface:
 *   signature: void class_141c08348__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140594d80_1; /* likely: accessed elsewhere (types.h) */

struct class_141c08348; /* likely: a class, its layout is in types.h */

// 0x140595860 class_141c08348__vf18 (42 bytes)
// likely: that there is no result (heuristic)
void class_141c08348__vf18(struct class_141c08348 *this, struct s_140594d80_1 *a2)
{
    sub_14059bc50(this);
    class_141c07340__vf18((struct class_141c07340 *)this, a2); return;
}
