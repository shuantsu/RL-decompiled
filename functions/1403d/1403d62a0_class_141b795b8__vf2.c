/* class_141b795b8::vf2 @ 0x1403d62a0
 * name: class_141b795b8::vf2 (vtable); C name class_141b795b8__vf2
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403d7010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b795b8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b795b8 vtable_141b795b8 [code]
 * interface:
 *   signature: void class_141b795b8__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b795b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1403cb190_1; /* likely: accessed elsewhere (types.h) */

// 0x1403d62a0 class_141b795b8__vf2 (26 bytes)
// likely: that there is no result (heuristic)
void class_141b795b8__vf2(struct class_141b795b8 *this)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    sub_1403d7010(v1, this->f0x18_64, v1 + ((uint64_t)*(uint32_u *)this << 4)); return;
}
