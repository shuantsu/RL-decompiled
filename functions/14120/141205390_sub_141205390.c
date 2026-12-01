/* sub_141205390 @ 0x141205390
 * 55 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141205390(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141205390_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205390_0) == 49, "");

struct s_141205390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205390_32) == 16, "");

// 0x141205390 sub_141205390 (55 bytes)
// likely: the result (heuristic)
uint64_t sub_141205390(struct s_141205390_0 *a1)
{
    uint64_t v1;
    struct s_141205390_32 *v2;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v2 = (struct s_141205390_32 *)a1->f0x0_64;
        if (v2 != NULL) {
            v1 = v2->f0x8_64;
            if (v1 != 0) {
                if ((a1->f0x30_8 & 1) == 0) {
                    return a1->f0x10_64 + v1;
                }
                return a1->f0x20_64 - a1->f0x10_64 + v1;
            }
        }
        return 0;
    }
    if ((a1->f0x30_8 & 1) == 0) {
        return a1->f0x10_64 + v1;
    }
    return a1->f0x20_64 - a1->f0x10_64 + v1;
}
