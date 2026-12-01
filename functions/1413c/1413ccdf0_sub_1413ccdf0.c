/* sub_1413ccdf0 @ 0x1413ccdf0
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ccdfe sub_1413cce30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ccdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ccdf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccdf0_1) == 12, "");

struct s_1413cce30_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cce30_2; /* likely: accessed elsewhere (types.h) */

// 0x1413ccdf0 sub_1413ccdf0 (56 bytes)
// likely: the result (heuristic)
struct s_1413ccdf0_1 *sub_1413ccdf0(struct s_1413cce30_0 *a1, struct s_1413ccdf0_1 *a2, struct s_1413cce30_2 *a3)
{
    uint32_t v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    sub_1413cce30(a1, &shadow_1, a3);
    v1 = shadow_1_4;
    a2->f0x0_32 = shadow_1;
    a2->f0x4_32 = v1;
    a2->f0x8_32 = 0;
    return a2;
}
