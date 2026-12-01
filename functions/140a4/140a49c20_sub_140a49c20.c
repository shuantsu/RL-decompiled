/* sub_140a49c20 @ 0x140a49c20
 * 148 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a49c75 memmove (import)
 *   0x140a49c83 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a49c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a49c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49c20_0) == 56, "");

struct s_140a49c20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[32];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49c20_1) == 56, "");

// 0x140a49c20 sub_140a49c20 (148 bytes)
// likely: the result (heuristic)
struct s_140a49c20_0 *sub_140a49c20(struct s_140a49c20_0 *a1, struct s_140a49c20_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a2->f0x8_64 = 0;
    a1->f0x28_64 = 0;
    if (a2->f0x28_64 == 0) {
        memmove((void *)a1 + 16, (void *)a2 + 16, 24) /* likely */;
    }
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a1->f0x28_64 = a2->f0x28_64;
    a2->f0x28_64 = 0;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a2->f0x30_64 = 0;
    return a1;
}
