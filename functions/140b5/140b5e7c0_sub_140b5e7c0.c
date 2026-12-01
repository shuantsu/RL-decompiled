/* sub_140b5e7c0 @ 0x140b5e7c0
 * 47 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e7d8 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b5e7c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5e7c0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e7c0_1) == 16, "");

// 0x140b5e7c0 sub_140b5e7c0 (47 bytes)
// likely: the result (heuristic)
int32_t sub_140b5e7c0(uint64_t a1, struct s_140b5e7c0_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x0_8;
    if (v1 == 4 || v1 == 6) {
        sub_14038f780();
    }
    a2->f0x0_8 = 0;
    a2->f0x4_32 = 0;
    a2->f0x8_64 = 0;
    return 0;
}
