/* sub_1418ce2b0 @ 0x1418ce2b0
 * 185 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce2e0 memset (import)
 *   0x1418ce2f3 (indirect)
 *   0x1418ce30b (indirect)
 *   0x1418ce31e (indirect)
 *   0x1418ce34b sub_1418cde20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418ce2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cde20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1418cde20_3; /* likely: accessed elsewhere (types.h) */

struct s_1418cde20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ce2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce2b0_32) == 24, "");

// 0x1418ce2b0 sub_1418ce2b0 (185 bytes)
// likely: the result (heuristic)
uint64_t sub_1418ce2b0(struct s_1418cde20_0 *a1, void *a2, struct s_1418cde20_3 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_1418ce2b0_32 *v2;
    uint32_t local_e8;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;

    memset(&local_e8, 0, 224) /* likely */;
    v1 = *(ptr_u *)a2;
    local_e8 = 6;
    v2 = (struct s_1418ce2b0_32 *)VTCALL(v1, 87)(a2) /* likely */;
    v3 = *(ptr_u *)a2;
    local_68 = v2->f0x10_64;
    local_60 = (uint32_t)VTCALL(v3, 91)(a2) /* likely */;
    local_5c = (uint32_t)VCALL(a2, 93)(a2) /* likely */;
    return sub_1418cde20(a1, &local_e8, a2, a3, a4, a5);
}
