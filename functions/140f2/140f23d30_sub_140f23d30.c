/* sub_140f23d30 @ 0x140f23d30
 * 52 bytes, 8 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f23d30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f23d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f23d30_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f23d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23d30_0) == 88, "");

struct s_140f23d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f23d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23d30_32) == 136, "");

// 0x140f23d30 sub_140f23d30 (52 bytes)
// likely: the result (heuristic)
struct s_140f23d30_0 *sub_140f23d30(struct s_140f23d30_0 *a1, void *a2)
{
    struct s_140f23d30_32 *v1;

    do {
        v1 = (struct s_140f23d30_32 *)a1->f0x50_64;
        if (v1 == NULL) goto continue_140f23d51;
        do {
            if (v1 == a2) {
                return (struct s_140f23d30_0 *)1;
            }
            v1 = (struct s_140f23d30_32 *)v1->f0x80_64;
        } while (v1 != NULL);
    continue_140f23d51:
        a1 = (struct s_140f23d30_0 *)a1->f0x40_64;
    } while (a1 != NULL);
    return a1;
}
