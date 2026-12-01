/* sub_1406e80a0 @ 0x1406e80a0
 * 34 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1406e80a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e80a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406e80a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e80a0_0) == 796, "");

// 0x1406e80a0 sub_1406e80a0 (34 bytes)
// likely: the result (heuristic)
int32_t sub_1406e80a0(struct s_1406e80a0_0 *a1, int32_t a2)
{
    if (a2 < 0 || a2 >= (int32_t)a1->f0x318_32) {
        return 0;
    }
    return *(uint8_t *)(a2 + a1->f0x310_64) != 0;
}
