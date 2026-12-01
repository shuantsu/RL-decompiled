/* sub_141363c60 @ 0x141363c60
 * 31 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141363c60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141363c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363c60_0) == 12, "");

// 0x141363c60 sub_141363c60 (31 bytes)
// likely: the result (heuristic)
int32_t sub_141363c60(struct s_141363c60_0 *a1)
{
    if ((a1->f0x8_8 & 1) == 0) {
        return a1->f0xa_16;
    }
    return a1->f0xa_16 * (uint32_t)a1->f0x9_8;
}
