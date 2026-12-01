/* class_141f17d80::vf74 @ 0x140fbd200
 * name: class_141f17d80::vf74 (vtable); C name class_141f17d80__vf74
 * 40 bytes, 5 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141005a90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 74, overrides sub_141005a90; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 74 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 74 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf74(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x18c_8 */

// 0x140fbd200 class_141f17d80__vf74 (40 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf74(struct class_141f17d80 *this, uint64_t a2, void *a3)
{
    if ((*(uint32_u *)a3 >> 29) & 1) {
        this->f0x18c_8 = this->f0x18c_8 | 0x10;
    }
    if (((uint64_t)*(uint32_u *)a3 & 0x18000000) != 0) {
        this->f0x18c_8 = this->f0x18c_8 | 0x20;
    }
    sub_141005a90(this, a2) /* likely */; return;
}
