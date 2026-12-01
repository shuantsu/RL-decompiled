/* sub_1413f4490 @ 0x1413f4490
 * 275 bytes, 10 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413f4490(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4030_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413f4490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4000];
    uint64_t f0xfa0_64;
    uint64_t f0xfa8_64; /* pointer */
    uint8_t _pad_0xfb0[48];
    uint32_t f0xfe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4490_0) == 4068, "");

// 0x1413f4490 sub_1413f4490 (275 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413f4490(struct s_1413f4490_0 *a1)
{
    void *v1, *v7, *v8;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v6, v10;

    v1 = (void *)a1->f0xfa8_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
        do {
            if ((a1->f0xfe0_32 & v2) == 0) goto continue_1413f4559;
            if (a1->f0xfa8_64 == 100) {
                a1->f0xfa0_64 = a1->f0xfa0_64 + 1;
                v4 = a1->f0xfa0_64;
                a1->f0xfa8_64 = 99;
                a1->f0xfa0_64 = v4 == 100 ? 0 : v4;
            }
            v5 = a1->f0xfa8_64;
            v6 = a1->f0xfa0_64 + v5;
            a1->f0xfa8_64 = v5 + 1;
            v7 = (void *)a1 + (v6 < 100 ? v6 : v6 - 100) * 40;
            *(uint32_u *)v7 = 0;
            *(uint8_t *)(v7 + 16) = v3;
            v8 = (void *)a1 + ((uint64_t)v3 << 3);
            *(uint32_u *)(v7 + 4) = *(uint32_u *)(v8 + 4016);
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 4020);
            *(uint16_u *)(v7 + 12) = 0;
            *(uint8_t *)(v7 + 15) = 64;
            a1->f0xfe0_32 = a1->f0xfe0_32 & ~v2;
        continue_1413f4559:
            v9 = v3 + 1;
            v2 = v2 << 1;
            v3 = v9;
        } while (v3 < 6);
        v1 = (void *)a1->f0xfa8_64;
        if (v1 == NULL) {
            return v1;
        }
    }
    v10 = a1->f0xfa0_64;
    a1->f0xfa8_64 = (uint64_t)v1 - 1;
    a1->f0xfa0_64 = v10 == 99 ? 0 : v10 + 1;
    return (void *)a1 + v10 * 40;
}
