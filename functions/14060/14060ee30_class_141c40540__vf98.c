/* class_141c40540::vf98 @ 0x14060ee30
 * name: class_141c40540::vf98 (vtable); C name class_141c40540__vf98
 * 74 bytes, 7 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c2eb30::vf98
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c40540 (slot 98, overrides class_141c2eb30::vf98; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141c40540 vtable_141c40540 [code]
 *   slot 98 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c40540__vf98(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf82 at 0x14060fc6f, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf12 at 0x14061333c, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf93 at 0x14062952a, through class_141c2eb30::vf98
 */
struct class_141c40540; /* likely: a class, its layout is in types.h; fields used here: f0x198_32, f0x1f4_32, f0x350_64, f0x358_32 */

// 0x14060ee30 class_141c40540__vf98 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c40540__vf98(struct class_141c40540 *this)
{
    int32_t v1;
    uint64_t v2;
    float v3;

    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = this->f0x1f4_f32;
        if ((f32_unordered(v3, -1.0f) || f32_lessgreater(v3, -1.0f)) && !(v3 >= this->f0x198_f32)) break;
        if (v1 >= (int32_t)this->f0x358_32) break;
        *(uint64_u *)(this->f0x350_64 + v2 + 32) = 0;
        v1 = v1 + 1;
        v2 = v2 + 56;
    }
    class_141c2eb30__vf98((struct class_141c2eb30 *)this); return;
}
