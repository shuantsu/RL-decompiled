/* sub_1402d95f0 @ 0x1402d95f0
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d960e sub_1402d8b00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d95f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d8820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d95f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1328];
    uint32_t f0x530_32;
    uint32_t f0x534_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d95f0_0) == 1336, "");

struct s_1402d8b00_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d95f0 sub_1402d95f0 (44 bytes)
// likely: the result (heuristic)
struct s_1402d8b00_1 *sub_1402d95f0(struct s_1402d95f0_0 *a1, struct s_1402d8b00_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x534_32;
    v2 = a1->f0x530_32;
    a1->f0x534_32 = v2;
    sub_1402d8b00(a1, a2, v1, v2);
    return a2;
}
