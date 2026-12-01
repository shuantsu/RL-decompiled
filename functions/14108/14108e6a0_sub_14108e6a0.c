/* sub_14108e6a0 @ 0x14108e6a0
 * 42 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e6b3 sub_14108e6a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108e6a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108e6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e6a0_0) == 120, "");

// 0x14108e6a0 sub_14108e6a0 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_14108e6a0(struct s_14108e6a0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x70_64;
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return v1;
    }
    return sub_14108e6a0(v2) /* likely */ + v1;
}
