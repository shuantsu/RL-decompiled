/* sub_1417165b0 @ 0x1417165b0
 * 105 bytes, 11 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206bde0 g_14206bde0 addr
 *   0x14206bee0 g_14206bee0 addr
 *   0x14206bfe0 g_14206bfe0 addr
 * interface:
 *   signature: void sub_1417165b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417165b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417165b0_0) == 18, "");

// 0x1417165b0 sub_1417165b0 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1417165b0(struct s_1417165b0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6;

    v1 = a1->f0x11_8;
    if (v1 > 7) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 4) {
                return;
            }
            v3 = (void *)&g_14206bfe0;
        } else {
            v3 = (void *)&g_14206bee0;
        }
    } else {
        v3 = (void *)&g_14206bde0;
    }
    v4 = (uint64_t)a2 > v2 + (uint64_t)a2 ? 0 : v2;
    if (v4 != 0) {
        v5 = a2;
        do {
            v6 = v5 + 1;
            *(uint8_t *)v5 = *(uint8_t *)(v3 + *(uint8_t *)v5);
            v5 = v6;
        } while ((uint64_t)v5 - (uint64_t)a2 < v4);
    }
    return;
}
