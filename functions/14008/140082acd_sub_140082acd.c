/* sub_140082acd @ 0x140082acd
 * 380 bytes, 4 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140082b2e sub_140083000
 *   0x140082b64 sub_140082d60
 *   0x140082b83 sub_1400831a0
 *   0x140082bc1 sub_140082e60
 *   0x140082bf6 sub_140082f40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_140082acd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140082acd sub_140082acd (380 bytes)
// likely: that there is no result (heuristic)
void sub_140082acd(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12;
    bool v8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_48;

    v1 = __undef64();
    v2 = __undef64();
    v3 = a5 + ((uint64_t)(uint32_t)a6 << 3);
    local_48 = a4;
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_1400831a0(__noarg, *(uint64_u *)a1);
        sub_140082e60(__noarg, a4, local_c8, local_c0, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v4, /*out r14*/ &v5, /*out r13*/ &v6, /*out r12*/ &v7);
    } else {
        sub_140083000();
        sub_140082d60(__noarg, __noarg, local_c8, local_c0, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v4, /*out r14*/ &v5, /*out r13*/ &v6, /*out r12*/ &v7);
    }
    v8 = add_carry_u64(__clobbered_r8, v2);
    sub_140082f40((int64_t)-(int32_t)adc_carry_u64(v4, __undef64(), adc_carry_u64(v5, __undef64(), adc_carry_u64(v6, __undef64(), adc_carry_u64(v7, __undef64(), adc_carry_u64(__clobbered_r11, __undef64(), adc_carry_u64(__clobbered_r10, __undef64(), adc_carry_u64(__clobbered_r9, v1, v8))))))), __noarg, __clobbered_r8 + v2, __clobbered_r9 + v1 + v8, /*out r15*/ &v9, /*out r14*/ &v10, /*out r13*/ &v11, /*out r12*/ &v12);
    *(uint64_u *)v3 = __clobbered_r8;
    *(uint64_u *)(v3 + 128) = __clobbered_r9;
    *(uint64_u *)(v3 + 256) = __clobbered_r10;
    *(uint64_u *)(v3 + 384) = __clobbered_r11;
    *(uint64_u *)(v3 + 512) = v12;
    *(uint64_u *)(v3 + 640) = v11;
    *(uint64_u *)(v3 + 768) = v10;
    *(uint64_u *)(v3 + 896) = v9;
    return;
}
