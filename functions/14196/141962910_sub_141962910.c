/* sub_141962910 @ 0x141962910
 * 63 bytes, 4 blocks, 17 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141962910(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141962910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962910_0) == 129, "");

// 0x141962910 sub_141962910 (63 bytes)
// likely: the result (heuristic)
int32_t sub_141962910(struct s_141962910_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5;

    v1 = (((uint64_t)a1->f0x80_8 + 6) << 4) + (uint64_t)a1;
    v2 = (void *)(v1 + 2);
    if (*(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            *(uint16_u *)(((uint64_t)(uint16_t)v4 << 6) + *(uint64_u *)(v1 + 8) + 60) = 0xffff;
            v4 = v5;
        } while (v4 < *(uint16_u *)v2);
        v3 = v5;
    }
    return v3;
}
