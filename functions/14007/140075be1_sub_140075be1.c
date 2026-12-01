/* sub_140075be1 @ 0x140075be1
 * 109 bytes, 3 blocks, 29 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x140075c09 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140075c46: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140075bd2: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140075be1(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbp, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140075be1 sub_140075be1 (109 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_140075be1(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2, v4, v5, v7, v8, v10;
    bool v6, v9;

    *(uint8_t *)0xa2bfe8a1a2bfe8a1 = (uint8_t)sub_128a8fecd(a1, a2) /* likely */;
    v1 = *(uint32_u *)0x4ba81a664ba2bfe8;
    v2 = (uint8_t)(__clobbered_rcx >> 8);
    v3 = v1 + 0xffffffffa81a664b;
    v4 = *(uint8_t *)v3;
    v5 = v2 - v4 - __clobbered_cf;
    v6 = sbb_borrow_u8(v2, v4, __clobbered_cf);
    v7 = *(uint8_t *)v3;
    v8 = v5 - v7 - v6;
    v9 = sbb_borrow_u8(v5, v7, v6);
    v10 = *(uint8_t *)v3;
    if (sbb_overflow_s8((uint8_t)(v8 - v10 - v9), *(uint8_t *)(v1 + 0xffffffffc24b8b70), sbb_borrow_u8(v8, v10, v9))) {
        return;
    }
    return;
}
