/* sub_1410ac760 @ 0x1410ac760
 * 178 bytes, 19 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410ac760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410abd20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410ac760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[788];
    uint32_t f0x314_32;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac760_0) == 796, "");

// 0x1410ac760 sub_1410ac760 (178 bytes)
// likely: the result (heuristic)
void *sub_1410ac760(struct s_1410ac760_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v5, *v7;
    uint64_t v3, v6;

    v1 = (void *)a1 + (uint64_t)a2 * 24;
    v2 = v1 + 16;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = NULL;
        while (v3 <= (uint64_t)a3) {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = (void *)v3;
                v3 = (uint64_t)v5;
                break;
            }
            v4 = (void *)v3;
            v3 = (uint64_t)v5;
        }
    }
    if (a2 >= a1->f0x318_32 - 1 || v3 == 0 || v3 - (uint64_t)a3 != (uint32_t)1 << ((uint8_t)(a1->f0x314_32 + a2) & 0x1f)) {
        *(uint64_u *)a3 = v3;
        if (v4 != NULL) {
            *(ptr_u *)v4 = a3;
        } else {
            *(ptr_u *)v2 = a3;
        }
        if (v3 == 0) {
            *(ptr_u *)(v1 + 8) = a3;
        }
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        return NULL;
    }
    v6 = *(uint64_u *)v3;
    if (v3 != *(uint64_u *)v2) {
        *(uint64_u *)v4 = v6;
    } else {
        *(uint64_u *)v2 = v6;
    }
    v7 = v1 + 8;
    if (v3 == *(uint64_u *)v7) {
        *(ptr_u *)v7 = v4;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return a3;
}
