/* sub_14003508c @ 0x14003508c
 * 33 bytes, 1 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003508e
 *   warning[unlifted-instruction] at 0x1400350a6
 * interface:
 *   signature: ? sub_14003508c(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbx, rbp, rsi, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003508c sub_14003508c (33 bytes)
void sub_14003508c(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    bool of; // = of at entry
    void *rdi; // = rdi at entry
    void *rbx; // = rbx at entry
    void *rbp; // = rbp at entry
    void *rsi; // = rsi at entry
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    void *v1, *v3;
    bool v2;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted pushfq mem=rw", /*rsp*/ ret_addr, /*cf*/ cf, /*pf*/ pf, /*af*/ af, /*zf*/ zf, /*sf*/ sf, /*of*/ of, /*df*/ 0, /*out rsp*/ &v1);
    v2 = (uint32_t)((rax & 0xffffffffffff00ff) | ((uint64_t)235 << 8)) < *(uint32_u *)rdi;
    *(uint32_u *)(rbx - 89) = a2;
    *(ptr_u *)v1 = rbp;
    *(uint64_u *)(v1 - 8) = *(uint64_u *)(rbp - 8);
    *(uint64_u *)(v1 - 16) = *(uint64_u *)(rbp - 16);
    *(uint64_u *)(v1 - 24) = *(uint64_u *)(rbp - 24);
    *(uint64_u *)(v1 - 32) = *(uint64_u *)(rbp - 32);
    *(uint64_u *)(v1 - 40) = *(uint64_u *)(rbp - 40);
    *(uint64_u *)(v1 - 48) = *(uint64_u *)(rbp - 48);
    *(uint64_u *)(v1 - 56) = *(uint64_u *)(rbp - 56);
    *(uint64_u *)(v1 - 64) = *(uint64_u *)(rbp - 64);
    *(uint64_u *)(v1 - 72) = *(uint64_u *)(rbp - 72);
    *(uint64_u *)(v1 - 80) = *(uint64_u *)(rbp - 80);
    *(uint64_u *)(v1 - 88) = *(uint64_u *)(rbp - 88);
    *(uint64_u *)(v1 - 96) = *(uint64_u *)(rbp - 96);
    *(uint64_u *)(v1 - 104) = *(uint64_u *)(rbp - 104);
    *(uint64_u *)(v1 - 112) = *(uint64_u *)(rbp - 112);
    *(uint64_u *)(v1 - 120) = *(uint64_u *)(rbp - 120);
    *(uint64_u *)(v1 - 128) = *(uint64_u *)(rbp - 128);
    *(uint64_u *)(v1 - 136) = *(uint64_u *)(rbp - 136);
    *(uint64_u *)(v1 - 144) = *(uint64_u *)(rbp - 144);
    *(uint64_u *)(v1 - 152) = *(uint64_u *)(rbp - 152);
    *(uint64_u *)(v1 - 160) = *(uint64_u *)(rbp - 160);
    *(uint64_u *)(v1 - 168) = *(uint64_u *)(rbp - 168);
    *(uint64_u *)(v1 - 176) = *(uint64_u *)(rbp - 176);
    *(uint64_u *)(v1 - 184) = *(uint64_u *)(rbp - 184);
    *(uint64_u *)(v1 - 192) = *(uint64_u *)(rbp - 192);
    *(uint64_u *)(v1 - 200) = *(uint64_u *)(rbp - 200);
    *(uint64_u *)(v1 - 208) = *(uint64_u *)(rbp - 208);
    *(uint64_u *)(v1 - 216) = *(uint64_u *)(rbp - 216);
    *(ptr_u *)(v1 - 224) = v1;
    v3 = rsi - 86;
    *(uint32_u *)v3 = *(uint32_u *)v3 + (uint32_t)(uint64_t)rsi + v2;
    __unknown("unlifted fiadd mem=read", /*rax*/ ((uint64_t)(uint32_t)((uint64_t)rdi + 4) & 0xffffffffffffff00) | 142, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    __trap("bp");
}
