/* sub_1411d6f30 @ 0x1411d6f30
 * 67 bytes, 9 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411d6f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6f30_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411d6f30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6f30_16) == 24, "");

// 0x1411d6f30 sub_1411d6f30 (67 bytes)
// likely: the result (heuristic)
struct s_1411d6f30_16 *sub_1411d6f30(void *a1, void *a2)
{
    struct s_1411d6f30_16 *v1, *v2, *v3, *v4, *v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1411d6f30_16 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = NULL;
        v4 = v1->f0x0_64 == *(uint64_u *)a2 ? v1 : v3;
        if (v4 == NULL) {
            return NULL;
        }
        return v4;
    }
    while (v1->f0x0_64 != *(uint64_u *)a2) {
        v5 = (struct s_1411d6f30_16 *)v2->f0x10_64;
        if (v5 == NULL) {
            v1 = v2;
            v3 = NULL;
            v4 = v1->f0x0_64 == *(uint64_u *)a2 ? v1 : v3;
            if (v4 == NULL) {
                return NULL;
            }
            return v4;
        }
        v1 = v2;
        v2 = v5;
    }
    v3 = v1;
    v4 = v1->f0x0_64 == *(uint64_u *)a2 ? v1 : v3;
    if (v4 != NULL) {
        return v4;
    }
    return NULL;
}
