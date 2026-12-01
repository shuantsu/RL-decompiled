/* sub_140479e50 @ 0x140479e50
 * 65 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140479e83 sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b9a770 u"%s:%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140479e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140479e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140479e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[52];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140479e50_0) == 300, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140479e50 sub_140479e50 (65 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140479e50(struct s_140479e50_0 *a1, struct s_140398300_0 *a2)
{
    uint64_t v1;

    if (a1->f0xf0_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0xe8_64;
    }
    sub_140398300(a2, u"%s:%d", v1, a1->f0x128_32) /* likely */;
    return a2;
}
