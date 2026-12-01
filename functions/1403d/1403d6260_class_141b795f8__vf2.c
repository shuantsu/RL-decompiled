/* class_141b795f8::vf2 @ 0x1403d6260
 * name: class_141b795f8::vf2 (vtable); C name class_141b795f8__vf2
 * 57 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403ca050
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f1ef8 g_1424f1ef8 read 4
 * class: class_141b795f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b795f8 vtable_141b795f8 [code]
 * interface:
 *   signature: void class_141b795f8__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b795f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1403d6260 class_141b795f8__vf2 (57 bytes)
// likely: that there is no result (heuristic)
void class_141b795f8__vf2(struct class_141b795f8 *this)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)this;
    v2 = *(uint32_u *)this->f0x18_64;
    sub_1403ca050(((uint64_t)v1 << 4) + this->f0x10_64, v2 * v1 + *(uint32_u *)&g_1424f1ef8, (v1 + 1) * v2 + *(uint32_u *)&g_1424f1ef8, *(uint64_u *)this->f0x20_64); return;
}
