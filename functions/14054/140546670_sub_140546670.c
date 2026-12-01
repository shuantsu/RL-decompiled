/* sub_140546670 @ 0x140546670
 * 166 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4bb0, unwind sub_1419c4bc0, unwind sub_1419c4bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140546670(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140546670_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64; /* struct s_140546670_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546670_1) == 88, "");

struct s_140546670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* struct s_140546670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546670_0) == 88, "");

struct s_140546670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546670_32) == 12, "");

// 0x140546670 sub_140546670 (166 bytes)
// likely: the result (heuristic)
struct s_140546670_0 *sub_140546670(struct s_140546670_0 *a1, struct s_140546670_1 *a2)
{
    struct s_140546670_32 *v1;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a2->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    a2->f0x20_64 = 0;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a2->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a2->f0x30_64 = 0;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a2->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x40_64 = 0;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a2->f0x48_64 = 0;
    v1 = (struct s_140546670_32 *)a2->f0x50_64;
    a1->f0x50_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    return a1;
}
