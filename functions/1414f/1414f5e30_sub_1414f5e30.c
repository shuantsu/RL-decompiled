/* sub_1414f5e30 @ 0x1414f5e30
 * 21 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414f5e30(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414f5e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414f5e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5e30_0) == 56, "");

struct s_1414f5e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5e30_32) == 232, "");

// 0x1414f5e30 sub_1414f5e30 (21 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f5e30(struct s_1414f5e30_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x30_64 + 224);
    return VCALL(v1, 77)(v1) /* likely */;
}
