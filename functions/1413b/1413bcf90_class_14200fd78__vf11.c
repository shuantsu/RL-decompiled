/* class_14200fd78::vf11 @ 0x1413bcf90
 * name: class_14200fd78::vf11 (vtable); C name class_14200fd78__vf11
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: void class_14200fd78__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bcf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcf90_32) == 32, "");

// 0x1413bcf90 class_14200fd78__vf11 (18 bytes)
// likely: that there is no result (heuristic)
void class_14200fd78__vf11(struct class_14200fd78 *this)
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x38_64 + 24);
    VCALL(v1, 19)(v1) /* likely */; return;
}
