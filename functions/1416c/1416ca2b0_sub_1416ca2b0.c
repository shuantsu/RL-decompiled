/* sub_1416ca2b0 @ 0x1416ca2b0
 * 391 bytes, 17 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ca2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ca2b0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ca2b0_32) == 4, "");

// 0x1416ca2b0 sub_1416ca2b0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca2b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_1416ca2b0_32 *v3;
    int8_t v4;
    uint8_t v5;
    uint64_t v6, v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = *(ptr_u *)a2;
    v3 = *(ptr_u *)a4;
    if (v2 == a3) {
        *(ptr_u *)a2 = v2;
        *(ptr_u *)a4 = v3;
        return;
    }
    while (v3 != v1) {
        v4 = *(uint8_t *)v2;
        v5 = *(uint8_t *)(a1 + (uint8_t)v4 + 144);
        if (v5 == 5) {
            v3->f0x0_16 = ((v4 & 0x1f) << 6) | (*(uint8_t *)(v2 + 1) & 0x3f);
            v6 = 2;
        } else {
            if (v5 == 6) {
                v3->f0x0_16 = (((*(uint8_t *)(v2 + 1) & 0x3f) | (v4 << 6)) << 6) | (*(uint8_t *)(v2 + 2) & 0x3f);
                v6 = 3;
                v7 = 2;
                goto continue_b12;
            }
            if (v5 != 7) {
                v3->f0x0_16 = v4;
                v6 = 1;
                v7 = 2;
                goto continue_b12;
            }
            if ((void *)&v3->f0x2_16 == v1) break;
            v8 = ((((((((uint32_t)(uint8_t)v4 & 7) << 6) | ((uint32_t)*(uint8_t *)(v2 + 1) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 3) & 0x3f)) - 0x10000;
            v3->f0x0_16 = (uint16_t)(v8 >> 10) | 0xd800;
            v3->f0x2_16 = ((uint16_t)v8 & 0x3ff) | 0xdc00;
            v6 = 4;
        }
        v7 = v6;
    continue_b12:
        v2 = v2 + v6;
        v3 = (void *)v3 + v7;
        if (v2 == a3) break;
    }
    *(ptr_u *)a2 = v2;
    *(ptr_u *)a4 = v3;
    return;
}
