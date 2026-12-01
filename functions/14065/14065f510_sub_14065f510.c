/* sub_14065f510 @ 0x14065f510
 * 69 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f543 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14065f510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065f510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065f510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f510_0) == 960, "");

// 0x14065f510 sub_14065f510 (69 bytes)
// likely: the result (heuristic)
uint64_t sub_14065f510(struct s_14065f510_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x3b8_32 = 0;
    if (a1->f0x3bc_32 == 0) {
        v1 = 0;
    } else {
        a1->f0x3bc_32 = 0;
        v2 = a1->f0x3b0_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            a1->f0x3b0_64 = v1;
        }
    }
    return v1;
}
