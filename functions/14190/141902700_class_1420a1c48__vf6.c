/* class_1420a1c48::vf6 @ 0x141902700
 * name: class_1420a1c48::vf6 (vtable); C name class_1420a1c48__vf6
 * 44 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 6, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 6 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 6 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 6 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141902700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902700_1) == 36, "");

struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x141902700 class_1420a1c48__vf6 (44 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__vf6(struct class_1420a1c48 *this, struct s_141902700_1 *a2)
{
    void *v1;

    v1 = (void *)this + 224;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)((void *)a2 + 16);
    this->f0x100_32 = a2->f0x20_32;
    this->vt->vf4(this, v1) /* likely */; return;
}
