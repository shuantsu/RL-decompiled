/* sub_140828b50 @ 0x140828b50
 * 30 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140828b50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140828b50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140828b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828b50_0) == 252, "");

// 0x140828b50 sub_140828b50 (30 bytes)
// likely: the result (heuristic)
uint64_t sub_140828b50(struct s_140828b50_0 *a1, int32_t a2)
{
    if (a2 < 0 || a2 >= (int32_t)a1->f0xf8_32) {
        return 0;
    }
    return *(uint64_u *)(a1->f0xf0_64 + ((int64_t)a2 << 3));
}
