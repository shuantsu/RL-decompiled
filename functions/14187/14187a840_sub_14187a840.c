/* sub_14187a840 @ 0x14187a840
 * 69 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a85a (indirect)
 *   0x14187a863 sub_1417bd820
 *   0x14187a872 sub_14185aa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187a840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187a840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a840_0) == 480, "");

struct s_14185aa50_0; /* likely: accessed elsewhere (types.h) */

struct s_14185aa50_1; /* likely: accessed elsewhere (types.h) */

// 0x14187a840 sub_14187a840 (69 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_14185aa50_0 *sub_14187a840(struct s_14187a840_0 *a1, struct s_14185aa50_0 *a2, uint64_t a3)
{
    void *v1;
    struct s_14185aa50_1 *v2;

    v1 = (void *)a1->f0x1d8_64;
    VCALL(v1, 20)(v1, a2, a3) /* likely */;
    v2 = (struct s_14185aa50_1 *)sub_1417bd820(a1);
    sub_14185aa50(a2, v2, (void *)v2 + 36);
    return a2;
}
