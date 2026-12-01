/* sub_141511310 @ 0x141511310
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_14201abf8::vf16
 * tail calls:
 *   class_14201abf8::vf16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b370 slot 16, class_14201c340 slot 16, class_14201c9c8 slot 16
 * vtable slots:
 *   slot 16 of 0x14201b370 vtable_14201b370 [code]
 *   slot 16 of 0x14201c340 vtable_14201c340 [code]
 *   slot 16 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: void sub_141511310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h */

struct s_141511330_2; /* likely: accessed elsewhere (types.h) */

// 0x141511310 sub_141511310 (5 bytes)
// likely: that there is no result (heuristic)
void sub_141511310(struct class_14201abf8 *a1, uint64_t a2, struct s_141511330_2 *a3, uint64_t a4)
{
    class_14201abf8__vf16(a1, a2, a3, a4); return;
}
