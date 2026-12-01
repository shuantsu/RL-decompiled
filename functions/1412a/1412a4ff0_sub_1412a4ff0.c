/* sub_1412a4ff0 @ 0x1412a4ff0
 * 79 bytes, 10 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412a4ff0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a4ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4ff0_0) == 16, "");

// 0x1412a4ff0 sub_1412a4ff0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_1412a4ff0(struct s_1412a4ff0_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint8_t v2, v5;

    v1 = a2;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 > 127) goto continue_1412a500c;
        v3 = (void *)a1->f0x8_64;
        if ((*(uint8_t *)(v3 + ((uint64_t)v2 << 1)) & 8) == 0) goto continue_1412a500c;
        v4 = v1 - 1;
        if ((uint64_t)v4 < (uint64_t)a2) {
            *(uint8_t *)(v4 + 1) = 0;
            return;
        }
        do {
            v5 = *(uint8_t *)v4;
            if (v5 > 127 || (*(uint8_t *)(v3 + ((uint64_t)v5 << 1)) & 0x10) == 0) break;
            v4 = v4 - 1;
        } while ((uint64_t)v4 >= (uint64_t)a2);
        *(uint8_t *)(v4 + 1) = 0;
        return;
    continue_1412a500c:
        v1 = v1 + 1;
    }
}
