/* sub_141640740 @ 0x141640740
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141640740(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141640740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640740_0) == 32, "");

struct s_141640740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141640740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640740_32) == 40, "");

struct s_141640740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640740_33) == 352, "");

// 0x141640740 sub_141640740 (16 bytes)
// likely: the result (heuristic)
void *sub_141640740(struct s_141640740_0 *a1)
{
    return *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 344);
}
