/* class_141c2eb30::vf97 @ 0x140615080
 * name: class_141c2eb30::vf97 (vtable); C name class_141c2eb30__vf97
 * 20 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140613c00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c2eb30 (slot 97, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 97 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 97 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 97 of 0x141c40540 vtable_141c40540 [code]
 *   slot 97 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: v128@xmm0 class_141c2eb30__vf97(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140613c00_0; /* likely: accessed elsewhere (types.h) */

// 0x140615080 class_141c2eb30__vf97 (20 bytes)
// likely: the result (heuristic)
uint128_t class_141c2eb30__vf97(struct class_141c2eb30 *this)
{
    struct s_140613c00_0 *v1;

    v1 = (struct s_140613c00_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        return sub_140613c00(v1);
    }
    return 0;
}
