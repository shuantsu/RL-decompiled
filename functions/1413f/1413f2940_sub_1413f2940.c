/* sub_1413f2940 @ 0x1413f2940
 * 22 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f2940(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413f2940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2940_0) == 16, "");

// 0x1413f2940 sub_1413f2940 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1413f2940(struct s_1413f2940_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL && (uint32_t)a2 < *(uint32_u *)v1) {
        *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(a2 + 1) << 2)) = a3;
    }
    return;
}
