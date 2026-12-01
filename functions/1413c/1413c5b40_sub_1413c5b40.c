/* sub_1413c5b40 @ 0x1413c5b40
 * 86 bytes, 9 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142530550 g_142530550 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1413c5b40(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413c5b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5b40_0) == 16, "");

// 0x1413c5b40 sub_1413c5b40 (86 bytes)
// likely: the result (heuristic)
void *sub_1413c5b40(struct s_1413c5b40_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v5;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint64_u *)(g_142530550 + ((int64_t)a2 << 3));
    if (((uint8_t)v1 & 1) != 0) {
        return (v1 & 0xfffffffffffffffe) != v2 ? NULL : (void *)a1;
    }
    v3 = v1 >> 1;
    v4 = (void *)a1->f0x8_64;
    if (v3 != 0) {
        v5 = v4 + 4;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 == v2) {
                return v5;
            }
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < v3);
    }
    return NULL;
}
