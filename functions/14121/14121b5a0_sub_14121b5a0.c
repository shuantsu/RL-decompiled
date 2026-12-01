/* sub_14121b5a0 @ 0x14121b5a0
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b5a7 __chkstk
 *   0x14121b5cb sub_14121ba30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121b5a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b5a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b5a0_16) == 52, "");

// 0x14121b5a0 sub_14121b5a0 (73 bytes)
// likely: the result (heuristic)
struct s_14121b5a0_16 *sub_14121b5a0(struct s_14121ba30_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14121b5a0_16 *v1;

    __chkstk();
    v1 = (struct s_14121b5a0_16 *)sub_14121ba30(a1, a2, 4, 4, 2, 0);
    if (v1 != NULL) {
        v1->f0x30_32 = a3;
        return (struct s_14121b5a0_16 *)1;
    }
    return v1;
}
