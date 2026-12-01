/* sub_140142f00 @ 0x140142f00
 * 65 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140142560; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140142f24 sub_1400fe630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140142f00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140142f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[120];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140142f00_1) == 336, "");

// 0x140142f00 sub_140142f00 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140142f00(uint64_t a1, struct s_140142f00_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1;

    *(uint128_u *)((void *)a2 + 352) = xmm6;
    v1 = a2->f0xc8_64;
    sub_1400fe630((void *)a2 + 112);
    a2->f0x148_64 = v1;
    return;
}
