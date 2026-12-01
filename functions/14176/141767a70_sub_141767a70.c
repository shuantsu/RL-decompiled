/* sub_141767a70 @ 0x141767a70
 * 59 bytes, 1 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141767a70(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141767a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767a70_0) == 104, "");

struct s_141767a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767a70_1) == 40, "");

// 0x141767a70 sub_141767a70 (59 bytes)
// likely: the result (heuristic)
struct s_141767a70_0 *sub_141767a70(struct s_141767a70_0 *a1, struct s_141767a70_1 *a2, double a3)
{
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = as_u64(a3);
    *(uint128_u *)&a1->f0x40_64 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x50_64 = *(uint128_u *)((void *)a2 + 16);
    a1->f0x60_64 = a2->f0x20_64;
    return a1;
}
