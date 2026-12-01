/* sub_14194e8f0 @ 0x14194e8f0
 * 56 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e906 sub_141968980
 * tail calls:
 *   sub_14194ddd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14194e8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194e8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141968980_0 * */
    uint64_t f0x20_64; /* struct s_14194ddd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e8f0_0) == 40, "");

struct s_141968980_0; /* likely: accessed elsewhere (types.h) */

struct s_14194ddd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14194e8f0 sub_14194e8f0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14194e8f0(struct s_14194e8f0_0 *a1)
{
    struct s_141968980_0 *v1;
    struct s_14194ddd0_0 *v2;

    v1 = (struct s_141968980_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_141968980(v1, (void *)a1 + 80);
    }
    v2 = (struct s_14194ddd0_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    sub_14194ddd0(v2, (void *)a1 + 80); return;
}
