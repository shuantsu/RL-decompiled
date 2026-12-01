/* sub_140018aec @ 0x140018aec
 * 4 bytes, 1 blocks, 1 instructions; found by GapScan (Low confidence); state ok
 * flags: unknown-flow overlaps-other
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140018aec()  [parameters at least these (an unresolved jump or code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140018aec sub_140018aec (4 bytes)
void sub_140018aec(void)
{
    void *rbp; // = rbp at entry
    uint64_t rax; // = rax at entry
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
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
    local_c0 = (uint64_t)&local_8;
    __indirect_jump(0x140018af0, /*rax*/ rax, /*rcx*/ rcx, /*rdx*/ rdx, /*rbp*/ &local_8, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
