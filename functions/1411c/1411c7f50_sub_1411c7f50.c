/* sub_1411c7f50 @ 0x1411c7f50
 * 38 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c7f50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c7f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411c7f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7f50_0) == 744, "");

struct s_1411c7f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7f50_32) == 40, "");

// 0x1411c7f50 sub_1411c7f50 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1411c7f50(struct s_1411c7f50_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x2e0_64 + 36);
    if ((v1 >> 22) & 1) {
        return 1188;
    }
    return (uint32_t)-(int32_t)((v1 & 0x800000) != 0) & 0x3f5;
}
