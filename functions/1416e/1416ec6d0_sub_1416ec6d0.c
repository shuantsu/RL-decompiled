/* sub_1416ec6d0 @ 0x1416ec6d0
 * 15 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416ec6d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416ec6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec6d0_32) == 32, "");

// 0x1416ec6d0 sub_1416ec6d0 (15 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ec6d0(void *a1, void *a2, void *a3, uint64_t a4)
{
    if (a4 != 0) {
        return ((fn_t)*(uint64_u *)(*(uint64_u *)a2 + 24))(a1, a2, a3, a4) /* likely */;
    }
    return 0;
}
