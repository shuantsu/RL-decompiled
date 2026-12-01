/* sub_140fdea30 @ 0x140fdea30
 * 26 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fde580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fdea30(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdde40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fdea30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea30_0) == 84, "");

// 0x140fdea30 sub_140fdea30 (26 bytes)
void sub_140fdea30(struct s_140fdea30_0 *a1)
{
    if (a1->f0x50_32 != 2 || a1->f0x20_32 == 0) {
        return;
    }
    sub_140fde580(a1, 0, 4); return;
}
