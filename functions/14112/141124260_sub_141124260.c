/* sub_141124260 @ 0x141124260
 * 198 bytes, 13 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f47550 g_141f47550 read|addr|indexed 4
 *   0x141f47570 g_141f47570 read|addr|indexed 4
 * interface:
 *   signature: void sub_141124260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124260_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141124260_0) == 8, "");

// 0x141124260 sub_141124260 (198 bytes)
// likely: that there is no result (heuristic)
void sub_141124260(struct s_141124260_0 *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v5;

    if (a3 > 15) {
        v1 = (uint64_t)a1 + a3;
        v2 = (void *)a1 - a2;
        if (a2 > 7) {
            a1->f0x0_64 = *(uint64_u *)v2;
        } else {
            a1->f0x0_8 = *(uint8_t *)v2;
            a1->f0x1_8 = *(uint8_t *)(v2 + 1);
            a1->f0x2_8 = *(uint8_t *)(v2 + 2);
            a1->f0x3_8 = *(uint8_t *)(v2 + 3);
            v3 = a2 << 2;
            v4 = v2 + *(int32_u *)(g_141f47550 + v3);
            a1->f0x4_32 = *(uint32_u *)v4;
            v2 = v4 - *(int32_u *)(g_141f47570 + v3);
        }
        v5 = v2 + 8;
        v6 = (uint64_t)a1 + 8;
        do {
            *(uint64_u *)v6 = *(uint64_u *)v5;
            v6 = v6 + 8;
            v5 = v5 + 8;
        } while (v6 < v1 - 7);
        while (v6 < v1) {
            *(uint8_t *)v6 = *(uint8_t *)(v6 - a2);
            v6 = v6 + 1;
        }
    } else if (a3 != 0) {
        do {
            a1->f0x0_8 = *(uint8_t *)((void *)a1 - a2);
            a1 = (void *)a1 + 1;
            a3 = a3 - 1;
        } while (a3 != 0);
        return;
    }
    return;
}
