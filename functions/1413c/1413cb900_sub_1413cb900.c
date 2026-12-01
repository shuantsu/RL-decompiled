/* sub_1413cb900 @ 0x1413cb900
 * 77 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0ff0 g_1423a0ff0 addr
 * interface:
 *   signature: i64@rax sub_1413cb900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413cb900_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413cb900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb900_0) == 80, "");

// 0x1413cb900 sub_1413cb900 (77 bytes)
// likely: the result (heuristic)
void *sub_1413cb900(struct s_1413cb900_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return (void *)&g_1423a0ff0;
    }
    v2 = v1 & 0xfffffffffffff000;
    return (void *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 80);
}
