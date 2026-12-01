/* sub_1414797e0 @ 0x1414797e0
 * 90 bytes, 9 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1414797e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1414797e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414797e0_0) == 16, "");

struct s_1414797e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[18];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414797e0_32) == 28, "");

// 0x1414797e0 sub_1414797e0 (90 bytes)
// likely: the result (heuristic)
int32_t sub_1414797e0(struct s_1414797e0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1414797e0_32 *v4;
    int32_t v5, v6;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = 0;
    v3 = 0x7fffffff;
    for (;;) {
        if ((uint32_t)v2 >= v1 || (int32_t)v2 < 0) break;
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if ((uint8_t)(v4->f0x0_32 >> 31) == 0) {
            v5 = v4->f0x18_32;
            v2 = (uint32_t)v2 + 1;
            v3 = v5 >= (int32_t)v3 ? v3 : (uint32_t)v5;
        } else {
            v6 = v4->f0x16_16;
            v2 = (uint32_t)v2 + 1;
            v3 = v6 >= (int32_t)v3 ? v3 : (uint32_t)v6;
        }
    }
    return v3;
}
