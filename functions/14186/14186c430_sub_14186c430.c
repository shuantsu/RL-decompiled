/* sub_14186c430 @ 0x14186c430
 * 68 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c445 sub_1417eaf30
 * tail calls:
 *   sub_141865330
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14186c430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14186c430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c430_0) == 464, "");

struct s_14186c430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c430_32) == 448, "");

// 0x14186c430 sub_14186c430 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_14186c430(struct s_14186c430_0 *a1)
{
    struct s_14186c430_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_14186c430_32 *)a1->f0x1c8_64;
    if ((void *)a1 != v1) {
        a1->f0x1c8_64 = sub_1417eaf30(v1);
    }
    v2 = (struct s_14186c430_32 *)a1->f0x1c8_64;
    v3 = v2->f0x1bc_32;
    if (((uint8_t)(v3 >> 1) & 1) == 0) {
        return v3 >> 1;
    }
    return sub_141865330(v2);
}
