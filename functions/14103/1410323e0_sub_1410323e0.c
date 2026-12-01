/* sub_1410323e0 @ 0x1410323e0
 * 30 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1410323e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff5c30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410323e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[25];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410323e0_0) == 32, "");

// 0x1410323e0 sub_1410323e0 (30 bytes)
// likely: the result (heuristic)
int8_t sub_1410323e0(struct s_1410323e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 1 || v1 == 2) {
        if (a1->f0x1d_8 != 0 && a1->f0x1f_8 != 0) {
            return 1;
        }
    }
    return 0;
}
