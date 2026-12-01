/* sub_140d5e4f0 @ 0x140d5e4f0
 * 191 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5e530 sub_140d61010
 *   0x140d5e54a sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d5e4f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d5e4f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e4f0_0) == 120, "");

struct s_140d5e4f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e4f0_1) == 120, "");

// 0x140d5e4f0 sub_140d5e4f0 (191 bytes)
// likely: the result (heuristic)
struct s_140d5e4f0_0 *sub_140d5e4f0(struct s_140d5e4f0_0 *a1, struct s_140d5e4f0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_140d61010(a1, a2);
    if (a2->f0x40_64 == 0) {
        a1->f0x38_32 = a2->f0x38_32;
    }
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x40_64 = 0;
    a1->f0x48_32 = a2->f0x48_32;
    a2->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x50_64 = a2->f0x50_64;
    a2->f0x50_64 = 0;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a2->f0x58_64 = 0;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_64 = a2->f0x70_64;
    return a1;
}
