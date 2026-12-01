/* sub_141388700 @ 0x141388700
 * 97 bytes, 5 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141388700(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141388700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388700_32) == 160, "");

// 0x141388700 sub_141388700 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_141388700(void *a1)
{
    uint64_t v1, v3;
    struct s_141388700_32 *v2;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40);
    v3 = v2->f0x90_64;
    if (v3 == 0) {
        return v3;
    }
    if (((uint8_t)v3 & 1) == 0) {
        return (uint64_t)(v2->f0x98_64 != 0) + 1;
    }
    return *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8);
}
