/* sub_14136aa60 @ 0x14136aa60
 * 26 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136aa60(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136aa60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136aa60_0) == 24, "");

struct class_1420087e8; /* likely: a class, its layout is in types.h */

// 0x14136aa60 sub_14136aa60 (26 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14136aa60(struct s_14136aa60_0 *a1, struct class_1420087e8 *a2)
{
    void *v1;

    v1 = *(ptr_u *)a1->f0x10_64;
    VCALL(v1, 8)(v1, a1, 0, a2) /* likely */; return;
}
