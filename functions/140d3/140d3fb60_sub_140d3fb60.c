/* sub_140d3fb60 @ 0x140d3fb60
 * 29 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d3fb60(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3fb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fb60_0) == 44, "");

// 0x140d3fb60 sub_140d3fb60 (29 bytes)
// likely: that there is no result (heuristic)
void sub_140d3fb60(struct s_140d3fb60_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v2;

    v1 = (int32_t)a1->f0x28_32 + a1->f0x18_64;
    v2 = a1->f0x20_64;
    a1->f0x10_64 = 0;
    ((fn_t)v2)(v1, rdx, 0) /* likely */; return;
}
