/* sub_141205ab0 @ 0x141205ab0
 * 19 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141205ab0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141205ab0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205ab0_0) == 48, "");

struct s_141205ab0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205ab0_16) == 36, "");

// 0x141205ab0 sub_141205ab0 (19 bytes)
// likely: the result (heuristic)
struct s_141205ab0_16 *sub_141205ab0(struct s_141205ab0_0 *a1, uint32_t a2)
{
    struct s_141205ab0_16 *v1;

    v1 = (struct s_141205ab0_16 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x20_32 = a2;
        return (struct s_141205ab0_16 *)1;
    }
    return v1;
}
