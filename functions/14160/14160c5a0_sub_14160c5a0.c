/* sub_14160c5a0 @ 0x14160c5a0
 * 56 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160c5b5 sub_141685fa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14160c5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160c5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141685fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160c5a0_0) == 96, "");

struct s_141685fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160c5a0 sub_14160c5a0 (56 bytes)
// likely: the result (heuristic)
float sub_14160c5a0(struct s_14160c5a0_0 *a1, void *a2)
{
    struct s_141685fa0_0 *v1;
    uint128_t v2;

    v1 = (struct s_141685fa0_0 *)a1->f0x58_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0.0f;
    }
    v2 = sub_141685fa0(v1);
    *(double_u *)a2 = (double)as_f32((uint32_t)v2);
    return as_f32((uint32_t)v2);
}
