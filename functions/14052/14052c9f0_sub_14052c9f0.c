/* sub_14052c9f0 @ 0x14052c9f0
 * 26 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d5570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14052c9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14052c9f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14052c9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052c9f0_1) == 12, "");

struct s_14052c9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052c9f0_0) == 556, "");

// 0x14052c9f0 sub_14052c9f0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14052c9f0(struct s_14052c9f0_0 *a1, struct s_14052c9f0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    a1->f0x220_64 = a2->f0x0_64;
    a1->f0x228_32 = v1;
    sub_1405d5570(a1); return;
}
