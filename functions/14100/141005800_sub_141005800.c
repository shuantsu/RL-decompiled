/* sub_141005800 @ 0x141005800
 * 48 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141005800(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141005800_0 * */
    uint8_t _pad_0x78[85];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005800_0) == 206, "");

// 0x141005800 sub_141005800 (48 bytes)
// likely: the result (heuristic)
int8_t sub_141005800(struct s_141005800_0 *a1)
{
    struct s_141005800_0 *v1;

    v1 = (struct s_141005800_0 *)a1->f0x70_64;
    if ((a1->f0xcd_8 & 0x10) == 0) {
        while (v1 != NULL) {
            if ((v1->f0xcd_8 & 0x10) != 0) {
                a1 = v1;
                break;
            }
            a1 = v1;
            v1 = (struct s_141005800_0 *)v1->f0x70_64;
        }
    }
    return a1->f0xcd_8 >> 7;
}
