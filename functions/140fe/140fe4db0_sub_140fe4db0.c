/* sub_140fe4db0 @ 0x140fe4db0
 * 125 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe4ddd sub_140fa1b30
 *   0x140fe4df5 sub_14102d3f0
 *   0x140fe4e01 sub_140fa1ef0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140fe4db0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe4db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4db0_32) == 233, "");

// 0x140fe4db0 sub_140fe4db0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4db0(uint64_t a1, struct s_14102d3f0_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (*(uint8_t *)(*(uint64_u *)&g_142517c40 + 232) != 0) {
        return 1;
    }
    sub_140fa1b30(local_18);
    v1 = sub_14102d3f0(a2, a3, a4, a5, 1);
    sub_140fa1ef0(local_18) /* likely */;
    return v1;
}
