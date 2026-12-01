/* sub_140662780 @ 0x140662780
 * 21 bytes, 1 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140662780(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140662780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140662780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140662780_32 * */
    uint8_t _pad_0x28[360];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662780_0) == 404, "");

struct s_140662780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662780_32) == 94, "");

// 0x140662780 sub_140662780 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140662780(struct s_140662780_0 *a1)
{
    *(uint16_u *)(a1->f0x20_64 + 92) = 0;
    a1->f0x190_32 = 0xbf800000;
    return;
}
