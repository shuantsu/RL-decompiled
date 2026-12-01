/* sub_141027620 @ 0x141027620
 * 25 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141027620(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fefd50_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141027620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141027620_32 * */
    uint8_t _pad_0x10[136];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027620_0) == 153, "");

struct s_141027620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027620_32) == 20, "");

// 0x141027620 sub_141027620 (25 bytes)
// likely: the result (heuristic)
int32_t sub_141027620(struct s_141027620_0 *a1)
{
    struct s_141027620_32 *v1;

    if (a1->f0x98_8 != 0) {
        v1 = (struct s_141027620_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            return v1->f0x10_32;
        }
    }
    return 0;
}
