/* sub_141481720 @ 0x141481720
 * 32 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: i64@rax sub_141481720(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481720_0) == 240, "");

struct s_141481720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481720_32) == 12, "");

// 0x141481720 sub_141481720 (32 bytes)
// likely: the result (heuristic)
void *sub_141481720(struct s_141481720_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0xe8_64;
    *(ptr_u *)a2 = v1;
    if ((void *)v1 != &g_1423a1290) {
        v2 = *(uint64_u *)v1 + 8;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    return a2;
}
