/* sub_140f9d010 @ 0x140f9d010
 * 33 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9d020 sub_140fd9360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b90 g_142517b90 read|write 4
 * interface:
 *   signature: void sub_140f9d010(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d010 sub_140f9d010 (33 bytes)
// likely: that there is no result (heuristic)
void sub_140f9d010(uint32_t a1)
{
    if (*(uint32_u *)&g_142517b90 != a1) {
        sub_140fd9360();
    }
    *(uint32_u *)&g_142517b90 = a1;
    return;
}
