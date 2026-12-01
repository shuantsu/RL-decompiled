/* sub_14191d290 @ 0x14191d290
 * 135 bytes, 10 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14191d290(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191d290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64; /* pointer */
    uint64_t f0x500_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d290_0) == 1288, "");

// 0x14191d290 sub_14191d290 (135 bytes)
// likely: that there is no result (heuristic)
void sub_14191d290(struct s_14191d290_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v7;
    void *v3, *v8;
    uint64_t v5, v6, v9;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)((a1->f0x500_64 - a1->f0x4f8_64) >> 4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x4f8_64;
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(v3 + ((uint64_t)v2 << 4)) == a2) break;
            v4 = v2 + 1;
            if (v4 >= v1) {
                v2 = v4;
                break;
            }
            v2 = v4;
        }
    }
    v5 = (uint64_t)v2 << 4;
    v6 = a1->f0x4f8_64 + v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = (void *)a1->f0x500_64;
        v9 = a1->f0x4f8_64;
        if (v2 != (uint32_t)(((uint64_t)v8 - v9) >> 4) - 1) {
            *(uint128_u *)(v9 + v5) = *(uint128_u *)(v8 - 16);
        }
        a1->f0x500_64 = a1->f0x500_64 - 16;
    }
    return;
}
