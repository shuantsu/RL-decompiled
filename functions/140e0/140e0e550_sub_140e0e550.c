/* sub_140e0e550 @ 0x140e0e550
 * 232 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0e5af sub_1402d3fe0
 *   0x140e0e60c sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e0e550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0e550_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[64];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e550_0) == 144, "");

struct s_140e0e550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e550_1) == 138, "");

// 0x140e0e550 sub_140e0e550 (232 bytes)
// likely: the result (heuristic)
struct s_140e0e550_0 *sub_140e0e550(struct s_140e0e550_0 *a1, struct s_140e0e550_1 *a2)
{
    void *v1, *v2;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    a1->f0x40_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    sub_1402d3fe0(v1, (void *)a2 + 48);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    *(uint128_u *)&a1->f0x48_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    v2 = (void *)a1 + 120;
    *(uint128_u *)v2 = 0;
    a1->f0x88_64 = 0;
    a1->f0x48_64 = a2->f0x48_64;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    a1->f0x70_64 = a2->f0x70_64;
    sub_1402d3fe0(v2, (void *)a2 + 120);
    a1->f0x88_8 = a2->f0x88_8;
    a1->f0x89_8 = a2->f0x89_8;
    return a1;
}
