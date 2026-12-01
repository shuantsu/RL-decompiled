/* class_141f17d80::vf73 @ 0x140fbd1d0
 * name: class_141f17d80::vf73 (vtable); C name class_141f17d80__vf73
 * 39 bytes, 5 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141005a10
 *   sub_141005a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 73, overrides sub_141005a10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 73 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 73 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf73(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x18c_8 */

// 0x140fbd1d0 class_141f17d80__vf73 (39 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf73(struct class_141f17d80 *this, uint64_t a2, uint64_t a3)
{
    if ((uint32_t)a3 == 29) {
        this->f0x18c_8 = this->f0x18c_8 | 0x10;
        sub_141005a10(this, a2, (uint32_t)a3) /* likely */; return;
    }
    if ((uint32_t)(a3 - 27) <= 1) {
        this->f0x18c_8 = this->f0x18c_8 | 0x20;
    }
    sub_141005a10(this, a2, (uint32_t)a3) /* likely */; return;
}
