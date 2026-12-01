/* sub_1413aa5d0 @ 0x1413aa5d0
 * 73 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413aa5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa5d0_0) == 56, "");

// 0x1413aa5d0 sub_1413aa5d0 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1413aa5d0(struct s_1413aa5d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = a3 > 4095 ? a3 : 4096;
    v3 = a3 < a1->f0x20_64 ? a1->f0x20_64 : a3;
    v4 = v3 > a1->f0x28_64 ? a1->f0x28_64 : v3;
    v5 = v4 >= v2 ? a2 : a2 + v2;
    *(uint64_u *)a4 = v5;
    *(uint64_u *)v1 = v4;
    v6 = (void *)a1->f0x8_64;
    a1->f0x30_64 = a1->f0x30_64 + v5;
    v7 = *(ptr_u *)v6;
    VCALL(v7, 4)(v7, v5, v4, a4) /* likely */; return;
}
