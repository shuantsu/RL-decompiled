/* sub_1413bbe70 @ 0x1413bbe70
 * 39 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413bbe70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bbe70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413bbe70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe70_0) == 296, "");

struct s_1413bbe70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413bbe70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe70_32) == 32, "");

// 0x1413bbe70 sub_1413bbe70 (39 bytes)
// likely: the result (heuristic)
void *sub_1413bbe70(struct s_1413bbe70_0 *a1, void *a2)
{
    struct s_1413bbe70_32 *v1;

    v1 = (struct s_1413bbe70_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != *(uint32_u *)a2) {
        v1 = (struct s_1413bbe70_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}
