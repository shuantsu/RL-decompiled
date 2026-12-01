/* sub_1414f4070 @ 0x1414f4070
 * 20 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414f4070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f4070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4070_0) == 232, "");

struct s_1414f4070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f4070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4070_32) == 40, "");

struct s_1414f4070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f4070_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4070_33) == 24, "");

struct s_1414f4070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4070_34) == 32, "");

// 0x1414f4070 sub_1414f4070 (20 bytes)
// likely: the result (heuristic)
void *sub_1414f4070(struct s_1414f4070_0 *a1)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 24);
}
