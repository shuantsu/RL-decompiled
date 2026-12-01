/* sub_1416c70a0 @ 0x1416c70a0
 * 89 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c70d7 (indirect)
 * tail calls:
 *   sub_1416c6d90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c70a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c70a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t f0x1d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c70a0_0) == 465, "");

// 0x1416c70a0 sub_1416c70a0 (89 bytes)
// likely: the result (heuristic)
int32_t sub_1416c70a0(struct s_1416c70a0_0 *a1)
{
    if ((uint32_t)((fn_t)(a1->f0x1d0_8 != 0 ? (uint64_t)sub_1416cf250 : (uint64_t)sub_1416cf1e0))((void *)a1 + 296, (void *)a1 + 288, a1->f0x1c8_64) /* likely */ == 0) {
        return sub_1416c6d90(a1, a1->f0x1c8_64) /* likely */;
    }
    return 0;
}
