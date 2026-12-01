/* sub_14001eb8c @ 0x14001eb8c
 * 15 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001eb98: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001eb8c()  [parameters proven; result proven]
 *   summary: reads {rbp}; writes {rbp}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001eb8c sub_14001eb8c (15 bytes)
void sub_14001eb8c(void)
{
    void *rbp; // = rbp at entry
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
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
    local_58 = *(uint64_u *)(rbp - 80);
    local_60 = *(uint64_u *)(rbp - 88);
    local_68 = *(uint64_u *)(rbp - 96);
    local_70 = *(uint64_u *)(rbp - 104);
    local_78 = *(uint64_u *)(rbp - 112);
    local_80 = *(uint64_u *)(rbp - 120);
    local_88 = *(uint64_u *)(rbp - 128);
    local_90 = *(uint64_u *)(rbp - 136);
    local_98 = *(uint64_u *)(rbp - 144);
    local_a0 = *(uint64_u *)(rbp - 152);
    local_a8 = *(uint64_u *)(rbp - 160);
    local_b0 = *(uint64_u *)(rbp - 168);
    local_b8 = *(uint64_u *)(rbp - 176);
    local_c0 = *(uint64_u *)(rbp - 184);
    local_c8 = *(uint64_u *)(rbp - 192);
    local_d0 = *(uint64_u *)(rbp - 200);
    local_d8 = *(uint64_u *)(rbp - 208);
    local_e0 = *(uint64_u *)(rbp - 216);
    local_e8 = *(uint64_u *)(rbp - 224);
    local_f0 = *(uint64_u *)(rbp - 232);
    local_f8 = (uint64_t)&local_8;
    return;
}
