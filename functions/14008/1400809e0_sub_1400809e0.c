/* sub_1400809e0 @ 0x1400809e0
 * 109 bytes, 1 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * calls:
 *   0x140080a19 sub_140080700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400809e0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdi}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400809e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400809e0_32) == 168, "");

struct s_1400809e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400809e0_33) == 68, "");

// 0x1400809e0 sub_1400809e0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1400809e0(void)
{
    struct s_1400809e0_32 *rdi; // = rdi at entry
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11;
    struct s_1400809e0_33 *v7;

    v1 = (void *)rdi + 8;
    *(uint64_u *)v1 = ~*(uint64_u *)v1;
    v2 = (void *)rdi + 16;
    *(uint64_u *)v2 = ~*(uint64_u *)v2;
    v3 = (void *)rdi + 64;
    *(uint64_u *)v3 = ~*(uint64_u *)v3;
    v4 = (void *)rdi + 96;
    *(uint64_u *)v4 = ~*(uint64_u *)v4;
    v5 = (void *)rdi + 136;
    *(uint64_u *)v5 = ~*(uint64_u *)v5;
    v6 = (void *)rdi + 160;
    *(uint64_u *)v6 = ~*(uint64_u *)v6;
    sub_140080700(/*out rdi*/ &v7);
    v8 = (void *)v7 - 92;
    *(uint64_u *)v8 = ~*(uint64_u *)v8;
    v9 = (void *)v7 - 84;
    *(uint64_u *)v9 = ~*(uint64_u *)v9;
    v10 = (void *)v7 - 36;
    *(uint64_u *)v10 = ~*(uint64_u *)v10;
    v11 = (void *)v7 - 4;
    *(uint64_u *)v11 = ~*(uint64_u *)v11;
    v7->f0x24_64 = ~v7->f0x24_64;
    v7->f0x3c_64 = ~v7->f0x3c_64;
    return;
}
