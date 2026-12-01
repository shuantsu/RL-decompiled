/* sub_141197c60 @ 0x141197c60
 * 63 bytes, 3 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141197c60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141197900_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141197c60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197c60_0) == 16, "");

// 0x141197c60 sub_141197c60 (63 bytes)
// likely: the result (heuristic)
struct s_141197c60_0 *sub_141197c60(struct s_141197c60_0 *a1, int64_t a2, uint32_t a3)
{
    int32_t v1;

    v1 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    if (a2 >= (int64_t)((uint64_t)(((int64_t)v1 << 3) + 31) & 0xfffffffffffffff0)) {
        a1->f0x0_32 = v1;
        a1->f0x4_32 = a3;
        a1->f0x8_64 = ((uint64_t)a1 + 31) & 0xfffffffffffffff0;
        return a1;
    }
    return NULL;
}
