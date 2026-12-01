/* sub_14142b1c0 @ 0x14142b1c0
 * 112 bytes, 8 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14142b1c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142b1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[760];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[20];
            uint64_t f0x310_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b1c0_0) == 792, "");

struct s_14142b1c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b1c0_1) == 20, "");

// 0x14142b1c0 sub_14142b1c0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_14142b1c0(struct s_14142b1c0_0 *a1, struct s_14142b1c0_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a2->f0x8_32;
    if (v1 == -1) {
        return;
    }
    if (v1 == a1->f0x2f8_32 - 1) {
        v2 = a1->f0x2f8_64;
        if (v2 != 0) {
            a1->f0x2f8_64 = v2 - 1;
        }
    }
    v3 = a2->f0xc_32;
    v4 = a2->f0x10_32;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v4;
    a2->f0x10_32 = 0xffffffff;
    if (v3 == -1) {
        a2->f0x0_64 = 0;
        return;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x310_64 + ((uint64_t)v3 >> 4 << 3)) + ((uint64_t)(v3 & 0xf) << 4) + 8) = 0;
    return;
}
