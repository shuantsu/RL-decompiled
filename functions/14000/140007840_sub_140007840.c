/* sub_140007840 @ 0x140007840
 * 137 bytes, 5 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140007840(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140007840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140007840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[5860];
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007840_0) == 5912, "");

// 0x140007840 sub_140007840 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140007840(struct s_140007840_0 *a1)
{
    int32_t v1;
    uint8_t v2;

    v1 = a1->f0x1714_32;
    if (v1 == 16) {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = 0;
        a1->f0x1714_32 = 0;
        return;
    }
    if (v1 >= 8) {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1710_8;
        v2 = a1->f0x1711_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1714_32 = a1->f0x1714_32 - 8;
        a1->f0x1710_16 = v2;
    }
    return;
}
