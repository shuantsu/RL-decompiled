/* sub_140fb2730 @ 0x140fb2730
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2752 sub_140fb7250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_140fb2730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2730_0) == 184, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7250_16; /* likely: accessed elsewhere (types.h) */

// 0x140fb2730 sub_140fb2730 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140fb2730(struct s_140fb2730_0 *a1, void *a2)
{
    struct s_140fb7250_16 *v1;

    v1 = (struct s_140fb7250_16 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 56, 20);
    *(uint128_u *)((void *)v1 + 4) = *(uint128_u *)a2;
    a1->f0xb4_32 = a1->f0xb4_32 - 1;
    return;
}
