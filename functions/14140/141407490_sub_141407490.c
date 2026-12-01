/* sub_141407490 @ 0x141407490
 * 91 bytes, 3 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141407490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141407490_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407490_0) == 24, "");

// 0x141407490 sub_141407490 (91 bytes)
// likely: the result (heuristic)
struct s_141407490_0 *sub_141407490(struct s_141407490_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    a1->f0x0_64 = a1->f0x0_64 ^ ((uint32_t)(a1->f0x0_64 ^ (a2 >> 4)) & 0xf);
    v1 = (void *)a1 + (a2 & 0xfffffffffffffff8);
    *(uint64_u *)(v1 - 16) = a1->f0x0_64;
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) | (a2 >> 8);
    a1->f0x8_64 = v2;
    *(uint64_u *)(v1 - 8) = v2;
    if ((((uint64_t)(a1->f0x8_32 & 0xf) << 4) | (a1->f0x0_32 & 0xf)) >= 3) {
        a1->f0x10_64 = (uint64_t)a3;
    }
    return a1;
}
