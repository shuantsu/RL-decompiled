/* sub_14136f080 @ 0x14136f080
 * 58 bytes, 6 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14136f080(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136edc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14136f080_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f080_0) == 25, "");

// 0x14136f080 sub_14136f080 (58 bytes)
// likely: the result (heuristic)
void *sub_14136f080(struct s_14136f080_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    if (v1 > v2) {
        if (a1->f0x0_32 + v2 == v1 + 1) {
            return NULL;
        }
    } else if (v2 - v1 == 1) {
        return NULL;
    }
    a1->f0x18_8 = 1;
    return (void *)(((uint64_t)v1 << 4) + a1->f0x8_64);
}
