/* class_141cc2bb8::vf99 @ 0x140862890
 * name: class_141cc2bb8::vf99 (vtable); C name class_141cc2bb8__vf99
 * 41 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cc2bb8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc2bb8 vtable_141cc2bb8 [code]
 * interface:
 *   signature: void class_141cc2bb8__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc2bb8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x170_32 */

// 0x140862890 class_141cc2bb8__vf99 (41 bytes)
void class_141cc2bb8__vf99(struct class_141cc2bb8 *this)
{
    void *v1;

    v1 = (void *)this->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 129)(v1, this->f0x168_64, v1) /* likely */; return;
}
