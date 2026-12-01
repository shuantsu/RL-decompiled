/* sub_140599ff0 @ 0x140599ff0
 * 21 bytes, 1 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_140599760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140599ff0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140599ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140599ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[8];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599ff0_0) == 668, "");

// 0x140599ff0 sub_140599ff0 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140599ff0(struct s_140599ff0_0 *a1)
{
    a1->f0x298_32 = a1->f0x298_32 | 2;
    a1->f0x288_64 = 0;
    sub_140599760(a1); return;
}
