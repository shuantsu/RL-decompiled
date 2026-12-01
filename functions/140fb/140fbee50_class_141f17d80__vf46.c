/* class_141f17d80::vf46 @ 0x140fbee50
 * name: class_141f17d80::vf46 (vtable); C name class_141f17d80__vf46
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141008d70
 * tail calls:
 *   sub_141008d70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 46, overrides sub_141008d70; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 46 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 46 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf46(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf47 at 0x140fbee6b, through class_141f17d80::vf46
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

// 0x140fbee50 class_141f17d80__vf46 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf46(struct class_141f17d80 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_141008d70(this, a2, a3, a4); return;
}
