/* sub_141216400 @ 0x141216400
 * 73 bytes, 11 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141216400(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216400_0) == 40, "");

// 0x141216400 sub_141216400 (73 bytes)
// likely: the result (heuristic)
int32_t sub_141216400(struct s_141216400_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == NULL) {
        return 0;
    }
    a1->f0x20_64 = 0;
    if (a2 != NULL) {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
    } else {
        v1 = 0;
    }
    v2 = a1->f0x8_32;
    a1->f0x20_64 = v1;
    if (v2 != 6) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        if (v4 != NULL) {
            *(ptr_u *)v4 = a2;
        }
        v3 = 1;
    }
    return v3;
}
