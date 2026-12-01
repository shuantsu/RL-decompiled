/* class_141f23a68::vf19 @ 0x1410a1660
 * name: class_141f23a68::vf19 (vtable); C name class_141f23a68__vf19
 * 33 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23a68 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf19(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i8 a7@stack+0x40)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1410a1660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1660_32) == 16, "");

// 0x1410a1660 class_141f23a68__vf19 (33 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf19(struct class_141f23a68 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(this->f0xa0_64 + 8);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 152);
    a8 = a8;
    return ((fn_t)v2)(v1, a2, a3, a4) /* likely */;
}
