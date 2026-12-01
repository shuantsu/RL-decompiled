/* class_141f17d80::vf29 @ 0x140fbd1c0
 * name: class_141f17d80::vf29 (vtable); C name class_141f17d80__vf29
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fd5e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 29, overrides sub_140fbd0e0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 29 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 29 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_140fd5e70_1; /* likely: accessed elsewhere (types.h) */

// 0x140fbd1c0 class_141f17d80__vf29 (8 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf29(struct class_141f17d80 *this, struct s_140fd5e70_1 *a2)
{
    sub_140fd5e70(this->f0x20_32, a2); return;
}
