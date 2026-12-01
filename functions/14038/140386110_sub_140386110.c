/* sub_140386110 @ 0x140386110
 * 67 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140386110(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140386110_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad1_0x4[2];
            uint16_t f0x6_16;
            uint8_t _pad1_0x8[2];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386110_0) == 12, "");

// 0x140386110 sub_140386110 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140386110(struct s_140386110_0 *a1)
{
    int32_t v1, v2, v3;

    a1->f0x6_16 = 0;
    v1 = a1->f0x4_32;
    if (v1 >= 32768) {
        a1->f0x4_32 = v1 - 0x10000;
    }
    a1->f0x2_16 = 0;
    v2 = a1->f0x0_32;
    if (v2 >= 32768) {
        a1->f0x0_32 = v2 - 0x10000;
    }
    a1->f0xa_16 = 0;
    v3 = a1->f0x8_32;
    if (v3 >= 32768) {
        a1->f0x8_32 = v3 - 0x10000;
    }
    return;
}
