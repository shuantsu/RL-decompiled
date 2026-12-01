/* sub_140b9cdd0 @ 0x140b9cdd0
 * 198 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ce33 sub_1402d3fe0
 *   0x140b9ce7e memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b9cdd0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9cdd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[106];
            uint16_t f0xac_16;
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9cdd0_0) == 177, "");

struct s_140b9cdd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[106];
    uint16_t f0xac_16;
    uint8_t _pad_0xae[2];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9cdd0_1) == 177, "");

// 0x140b9cdd0 sub_140b9cdd0 (198 bytes)
// likely: the result (heuristic)
struct s_140b9cdd0_0 *sub_140b9cdd0(struct s_140b9cdd0_0 *a1, struct s_140b9cdd0_1 *a2, uint8_t a3)
{
    void *v1;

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
    a1->f0xac_16 = a2->f0xac_16;
    a1->f0xae_8 = a3;
    a1->f0xaf_8 = 1;
    a1->f0xb0_8 = a2->f0xb0_8;
    memcpy((void *)a1 + 72, (void *)a2 + 72, a2->f0xac_16) /* likely */;
    return a1;
}
