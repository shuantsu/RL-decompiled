/* sub_14086d8e0 @ 0x14086d8e0
 * 71 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086d91d sub_14060f550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14086d8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060f550_0; /* likely: accessed elsewhere (types.h) */

struct s_14060f550_2; /* likely: accessed elsewhere (types.h) */

struct s_14086d8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d8e0_32) == 120, "");

// 0x14086d8e0 sub_14086d8e0 (71 bytes)
// likely: the result (heuristic)
uint64_t sub_14086d8e0(struct s_14060f550_2 *a1, struct s_14060f550_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    return sub_14060f550(a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a7 != 0 ? (uint64_t)a1 : 0, a3, a4, -(int32_t)(a5 != 0) & a6);
}
