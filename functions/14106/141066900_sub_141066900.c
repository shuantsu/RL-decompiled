/* sub_141066900 @ 0x141066900
 * 110 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066950 sub_140fe3690
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * interface:
 *   signature: i64@rax sub_141066900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066900_1) == 36, "");

struct s_141066900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066900_0) == 64, "");

struct s_140fe3690_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3690_1; /* likely: accessed elsewhere (types.h) */

// 0x141066900 sub_141066900 (110 bytes)
// likely: the result (heuristic)
struct s_141066900_0 *sub_141066900(struct s_141066900_0 *a1, struct s_141066900_1 *a2)
{
    void *v1;
    struct s_140fe3690_0 *v2;
    struct s_140fe3690_1 *v3;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    v1 = (void *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v2 = *(ptr_u *)&g_142517c28;
    if (v2 != NULL && v1 != NULL) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            if ((uint32_t)sub_140fe3690(v2, v3) == 1) {
                a1->f0x38_64 = *(uint64_u *)a1->f0x10_64;
            }
        }
    }
    return a1;
}
