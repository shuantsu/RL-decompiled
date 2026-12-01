/* sub_14110dd30 @ 0x14110dd30
 * 165 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14110dd30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110dd30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110dd30_1) == 104, "");

struct s_14110dd30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110dd30_0) == 108, "");

// 0x14110dd30 sub_14110dd30 (165 bytes)
// likely: the result (heuristic)
struct s_14110dd30_0 *sub_14110dd30(struct s_14110dd30_0 *a1, struct s_14110dd30_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v4, v5;
    struct s_14110dd30_0 *v3;

    a1->f0x40_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0xffffffff;
    v1 = a2->f0x64_32;
    v2 = a4 / v1;
    a1->f0x64_32 = v1;
    a1->f0x60_32 = v2;
    if ((int32_t)a2->f0x64_32 >= 1) {
        v3 = a1;
        v4 = 0;
        do {
            v5 = v4 + 1;
            v3->f0x0_64 = *(uint64_u *)((void *)v3 + ((uint64_t)a2 - (uint64_t)a1)) + ((int64_t)a3 << 2);
            v3 = (void *)v3 + 8;
            v4 = v5;
        } while (v4 < (int32_t)a2->f0x64_32);
    }
    return a1;
}
