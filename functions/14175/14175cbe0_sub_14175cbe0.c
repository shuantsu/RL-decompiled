/* sub_14175cbe0 @ 0x14175cbe0
 * 34 bytes, 1 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14175cbe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175cbe0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cbe0_1) == 12, "");

struct s_14175cbe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cbe0_0) == 12, "");

// 0x14175cbe0 sub_14175cbe0 (34 bytes)
// likely: the result (heuristic)
struct s_14175cbe0_0 *sub_14175cbe0(struct s_14175cbe0_0 *a1, struct s_14175cbe0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    a2->f0x0_32 = a2->f0x4_32;
    a2->f0x4_32 = a2->f0x8_32;
    a2->f0x8_32 = v1;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v1;
    return a1;
}
