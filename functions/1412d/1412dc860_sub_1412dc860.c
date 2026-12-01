/* sub_1412dc860 @ 0x1412dc860
 * 50 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412dc860(i64 a0@rcx, i16 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dc860_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc860_0) == 56, "");

// 0x1412dc860 sub_1412dc860 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1412dc860(struct s_1412dc860_0 *a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = v1;
    a1->f0x0_8 = (((uint8_t)(((uint32_t)a2 - 2) >> 1) & 7) << 3) | ((a3 - 1) & 7);
    a1->f0x30_64 = (uint64_t)a4;
    return;
}
