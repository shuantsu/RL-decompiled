/* sub_1406e1110 @ 0x1406e1110
 * 49 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406e1110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e1110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2864];
    uint64_t f0xb30_64; /* pointer */
    uint32_t f0xb38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1110_0) == 2876, "");

// 0x1406e1110 sub_1406e1110 (49 bytes)
// likely: the result (heuristic)
void *sub_1406e1110(struct s_1406e1110_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    v1 = a1->f0xb38_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0xb30_64;
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return NULL;
        }
        v2 = v2 + 16;
    }
    return *(ptr_u *)(v2 + 8);
}
