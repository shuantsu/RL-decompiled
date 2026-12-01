/* sub_1411ec790 @ 0x1411ec790
 * 28 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411ec790(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec790_0) == 16, "");

// 0x1411ec790 sub_1411ec790 (28 bytes)
// likely: the result (heuristic)
void *sub_1411ec790(struct s_1411ec790_0 *a1, int32_t a2)
{
    if (a1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)a1->f0x0_32) {
            return *(ptr_u *)(a1->f0x8_64 + ((int64_t)a2 << 3));
        }
    }
    return NULL;
}
