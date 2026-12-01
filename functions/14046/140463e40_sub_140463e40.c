/* sub_140463e40 @ 0x140463e40
 * 135 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463e65 sub_140446820
 *   0x140463eaf sub_1403e30d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140463e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140463e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140463e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463e40_0) == 133, "");

struct s_140463e40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463e40_16) == 133, "");

// 0x140463e40 sub_140463e40 (135 bytes)
// likely: the result (heuristic)
void *sub_140463e40(struct s_140463e40_0 *a1)
{
    struct s_140463e40_16 *v1;
    uint64_t v2;

    if (a1->f0x84_8 != 1) {
        v1 = (struct s_140463e40_16 *)sub_140446820();
        v1->f0x84_8 = 1;
        v2 = a1->f0x60_64;
        v1->f0x60_64 = v2;
        sub_1403e30d0(v2, (void *)v1 + 104, (void *)v1 + 108, (void *)v1 + 112, (void *)v1 + 120, (void *)v1 + 124, (void *)v1 + 128, (void *)v1 + 116);
        return (void *)v1;
    }
    return (void *)a1;
}
