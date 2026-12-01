/* sub_140075b83 @ 0x140075b83
 * 66 bytes, 13 blocks, 24 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x140075ba1
 *   0x140075ba9
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140075b95: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140075b9d: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140075bc2: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140075b83()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rbx, rbp, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140075b83 sub_140075b83 (66 bytes)
void sub_140075b83(void)
{
    bool cf; // = cf at entry
    uint64_t v1, v2, v3;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = (uint64_t)ret_addr;
    if (cf) {
        local_10 = (uint64_t)&local_8;
        if (!cf) {
            v1 = (uint64_t)&local_10;
            goto L_b6;
        }
        local_18 = (uint64_t)&local_10;
        if (!cf) {
            v2 = (uint64_t)&local_18;
            goto L_b8;
        }
        local_20 = (uint64_t)&local_18;
        v3 = (uint64_t)&local_20;
    } else {
        v3 = (uint64_t)&local_8;
    }
    if (!cf) {
        if (cf) {
            return;
        }
        sub_140075ba9() /* likely */; return;
    }
    v1 = v3 - 8;
    *(uint64_u *)v1 = v3;
L_b6:
    if (!cf) {
        sub_140075ba1() /* likely */; return;
    }
    v2 = v1 - 8;
    *(uint64_u *)v2 = v1;
L_b8:
    if (cf) {
        *(uint64_u *)(v2 - 8) = v2;
        if (!cf) {
            sub_140075ba9() /* likely */; return;
        }
    }
    return;
}
