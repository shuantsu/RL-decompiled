/* sub_1414e61f0 @ 0x1414e61f0
 * 103 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6238 (indirect)
 *   0x1414e6249 sub_1413eb070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414e61f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e61f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e61f0_0) == 32, "");

struct s_1413eb070_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e61f0 sub_1414e61f0 (103 bytes)
// likely: the result (heuristic)
struct s_1413eb070_0 *sub_1414e61f0(struct s_1414e61f0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v2, *v3;
    struct s_1413eb070_0 *v4;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)a5;
    v2 = (void *)a1->f0x18_64;
    local_28 = a2;
    local_20 = (uint64_t)a3;
    *(uint32_u *)&a5 = *(uint32_u *)v1;
    local_18 = 0;
    v3 = *(ptr_u *)v2;
    local_30 = 3;
    local_38 = (uint64_t)&a5;
    v4 = (struct s_1413eb070_0 *)VTCALL(v3, 4)(v2, a1->f0x10_64, &local_28) /* likely */;
    sub_1413eb070(v4, a6);
    return v4;
}
