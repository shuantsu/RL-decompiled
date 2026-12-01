/* sub_14187da10 @ 0x14187da10
 * 97 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187da19 sub_1418097d0
 *   0x14187da66 sub_141753eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187da10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187da10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187da10_0) == 48, "");

// 0x14187da10 sub_14187da10 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14187da10(struct s_14187da10_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1418097d0(a1);
    shadow_0 = 0;
    v1 = (void *)a1->f0x28_64;
    v2 = v1 == NULL ? 488 : (uint64_t)v1 + 480;
    sub_141753eb0((void *)a1 + 120, (int64_t)(*(uint64_u *)(v2 + 8) - *(uint64_u *)v2) / 24, &shadow_0);
    return;
}
