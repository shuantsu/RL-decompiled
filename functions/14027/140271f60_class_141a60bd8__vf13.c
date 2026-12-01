/* class_141a60bd8::vf13 @ 0x140271f60
 * name: class_141a60bd8::vf13 (vtable); C name class_141a60bd8__vf13
 * 46 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402c4250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60bd8 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf13(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140271f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271f60_32) == 24, "");

// 0x140271f60 class_141a60bd8__vf13 (46 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141a60bd8__vf13(struct class_141a60bd8 *this, int32_t a2)
{
    struct s_140271f60_32 *v1;
    uint32_t v2;

    v1 = (struct s_140271f60_32 *)this->f0x68_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1402c4250((int64_t)a2, 16) /* likely */; return;
    }
    v1->f0x10_64 = *(uint64_u *)v1->f0x10_64;
    v1->f0x8_32 = v2 - 1;
    return;
}
