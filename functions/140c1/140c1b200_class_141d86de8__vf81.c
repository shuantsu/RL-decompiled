/* class_141d86de8::vf81 @ 0x140c1b200
 * name: class_141d86de8::vf81 (vtable); C name class_141d86de8__vf81
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1b216 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d870d0 u"%I64u"
 * class: class_141d86de8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i64@rax class_141d86de8__vf81(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d86de8::vf84 at 0x140c10f72, through class_141d86de8::vf81
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1b200 class_141d86de8__vf81 (36 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d86de8__vf81(uint64_t a1, struct s_140398300_0 *a2, void *a3)
{
    sub_140398300(a2, u"%I64u", *(uint64_u *)a3) /* likely */;
    return a2;
}
