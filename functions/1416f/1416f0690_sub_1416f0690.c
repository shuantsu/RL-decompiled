/* sub_1416f0690 @ 0x1416f0690
 * 21 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141702d10
 *   sub_1416deb30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f0690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f0690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f0690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0690_0) == 8, "");

struct s_1416f0690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3771];
    uint8_t f0xebb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0690_32) == 3772, "");

// 0x1416f0690 sub_1416f0690 (21 bytes)
// likely: the result (heuristic)
int32_t sub_1416f0690(struct s_1416f0690_0 *a1, void *a2)
{
    if (*(uint8_t *)(a1->f0x0_64 + 3771) != 0) {
        return sub_141702d10(a1, a2);
    }
    return sub_1416deb30(a1, a2);
}
