/* sub_140a8efd0 @ 0x140a8efd0
 * 37 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8efd0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8efd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8efd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8efd0_0) == 2784, "");

struct s_140a8efd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8efd0_32) == 1080, "");

// 0x140a8efd0 sub_140a8efd0 (37 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140a8efd0(struct s_140a8efd0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 63)(v1, *(uint64_u *)(a1->f0xad8_64 + 1072), 0, a2) /* likely */; return;
}
