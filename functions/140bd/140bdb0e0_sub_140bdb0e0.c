/* sub_140bdb0e0 @ 0x140bdb0e0
 * 148 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdb14e sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdb0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb0e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb0e0_0) == 80, "");

struct s_140bdb0e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb0e0_1) == 74, "");

// 0x140bdb0e0 sub_140bdb0e0 (148 bytes)
// likely: the result (heuristic)
struct s_140bdb0e0_0 *sub_140bdb0e0(struct s_140bdb0e0_0 *a1, struct s_140bdb0e0_1 *a2)
{
    void *v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)&a1->f0x8_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    v1 = (void *)a1 + 56;
    *(uint128_u *)v1 = 0;
    a1->f0x48_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    a1->f0x30_64 = a2->f0x30_64;
    sub_1402d3fe0(v1, (void *)a2 + 56);
    a1->f0x48_8 = a2->f0x48_8;
    a1->f0x49_8 = a2->f0x49_8;
    return a1;
}
