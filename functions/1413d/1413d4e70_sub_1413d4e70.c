/* sub_1413d4e70 @ 0x1413d4e70
 * 120 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4eac sub_1413d60f0
 *   0x1413d4eb7 (indirect)
 *   0x1413d4ec4 (indirect)
 *   0x1413d4ed0 sub_1413d70c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413d4e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4ef0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d4e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4e70_0) == 16, "");

// 0x1413d4e70 sub_1413d4e70 (120 bytes)
// likely: the result (heuristic)
struct s_1413d4e70_0 *sub_1413d4e70(struct s_1413d4e70_0 *a1, void *a2, struct s_1413d4ef0_2 *a3, uint64_t a4)
{
    a1->f0x0_32 = 0x7149f2ca;
    a1->f0x4_32 = 0x7149f2ca;
    a1->f0x8_32 = 0xf149f2ca;
    a1->f0xc_32 = 0xf149f2ca;
    sub_1413d60f0(a2, a3, a1, a4);
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ != 0) {
        VCALL(a2, 7)(a2) /* likely */;
        sub_1413d70c0(a2, a3, a1);
    }
    return a1;
}
