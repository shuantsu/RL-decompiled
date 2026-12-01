/* sub_140580e50 @ 0x140580e50
 * 26 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d5570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140580e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140580e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140580e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e50_1) == 12, "");

struct s_140580e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e50_0) == 660, "");

// 0x140580e50 sub_140580e50 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140580e50(struct s_140580e50_0 *a1, struct s_140580e50_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    a1->f0x288_64 = a2->f0x0_64;
    a1->f0x290_32 = v1;
    sub_1405d5570(a1); return;
}
