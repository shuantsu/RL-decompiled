/* sub_140d3fb80 @ 0x140d3fb80
 * 33 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140d3fb80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3fb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fb80_0) == 44, "");

// 0x140d3fb80 sub_140d3fb80 (33 bytes)
// likely: the result (heuristic)
struct s_140d3fb80_0 *sub_140d3fb80(struct s_140d3fb80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a4 != a1->f0x10_64) {
        return a1;
    }
    a1->f0x10_64 = 0;
    return ((fn_t)a1->f0x20_64)((int32_t)a1->f0x28_32 + a1->f0x18_64, a2, a3, a4) /* likely */;
}
