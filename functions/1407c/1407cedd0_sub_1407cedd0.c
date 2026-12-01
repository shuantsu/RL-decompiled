/* sub_1407cedd0 @ 0x1407cedd0
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cedf3 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca16b0 u"FNavMeshDropDownEdge (DropHeight: %.2f)"
 * interface:
 *   signature: i64@rax sub_1407cedd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cedd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cedd0_0) == 236, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1407cedd0 sub_1407cedd0 (49 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_1407cedd0(struct s_1407cedd0_0 *a1, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"FNavMeshDropDownEdge (DropHeight: %.2f)", (uint64_t)v_fconvert32to64x2((uint64_t)a1->f0xe8_32)) /* likely */;
    return a2;
}
