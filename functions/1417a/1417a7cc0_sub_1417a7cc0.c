/* sub_1417a7cc0 @ 0x1417a7cc0
 * 54 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7ce7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417a7cc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7cc0_0) == 16, "");

// 0x1417a7cc0 sub_1417a7cc0 (54 bytes)
// likely: the result (heuristic)
struct s_1417a7cc0_0 *sub_1417a7cc0(struct s_1417a7cc0_0 *a1)
{
    void *v1;

    a1->f0x8_64 = 4;
    a1->f0x0_64 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    a1->f0x0_64 = VCALL(v1, 2)(v1, 64, 0) /* likely */;
    return a1;
}
