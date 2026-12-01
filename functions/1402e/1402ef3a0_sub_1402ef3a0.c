/* sub_1402ef3a0 @ 0x1402ef3a0
 * 73 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7a50
 * calls:
 *   0x1402ef3db sub_1402ef3f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402ef3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ef3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3a0_1) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ef3a0 sub_1402ef3a0 (73 bytes)
// likely: the result (heuristic)
struct s_1402ef3a0_1 *sub_1402ef3a0(struct s_1402ec580_0 *a1, struct s_1402ef3a0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t local_18;

    v1 = a5;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    sub_1402ef3f0(a1, a3, a4, a2, v1);
    return a2;
}
