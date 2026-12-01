/* sub_14033b360 @ 0x14033b360
 * 27 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14033b360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14033b360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14033b360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14033b360_32 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b360_0) == 112, "");

struct s_14033b360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b360_32) == 20, "");

// 0x14033b360 sub_14033b360 (27 bytes)
// likely: the result (heuristic)
int32_t sub_14033b360(struct s_14033b360_0 *a1)
{
    if (a1->f0x68_64 == 0) {
        return 0;
    }
    return ~(uint32_t)((uint64_t)*(uint32_u *)(a1->f0x40_64 + 16) >> 9) & 1;
}
