/* sub_141094190 @ 0x141094190
 * 30 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141094190(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141093eb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141094190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094190_33 * */
    uint64_t f0x8_64; /* struct s_141094190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094190_0) == 16, "");

struct s_141094190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094190_32) == 148, "");

struct s_141094190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094190_33) == 16, "");

// 0x141094190 sub_141094190 (30 bytes)
// likely: the result (heuristic)
uint64_t sub_141094190(struct s_141094190_0 *a1)
{
    int64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 8) - *(uint32_u *)(a1->f0x8_64 + 144);
    return v1 > -1 ? v1 : 0;
}
