/* sub_1414675f0 @ 0x1414675f0
 * 87 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146761b sub_141375370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414675f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414675f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1414675f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414675f0_1) == 32, "");

struct s_1414675f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414675f0_0) == 32, "");

struct s_1414675f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414675f0_32) == 12, "");

// 0x1414675f0 sub_1414675f0 (87 bytes)
// likely: the result (heuristic)
struct s_1414675f0_0 *sub_1414675f0(struct s_1414675f0_0 *a1, struct s_1414675f0_1 *a2)
{
    struct s_1414675f0_32 *v1;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    sub_141375370((void *)a1 + 16, (void *)a2 + 16);
    v1 = (struct s_1414675f0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    a1->f0x18_64 = a2->f0x18_64;
    return a1;
}
