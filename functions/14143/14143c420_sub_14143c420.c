/* sub_14143c420 @ 0x14143c420
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c44b sub_14143cf80
 * tail calls:
 *   sub_14143c360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143c420(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143c360_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c420_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c420_16) == 40, "");

// 0x14143c420 sub_14143c420 (93 bytes)
// likely: the result (heuristic)
struct s_14143c420_16 *sub_14143c420(uint64_t a1, struct s_14143c360_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_14143c420_16 *v2;

    v1 = (void *)a5;
    v2 = (struct s_14143c420_16 *)sub_14143cf80(a2, a3, a4, v1, a6);
    if (v2 == NULL) {
        return sub_14143c360(a2, v1, (uint16_t)a4);
    }
    v2->f0x24_32 = v2->f0x24_32 + 1;
    return v2;
}
