/* sub_14102bac0 @ 0x14102bac0
 * 63 bytes, 5 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14102bac0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102bac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14102bac0_0 * */
    uint8_t _pad_0x78[84];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[11];
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bac0_0) == 218, "");

// 0x14102bac0 sub_14102bac0 (63 bytes)
// likely: the result (heuristic)
int32_t sub_14102bac0(struct s_14102bac0_0 *a1, void *a2)
{
    struct s_14102bac0_0 *v1;

    if ((a1->f0xcc_8 & 4) == 0) {
        for (;;) {
            v1 = (struct s_14102bac0_0 *)a1->f0x70_64;
            if (v1 == NULL) break;
            if ((v1->f0xcc_8 & 4) != 0) {
                a1 = v1;
                break;
            }
            a1 = v1;
        }
    }
    *(uint32_u *)a2 = ((uint32_t)a1->f0xd8_8 >> 3) & 7;
    return (uint32_t)a1->f0xd9_8 & 0xf;
}
