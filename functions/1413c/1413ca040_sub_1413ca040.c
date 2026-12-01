/* sub_1413ca040 @ 0x1413ca040
 * 161 bytes, 12 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413ca040(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c8e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413ca040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca040_0) == 528, "");

// 0x1413ca040 sub_1413ca040 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1413ca040(struct s_1413ca040_0 *a1, uint16_t a2)
{
    void *v1, *v5, *v7, *v11;
    uint8_t v2, v3, v4, v6, v8, v9, v10;

    v1 = (void *)a1->f0x208_64;
    v2 = (uint8_t)(a2 >> 8) >> 4;
    if (v2 > 9) {
        v3 = v2 + 55;
    } else {
        v3 = v2 + 48;
    }
    *(uint8_t *)v1 = v3;
    v4 = (uint8_t)(a2 >> 8) & 0xf;
    a1->f0x208_64 = a1->f0x208_64 + 1;
    v5 = (void *)a1->f0x208_64;
    if (v4 > 9) {
        v6 = v4 + 55;
    } else {
        v6 = v4 + 48;
    }
    *(uint8_t *)v5 = v6;
    a1->f0x208_64 = a1->f0x208_64 + 1;
    v7 = (void *)a1->f0x208_64;
    v8 = (uint8_t)a2 >> 4;
    if (v8 > 9) {
        v9 = v8 + 55;
    } else {
        v9 = v8 + 48;
    }
    *(uint8_t *)v7 = v9;
    v10 = (uint8_t)a2 & 0xf;
    a1->f0x208_64 = a1->f0x208_64 + 1;
    v11 = (void *)a1->f0x208_64;
    if (v10 > 9) {
        *(uint8_t *)v11 = v10 + 55;
        a1->f0x208_64 = a1->f0x208_64 + 1;
        return;
    }
    *(uint8_t *)v11 = v10 + 48;
    a1->f0x208_64 = a1->f0x208_64 + 1;
    return;
}
