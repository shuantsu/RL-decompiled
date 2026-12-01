/* sub_14002308d @ 0x14002308d
 * 25 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400230a1
 *   warning[unproven-stack] at 0x1400230a3: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002308d(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, rbp}; writes {rax, rbx, rbp}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002308d sub_14002308d (25 bytes)
// likely: that there is no result (heuristic)
void sub_14002308d(uint64_t a1, void *a2)
{
    void *rbp; // = rbp at entry
    uint64_t v1, v2;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint32_t)(uint64_t)ret_addr ^ *(uint32_u *)a2;
    v2 = v1 - 8;
    *(ptr_u *)v2 = rbp;
    *(uint64_u *)(v1 - 16) = *(uint64_u *)(rbp - 8);
    *(uint64_u *)(v1 - 24) = *(uint64_u *)(rbp - 16);
    *(uint64_u *)(v1 - 32) = *(uint64_u *)(rbp - 24);
    *(uint64_u *)(v1 - 40) = *(uint64_u *)(rbp - 32);
    *(uint64_u *)(v1 - 48) = *(uint64_u *)(rbp - 40);
    *(uint64_u *)(v1 - 56) = *(uint64_u *)(rbp - 48);
    *(uint64_u *)(v1 - 64) = *(uint64_u *)(rbp - 56);
    *(uint64_u *)(v1 - 72) = *(uint64_u *)(rbp - 64);
    *(uint64_u *)(v1 - 80) = *(uint64_u *)(rbp - 72);
    *(uint64_u *)(v1 - 88) = *(uint64_u *)(rbp - 80);
    *(uint64_u *)(v1 - 96) = *(uint64_u *)(rbp - 88);
    *(uint64_u *)(v1 - 104) = *(uint64_u *)(rbp - 96);
    *(uint64_u *)(v1 - 112) = *(uint64_u *)(rbp - 104);
    *(uint64_u *)(v1 - 120) = *(uint64_u *)(rbp - 112);
    *(uint64_u *)(v1 - 128) = *(uint64_u *)(rbp - 120);
    *(uint64_u *)(v1 - 136) = *(uint64_u *)(rbp - 128);
    *(uint64_u *)(v1 - 144) = *(uint64_u *)(rbp - 136);
    *(uint64_u *)(v1 - 152) = *(uint64_u *)(rbp - 144);
    *(uint64_u *)(v1 - 160) = *(uint64_u *)(rbp - 152);
    *(uint64_u *)(v1 - 168) = *(uint64_u *)(rbp - 160);
    *(uint64_u *)(v1 - 176) = *(uint64_u *)(rbp - 168);
    *(uint64_u *)(v1 - 184) = v2;
    __unknown("unlifted fwait");
    return;
}
