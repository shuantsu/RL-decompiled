/* sub_1402d8820 @ 0x1402d8820
 * 52 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d8846 sub_1402d8b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d8820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d8820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d8b00_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d8820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1328];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[4];
    uint32_t f0x538_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8820_0) == 1340, "");

// 0x1402d8820 sub_1402d8820 (52 bytes)
// likely: the result (heuristic)
struct s_1402d8b00_1 *sub_1402d8820(struct s_1402d8820_0 *a1, struct s_1402d8b00_1 *a2)
{
    int64_t v1;

    if (a1->f0x538_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x530_32 + 1;
    }
    sub_1402d8b00(a1, a2, v1, a1->f0x530_32);
    return a2;
}
