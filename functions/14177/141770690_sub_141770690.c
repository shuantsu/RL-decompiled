/* sub_141770690 @ 0x141770690
 * 104 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141770690(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141770690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141770690_0) == 40, "");

// 0x141770690 sub_141770690 (104 bytes)
// likely: the result (heuristic)
int32_t sub_141770690(struct s_141770690_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8;
    void *v3;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x20_64;
    v3 = (void *)a1->f0x18_64;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v2 + (uint64_t)*(uint32_u *)v3 * 12;
        v7 = v2 + (uint64_t)*(uint32_u *)(v3 + 4) * 12;
        v8 = v2 + (uint64_t)*(uint32_u *)(v3 + 8) * 12;
        if (v6 == v7 || v7 == v8 || v8 == v6) {
            v4 = v4 + 1;
        }
        v3 = v3 + 12;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v4;
}
