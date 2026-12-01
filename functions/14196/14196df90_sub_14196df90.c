/* sub_14196df90 @ 0x14196df90
 * 59 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14196df90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196deb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14196df90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196df90_1) == 12, "");

struct s_14196df90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196df90_0) == 24, "");

// 0x14196df90 sub_14196df90 (59 bytes)
// likely: the result (heuristic)
void *sub_14196df90(struct s_14196df90_0 *a1, struct s_14196df90_1 *a2)
{
    uint32_t v1, v2;

    if (a2->f0x0_64 != (uint64_t)a1) {
        return NULL;
    }
    v1 = a2->f0x8_32;
    if (v1 == -1) {
        return NULL;
    }
    v2 = a1->f0x0_32;
    if (v2 + v1 >= a1->f0x4_32) {
        if (v2 == 0) {
            return (void *)a1->f0x10_64;
        }
        return (void *)(v1 % v2 + a1->f0x10_64);
    }
    return NULL;
}
