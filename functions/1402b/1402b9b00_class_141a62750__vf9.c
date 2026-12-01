/* class_141a62750::vf9 @ 0x1402b9b00
 * name: class_141a62750::vf9 (vtable); C name class_141a62750__vf9
 * 29 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   sub_14027cc80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 9, overrides sub_14027cc80) [likely]
 * vtable slots:
 *   slot 9 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b9b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9b00_1) == 265, "");

struct class_141a62750; /* likely: a class, its layout is in types.h */

// 0x1402b9b00 class_141a62750__vf9 (29 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf9(struct class_141a62750 *this, struct s_1402b9b00_1 *a2)
{
    if (a2 == NULL || (a2->f0x108_8 & 2) == 0) {
        sub_14027cc80((struct class_141a60d80 *)this, a2); return;
    }
    this->vt->vf22(this, a2) /* likely */; return;
}
