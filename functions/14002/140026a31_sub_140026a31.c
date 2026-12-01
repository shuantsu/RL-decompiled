/* sub_140026a31 @ 0x140026a31
 * 42 bytes, 3 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140026ab4
 *   warning[unproven-stack] at 0x140026a40: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140026acb: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140026a31(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp}; writes {rax, rbx}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140026a31 sub_140026a31 (42 bytes)
void sub_140026a31(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t rbp; // = rbp at entry
    int64_t v1, v2, v3;
    void *v4;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (a1 != 1) {
        v1 = ((uint64_t)a2 << 32) | (uint32_t)rax;
        v2 = (int32_t)rbp;
        v3 = v1 / v2;
        if ((int32_t)v3 != v3) __trap("de");
        (void)(v1 % v2);
        __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr, /*out rsp*/ &v4);
        *(uint64_u *)(v4 - 8) = rbp;
        *(uint64_u *)(v4 - 16) = 0xffffffffd39289e4;
        return;
    }
    local_8 = 0xffffffffbbd82980;
    return;
}
