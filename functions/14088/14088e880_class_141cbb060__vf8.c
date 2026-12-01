/* class_141cbb060::vf8 @ 0x14088e880
 * name: class_141cbb060::vf8 (vtable); C name class_141cbb060__vf8
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c80a20::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cbb060 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141cbb060 vtable_141cbb060 [code]
 * interface:
 *   signature: void class_141cbb060__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbb060; /* likely: a class, its layout is in types.h; fields used here: f0x164_32, f0x168_32 */

// 0x14088e880 class_141cbb060__vf8 (17 bytes)
// likely: that there is no result (heuristic)
void class_141cbb060__vf8(struct class_141cbb060 *this)
{
    this->f0x168_32 = this->f0x164_32;
    class_141c80a20__vf8((struct class_141c80a20 *)this); return;
}
