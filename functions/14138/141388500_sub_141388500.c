/* sub_141388500 @ 0x141388500
 * 84 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138852b sub_1413cda30
 *   0x14138853e sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141388500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141388500_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388500_16) == 12, "");

// 0x141388500 sub_141388500 (84 bytes)
// likely: the result (heuristic)
struct s_141388500_16 *sub_141388500(struct s_1413cda30_1 *a1, uint32_t a2)
{
    struct s_1413cda30_0 *v1;
    struct s_141388500_16 *v2;

    v1 = *(ptr_u *)((void *)a1 + (uint64_t)*(uint8_t *)((void *)a1 + a2 + 0x4314) * 96 + 0x3d40);
    if (v1 != NULL) {
        v2 = (struct s_141388500_16 *)sub_1413cda30(v1, a1);
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
            sub_14135f720(v2);
            return v2;
        }
    }
    return NULL;
}
