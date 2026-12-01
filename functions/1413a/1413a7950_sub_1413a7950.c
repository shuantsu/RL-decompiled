/* sub_1413a7950 @ 0x1413a7950
 * 63 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7978 sub_1413a7260
 * tail calls:
 *   sub_1413a6fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413a7950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a7950_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7950_2) == 8, "");

struct s_1413a7260_2; /* likely: accessed elsewhere (types.h) */

// 0x1413a7950 sub_1413a7950 (63 bytes)
// likely: the result (heuristic)
int32_t sub_1413a7950(struct s_1413a7260_2 *a1, void *a2, struct s_1413a7950_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if ((uint64_t)a2 != a3->f0x0_64) {
        sub_1413a7260(a3, a2, a1, a4, v2, v3);
    }
    return sub_1413a6fe0(a3, v1) /* likely */;
}
