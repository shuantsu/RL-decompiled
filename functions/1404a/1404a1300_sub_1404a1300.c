/* sub_1404a1300 @ 0x1404a1300
 * 40 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d5570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1404a1300(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a1300_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404a1300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1300_0) == 772, "");

// 0x1404a1300 sub_1404a1300 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1404a1300(struct s_1404a1300_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x300_32;
    if ((v1 & 1) == a2) {
        return;
    }
    a1->f0x300_32 = ((v1 ^ a2) & 1) ^ v1;
    sub_1405d5570(a1); return;
}
