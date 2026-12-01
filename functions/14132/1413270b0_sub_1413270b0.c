/* sub_1413270b0 @ 0x1413270b0
 * 75 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413270b5 __chkstk
 * tail calls:
 *   ossl_sm2_internal_verify
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1413270b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413270b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[344];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413270b0_0) == 376, "");

// 0x1413270b0 sub_1413270b0 (75 bytes)
// likely: the result (heuristic)
int32_t sub_1413270b0(struct s_1413270b0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x170_64;
    if (v2 == 0 || v1 == v2) {
        return ossl_sm2_internal_verify(a4, v1, a2, a3, a1->f0x10_64);
    }
    return 0;
}
