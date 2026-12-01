/* sub_140f79f00 @ 0x140f79f00
 * 78 bytes, 11 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f79f00(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79f00_0) == 120, "");

// 0x140f79f00 sub_140f79f00 (78 bytes)
// likely: the result (heuristic)
int8_t sub_140f79f00(struct s_140f79f00_0 *a1, uint8_t a2)
{
    if (a2 == 102) {
        a1->f0x74_32 = 12;
        return 1;
    }
    if (a2 == 110) {
        a1->f0x74_32 = 10;
        return 1;
    }
    if (a2 == 114) {
        a1->f0x74_32 = 13;
        return 1;
    }
    if (a2 == 116) {
        a1->f0x74_32 = 9;
        return 1;
    }
    if (a2 != 118) {
        return 0;
    }
    a1->f0x74_32 = 11;
    return 1;
}
