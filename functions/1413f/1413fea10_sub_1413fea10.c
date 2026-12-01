/* sub_1413fea10 @ 0x1413fea10
 * 81 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fea33 sub_141394f40
 *   0x1413fea4c sub_1413fdea0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fea10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fdea0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413fea10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fea10_0) == 48, "");

// 0x1413fea10 sub_1413fea10 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1413fea10(struct s_1413fea10_0 *a1, uint32_t a2, struct s_1413fdea0_1 *a3)
{
    uint64_t v1;

    v1 = a2;
    if (a1->f0x28_64 <= v1) {
        sub_141394f40((void *)a1 + 32, a2 + 1);
        if (a1->f0x28_64 <= v1) {
            return;
        }
    }
    sub_1413fdea0((v1 << 6) + a1->f0x20_64, a3);
    return;
}
