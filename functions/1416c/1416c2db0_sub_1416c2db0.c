/* sub_1416c2db0 @ 0x1416c2db0
 * 107 bytes, 10 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416c2db0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c2620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416c2db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[348];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[4];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2db0_0) == 905, "");

// 0x1416c2db0 sub_1416c2db0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1416c2db0(struct s_1416c2db0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x380_32;
    if (v1 == 2) {
        a1->f0x220_32 = 36;
        return 0;
    }
    if (v1 == 3) {
        if (a2 != 0) {
            a1->f0x220_32 = 33;
            return 0;
        }
    } else if (a2 != 0) {
        if (a1->f0x388_8 == 0) {
            a1->f0x380_32 = 3;
            return 1;
        }
        a1->f0x220_32 = 37;
        return 0;
    }
    a1->f0x380_32 = 2;
    return 1;
}
