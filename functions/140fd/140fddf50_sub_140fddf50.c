/* sub_140fddf50 @ 0x140fddf50
 * 41 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fdf270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fddf50(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fddf50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fddf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[104];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddf50_0) == 192, "");

// 0x140fddf50 sub_140fddf50 (41 bytes)
// likely: the result (heuristic)
int32_t sub_140fddf50(struct s_140fddf50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x50_32;
    a1->f0xbc_32 = 0;
    if (v1 == 0) {
        return 1;
    }
    return sub_140fdf270(a1, 1, 0, 4);
}
