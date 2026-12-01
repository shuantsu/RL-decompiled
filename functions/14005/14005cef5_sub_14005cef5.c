/* sub_14005cef5 @ 0x14005cef5
 * 5 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14005cef5()  [parameters proven; result undecided]
 *   summary: reads {rbp}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005cef5 sub_14005cef5 (5 bytes)
void sub_14005cef5(void)
{
    void *rbp; // = rbp at entry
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
    local_c8 = (uint64_t)&local_8;
    __trap("bp");
}
