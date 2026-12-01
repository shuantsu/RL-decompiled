/* sub_14174ac70 @ 0x14174ac70
 * 120 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14174ac70(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174ac70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ac70_0) == 576, "");

// 0x14174ac70 sub_14174ac70 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14174ac70(struct s_14174ac70_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 1;
    v1 = (void *)a1 + 256;
    v2 = 10;
    do {
        *(uint64_u *)(v1 - 240) = *(uint64_u *)(v1 - 248);
        *(uint64_u *)v1 = *(uint64_u *)(v1 - 8);
        v1 = v1 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x208_64 = a1->f0x200_64;
    a1->f0x220_64 = a1->f0x218_64;
    a1->f0x1f0_64 = a1->f0x1e8_64;
    a1->f0x238_64 = a1->f0x230_64;
    return;
}
