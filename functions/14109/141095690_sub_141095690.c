/* sub_141095690 @ 0x141095690
 * 12 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141095690(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141095650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141095690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141095690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095690_0) == 24, "");

struct s_141095690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141095690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095690_32) == 112, "");

struct s_141095690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095690_33) == 84, "");

// 0x141095690 sub_141095690 (12 bytes)
// likely: the result (heuristic)
int32_t sub_141095690(struct s_141095690_0 *a1)
{
    return *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 104) + 80);
}
