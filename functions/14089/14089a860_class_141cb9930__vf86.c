/* class_141cb9930::vf86 @ 0x14089a860
 * name: class_141cb9930::vf86 (vtable); C name class_141cb9930__vf86
 * 35 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14089ac80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb9930 (slot 86, overrides sub_14089ac80) [likely]
 * vtable slots:
 *   slot 86 of 0x141cb9930 vtable_141cb9930 [code]
 * interface:
 *   signature: void class_141cb9930__vf86(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9930; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x160_32 */

// 0x14089a860 class_141cb9930__vf86 (35 bytes)
// likely: that there is no result (heuristic)
void class_141cb9930__vf86(struct class_141cb9930 *this)
{
    uint32_t v1;

    if (this->f0x60_32 == 3) {
        v1 = this->f0x160_32;
        this->f0x160_32 = ((~(v1 << 1) ^ v1) & 8) ^ v1;
    }
    sub_14089ac80(this); return;
}
