/* class_141c39938::vf97 @ 0x1405e8620
 * name: class_141c39938::vf97 (vtable); C name class_141c39938__vf97
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e8640 sub_140605d40
 * tail calls:
 *   class_141c344f0::vf97
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c39938 (slot 97, overrides class_141c344f0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e4c60_2; /* likely: accessed elsewhere (types.h) */

struct s_1405e4c60_1; /* likely: accessed elsewhere (types.h) */

struct class_141c39938; /* likely: a class, its layout is in types.h */

// 0x1405e8620 class_141c39938__vf97 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf97(struct class_141c39938 *this, struct s_1405e4c60_1 *a2, struct s_1405e4c60_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_140605d40(this);
    class_141c344f0__vf97((struct class_141c344f0 *)this, a2, a3, a4, a5, a6); return;
}
