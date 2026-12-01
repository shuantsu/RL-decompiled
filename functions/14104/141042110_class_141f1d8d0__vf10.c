/* class_141f1d8d0::vf10 @ 0x141042110
 * name: class_141f1d8d0::vf10 (vtable); C name class_141f1d8d0__vf10
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i64@rax class_141f1d8d0__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141042110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042110_32) == 168, "");

// 0x141042110 class_141f1d8d0__vf10 (18 bytes)
// likely: the result (heuristic)
uint64_t class_141f1d8d0__vf10(struct class_141f1d8d0 *this)
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 160);
    return VCALL(v1, 10)(v1) /* likely */;
}
