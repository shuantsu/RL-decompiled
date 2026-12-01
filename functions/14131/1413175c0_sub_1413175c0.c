/* sub_1413175c0 @ 0x1413175c0
 * 137 bytes, 11 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413175c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413175c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413175c0_0) == 48, "");

// 0x1413175c0 sub_1413175c0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1413175c0(struct s_1413175c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    if (a2 == NULL || a3 == 0) {
        return;
    }
    v1 = a1->f0x28_64;
    v2 = a3 < v1 ? a3 : v1;
    if (v2 != 0) {
        v3 = (void *)a1 + 52;
        do {
            *(uint8_t *)v3 = *(uint8_t *)v3 ^ *(uint8_t *)(a2 - (uint64_t)a1 + (uint64_t)v3 - 52);
            v3 = v3 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = a1->f0x28_64;
    }
    if (a3 > v1) {
        v4 = a3 - v1;
        v5 = v4 > 16 ? 16 : v4;
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = (uint64_t)a1 + v6 + 84;
                *(uint8_t *)v7 = *(uint8_t *)v7 ^ *(uint8_t *)(a2 + (a1->f0x28_64 + v6));
                v6 = v6 + 1;
            } while (v6 < v5);
        }
    }
    return;
}
