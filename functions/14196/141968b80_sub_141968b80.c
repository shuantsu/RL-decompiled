/* sub_141968b80 @ 0x141968b80
 * 141 bytes, 12 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141968b80(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141968b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968b80_0) == 268, "");

// 0x141968b80 sub_141968b80 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141968b80(struct s_141968b80_0 *a1, uint16_t a2)
{
    void *v1, *v4, *v7;
    uint16_t v2, v6;
    uint64_t v3;
    uint32_t v5;

    v1 = (void *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = a1->f0x108_16;
        if (v2 == 0) {
            return;
        }
        v3 = 0;
        for (;;) {
            v4 = v1 + (v3 << 1);
            if (*(uint16_u *)v4 == a2) break;
            v5 = (uint32_t)v3 + 1;
            if (v5 >= v2) {
                return;
            }
            v3 = v5;
        }
        v6 = *(uint16_u *)v4;
        v7 = v1 + ((int64_t)(int32_t)((uint32_t)v2 - 1) << 1);
        *(uint16_u *)(v1 + ((uint64_t)(uint32_t)v3 << 1)) = *(uint16_u *)v7;
        *(uint16_u *)v7 = v6;
        a1->f0x108_16 = a1->f0x108_16 - 1;
    } else {
        if (a1->f0x108_16 == a2) {
            a1->f0x108_16 = 0xffff;
            return;
        }
        if (a1->f0x10a_16 == a2) {
            a1->f0x10a_16 = 0xffff;
            return;
        }
    }
    return;
}
