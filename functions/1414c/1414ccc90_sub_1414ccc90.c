/* sub_1414ccc90 @ 0x1414ccc90
 * 77 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cccbe sub_1414d64f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414ccc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ccc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccc90_32 * */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc90_1) == 18, "");

struct s_1414ccc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccc90_32 * */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc90_0) == 18, "");

struct s_1414ccc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc90_32) == 28, "");

// 0x1414ccc90 sub_1414ccc90 (77 bytes)
// likely: the result (heuristic)
struct s_1414ccc90_0 *sub_1414ccc90(struct s_1414ccc90_0 *a1, struct s_1414ccc90_1 *a2)
{
    struct s_1414ccc90_32 *v1;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (struct s_1414ccc90_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_1414d64f0((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x11_8 = a2->f0x11_8;
    return a1;
}
