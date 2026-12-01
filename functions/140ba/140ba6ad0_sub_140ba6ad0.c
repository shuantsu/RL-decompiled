/* sub_140ba6ad0 @ 0x140ba6ad0
 * 19 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142509e48 g_142509e48 write 8
 * interface:
 *   signature: void sub_140ba6ad0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba6ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6ad0_0) == 124, "");

// 0x140ba6ad0 sub_140ba6ad0 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140ba6ad0(struct s_140ba6ad0_0 *a1)
{
    *(uint64_u *)&g_142509e48 = a1->f0x50_64;
    a1->f0x78_32 = 3;
    return;
}
