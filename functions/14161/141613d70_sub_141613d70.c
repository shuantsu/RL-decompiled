/* sub_141613d70 @ 0x141613d70
 * 62 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613da0 sub_141655ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141613d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613d70_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141613d70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141613d70_1 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613d70_0) == 32, "");

struct s_141613d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613d70_1) == 36, "");

struct s_141655ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x141613d70 sub_141613d70 (62 bytes)
// likely: the result (heuristic)
struct s_141613d70_0 *sub_141613d70(struct s_141613d70_0 *a1, struct s_141613d70_1 *a2, struct s_141655ae0_1 *a3)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_141655ae0(a1, a3);
    return a1;
}
