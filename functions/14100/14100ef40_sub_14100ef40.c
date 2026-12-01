/* sub_14100ef40 @ 0x14100ef40
 * 60 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14100ef40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14100ef40_0 * */
    uint64_t f0x78_64; /* struct s_14100ef40_0 * */
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ef40_0) == 148, "");

// 0x14100ef40 sub_14100ef40 (60 bytes)
// likely: the result (heuristic)
uint64_t sub_14100ef40(struct s_14100ef40_0 *a1)
{
    uint64_t v1;
    struct s_14100ef40_0 *v2;

    v1 = a1->f0x90_32;
    if ((v1 & 0x38000000) != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    do {
        v2 = (struct s_14100ef40_0 *)a1->f0x78_64;
        if (v2 == NULL) {
            a1 = (struct s_14100ef40_0 *)a1->f0x70_64;
            if (a1 == NULL) {
                return (uint64_t)a1;
            }
        } else {
            a1 = v2;
        }
        v1 = a1->f0x90_32;
    } while ((v1 & 0x38000000) == 0);
    return (v1 & 0xffffffffffffff00) | 1;
}
