/* sub_1413f12b0 @ 0x1413f12b0
 * 28 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413f12b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f12b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f12b0_0) == 16, "");

// 0x1413f12b0 sub_1413f12b0 (28 bytes)
// likely: the result (heuristic)
void *sub_1413f12b0(struct s_1413f12b0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)v1;
    }
    return (void *)(a1->f0x8_64 + 4);
}
