/* sub_14119fe30 @ 0x14119fe30
 * 65 bytes, 11 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119fe30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119fe30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14119fe30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14119fe30_16 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fe30_0) == 16, "");

struct s_14119fe30_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fe30_16) == 8, "");

// 0x14119fe30 sub_14119fe30 (65 bytes)
// likely: the result (heuristic)
void *sub_14119fe30(struct s_14119fe30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3;
    struct s_14119fe30_16 *v2;
    uint32_t v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_14119fe30_16 *)a1->f0x0_64;
    if (v1 == 0) {
        return NULL;
    }
    v3 = 0;
    for (;;) {
        if (a3 != v2->f0x0_16) goto continue_14119fe59;
        if (a2 == 2) break;
        v4 = v2->f0x4_32;
        if (a2 == v4 || v4 == 2) break;
    continue_14119fe59:
        v3 = v3 + 1;
        if (v3 >= v1) {
            return NULL;
        }
        v2 = (void *)v2 + 56;
    }
    if (a4 == NULL) {
        return (void *)v2;
    }
    *(uint64_u *)a4 = v3;
    return (void *)v2;
}
