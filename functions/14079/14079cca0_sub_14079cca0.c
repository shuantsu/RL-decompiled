/* sub_14079cca0 @ 0x14079cca0
 * 167 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079cce0 sub_14048f7f0
 *   0x14079ccfa sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079cca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048e430_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14079cca0_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079cca0_0) == 96, "");

struct s_14079cca0_1 { /* likely: the fields this function accesses */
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079cca0_1) == 96, "");

// 0x14079cca0 sub_14079cca0 (167 bytes)
// likely: the result (heuristic)
struct s_14079cca0_0 *sub_14079cca0(struct s_14079cca0_0 *a1, struct s_14079cca0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_14048f7f0(a1, a2);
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
    return a1;
}
