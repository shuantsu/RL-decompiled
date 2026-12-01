/* sub_14065a6c0 @ 0x14065a6c0
 * 16 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14065a6c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065a6c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065a6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14065a6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a6c0_0) == 40, "");

struct s_14065a6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a6c0_32) == 94, "");

// 0x14065a6c0 sub_14065a6c0 (16 bytes)
// likely: the result (heuristic)
int8_t sub_14065a6c0(struct s_14065a6c0_0 *a1, uint32_t a2)
{
    return *(uint16_u *)(a1->f0x20_64 + 92) == a2;
}
