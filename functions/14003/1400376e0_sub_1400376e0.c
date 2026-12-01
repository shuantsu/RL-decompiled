/* sub_1400376e0 @ 0x1400376e0
 * 32 bytes, 1 blocks, 13 instructions; found by GapScan (Low confidence); state ok
 * flags: unknown-flow overlaps-other
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400376e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400376e0 sub_1400376e0 (32 bytes)
void sub_1400376e0(void *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t rbp; // = rbp at entry
    void *rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    void *v7, *v8, *v10;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = ((uint64_t)a2 << 32) | (uint32_t)rax;
    v2 = *(uint32_u *)a1;
    v3 = v1 / v2;
    v4 = (uint32_t)v3;
    if (v4 != v3) __trap("de");
    v5 = v1 % v2;
    *(uint32_u *)v5 = *(uint32_u *)v5 & (uint32_t)rbp;
    v6 = ret_addr;
    v7 = (void *)((rbx & 0xffffffffffff00ff) | ((uint64_t)((uint8_t)(rbx >> 8) | (uint8_t)(v6 >> 8)) << 8));
    v8 = rsi + 2;
    v9 = (uint32_t)(((uint64_t)((uint32_t)((v4 & 0xffffffffffffff00) | ((uint8_t)v3 | 0xd3)) & 0x223b5749) & 0xffffffffffffff00) | *(uint8_t *)(rsi + 1)) | 0x942776a;
    v10 = v7 + (v9 << 3);
    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xe7b7eb72;
    *(uint8_t *)v8 = *(uint8_t *)v8 + 1;
    __indirect_jump(0x140037700, /*rax*/ v9, /*rcx*/ v6, /*rdx*/ 0xe7b7eb72, /*rbx*/ v7, /*rsi*/ v8, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
