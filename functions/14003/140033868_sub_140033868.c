/* sub_140033868 @ 0x140033868
 * 43 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140033890: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140033868(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbp}; writes {rax, rbp, rsi}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140033868 sub_140033868 (43 bytes)
// likely: the result (heuristic)
int32_t sub_140033868(uint64_t a1, void *a2)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry
    uint8_t v1;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t stack_arg_90358768_3; // in the caller's frame: entry sp + 722870187

    v1 = (uint8_t)rax ^ *(uint8_t *)((uint64_t)a2 + 0x350bdaf3);
    local_8 = (uint64_t)rbp;
    local_10 = *(uint64_u *)(rbp - 8);
    local_18 = *(uint64_u *)(rbp - 16);
    local_20 = *(uint64_u *)(rbp - 24);
    local_28 = *(uint64_u *)(rbp - 32);
    local_30 = *(uint64_u *)(rbp - 40);
    local_38 = *(uint64_u *)(rbp - 48);
    local_40 = *(uint64_u *)(rbp - 56);
    local_48 = *(uint64_u *)(rbp - 64);
    local_50 = *(uint64_u *)(rbp - 72);
    local_58 = (uint64_t)&local_8;
    stack_arg_90358768_3 = stack_arg_90358768_3 | (uint8_t)(rax >> 8);
    return *(uint32_u *)((uint64_t)((uint32_t)(uint64_t)a2 - *(uint32_u *)a2 - (v1 < 175)) - 108) * 0x97403a11;
}
