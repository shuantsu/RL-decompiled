/* sub_141597a80 @ 0x141597a80
 * 34 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142030be0 "The method DisplayObjectContainer::areInaccessibleObjectsUnd..."
 * interface:
 *   signature: void sub_141597a80(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141597a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597a80_0) == 48, "");

struct s_141597a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141597a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597a80_32) == 136, "");

struct s_141597a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597a80_33) == 40, "");

// 0x141597a80 sub_141597a80 (34 bytes)
// likely: that there is no result (heuristic)
void sub_141597a80(struct s_141597a80_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
    VCALL(v1, 1)(v1, 2, "The method DisplayObjectContainer::areInaccessibleObjectsUnderPoint() is not implemented\n") /* likely */; return;
}
