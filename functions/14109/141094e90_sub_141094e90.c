/* sub_141094e90 @ 0x141094e90
 * 144 bytes, 9 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141094e90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141094d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141094e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094e90_0) == 284, "");

// 0x141094e90 sub_141094e90 (144 bytes)
// likely: that there is no result (heuristic)
void sub_141094e90(struct s_141094e90_0 *a1, void *a2)
{
    int32_t v1, v3;
    uint32_t v2, v4, v5, v7;
    uint64_t v6;

    v1 = a1->f0x118_32 - 1;
    if ((uint32_t)v1 == a1->f0x100_32) {
        a1->f0x110_64 = 0;
        a1->f0x108_64 = 0;
        *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x100_32 << 3)) = *(uint64_u *)a2;
        a1->f0x100_32 = a1->f0x100_32 + 1;
        return;
    }
    if (*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 3)) == *(uint64_u *)a2) {
        return;
    }
    a1->f0x110_64 = 0;
    a1->f0x108_64 = 0;
    v2 = a1->f0x100_32;
    v3 = v2 - 1;
    if (v3 < v1) {
        v4 = v2;
    } else {
        v5 = v2;
        v6 = (uint32_t)(v3 - v1 + 1);
        do {
            v7 = v5 - 1;
            v5 = v7;
            v6 = v6 - 1;
        } while (v6 != 0);
        a1->f0x100_32 = v7;
        v4 = v7;
    }
    *(uint64_u *)((void *)a1 + ((uint64_t)v4 << 3)) = *(uint64_u *)a2;
    a1->f0x100_32 = a1->f0x100_32 + 1;
    return;
}
