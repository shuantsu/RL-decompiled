/* sub_14007581b @ 0x14007581b
 * 74 bytes, 2 blocks, 36 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_14007586f
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007581b
 *   warning[unproven-stack] at 0x140075864: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140075861: stack pointer at exit not proven balanced
 * interface:
 *   signature: ? sub_14007581b(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rbx, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007581b sub_14007581b (74 bytes)
__regs_t sub_14007581b(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax; // = rax at entry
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
    bool cf; // = cf at entry
    uint64_t v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14;
    bool v3, v5, v7, v9, v11, v13;
    int8_t v15;
    uint8_t stack_arg_3[8]; // in the caller's frame: entry sp + 64

    v1 = a7;
    __unknown("unlifted fcomp mem=read", /*rax*/ rax, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v2 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v2 + 1 + cf;
    v3 = adc_carry_u32(v2, 1, cf);
    v4 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v4 + 1 + v3;
    v5 = adc_carry_u32(v4, 1, v3);
    v6 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v6 + 1 + v5;
    v7 = adc_carry_u32(v6, 1, v5);
    v8 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v8 + 1 + v7;
    v9 = adc_carry_u32(v8, 1, v7);
    v10 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v10 + 1 + v9;
    v11 = adc_carry_u32(v10, 1, v9);
    v12 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v12 + 1 + v11;
    v13 = adc_carry_u32(v12, 1, v11);
    v14 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v14 + 1 + v13;
    *(uint32_u *)a2 = *(uint32_u *)a2 - 66 + adc_carry_u32(v14, 1, v13);
    v15 = (uint8_t)rax & 0x82;
    if (v15 > -1) {
        return __tailcall(sub_14007586f());
    }
    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)v15, /*rbx*/ v1, /*rsp*/ (uint64_t)stack_arg_3);
}
