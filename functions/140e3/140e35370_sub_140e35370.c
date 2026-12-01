/* sub_140e35370 @ 0x140e35370
 * 80 bytes, 7 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140e35370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e35370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35370_0) == 196, "");

// 0x140e35370 sub_140e35370 (80 bytes)
// likely: the result (heuristic)
void *sub_140e35370(struct s_140e35370_0 *a1, uint64_t a2)
{
    int32_t v1, v3;
    void *v2;
    int64_t v4;

    v1 = a1->f0xc0_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return NULL;
        }
        v2 = v2 + 16;
        v3 = v3 + 1;
    }
    if (v3 != -1) {
        return *(ptr_u *)(a1->f0xb8_64 + ((int64_t)v3 << 4) + 8);
    }
    return NULL;
}
