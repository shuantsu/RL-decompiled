/* sub_140b0f2e0 @ 0x140b0f2e0
 * 146 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0f32e sub_14048f7f0
 *   0x140b0f348 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b0f2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0f2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f2e0_0) == 84, "");

struct s_140b0f2e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0f2e0_1) == 84, "");

// 0x140b0f2e0 sub_140b0f2e0 (146 bytes)
// likely: the result (heuristic)
struct s_140b0f2e0_0 *sub_140b0f2e0(struct s_140b0f2e0_0 *a1, struct s_140b0f2e0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    sub_14048f7f0((void *)a1 + 8, (void *)a2 + 8);
    if (a2->f0x48_64 == 0) {
        a1->f0x40_32 = a2->f0x40_32;
    }
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a1->f0x48_64 = a2->f0x48_64;
    a2->f0x48_64 = 0;
    a1->f0x50_32 = a2->f0x50_32;
    a2->f0x50_32 = 0;
    return a1;
}
