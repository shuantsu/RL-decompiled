/* sub_140084195 @ 0x140084195
 * 33 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140084195
 *   warning[unlifted-instruction] at 0x14008419d
 *   warning[unproven-stack] at 0x1400841b3: stack pointer at exit not proven balanced
 * interface:
 *   signature: i16@rax sub_140084195()  [parameters proven; result likely]
 *   summary: reads {rax, rbx, rsi, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140084195 sub_140084195 (33 bytes)
// likely: the result (heuristic)
int16_t sub_140084195(void)
{
    uint64_t r11; // = r11 at entry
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
    void *rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rax; // = rax at entry
    uint16_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    void *v12;

    __unknown("unlifted fnsave mem=rw", /*r11*/ r11, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v1, /*out fpsw*/ &v2, /*out fpcw*/ &v3, /*out fpr7*/ &v4, /*out fpr6*/ &v5, /*out fpr5*/ &v6, /*out fpr4*/ &v7, /*out fpr3*/ &v8, /*out fpr2*/ &v9, /*out fpr1*/ &v10, /*out fpr0*/ &v11);
    __unknown("unlifted fnsave mem=rw", /*r11*/ r11, /*fpr0*/ v11, /*fpr1*/ v10, /*fpr2*/ v9, /*fpr3*/ v8, /*fpr4*/ v7, /*fpr5*/ v6, /*fpr6*/ v5, /*fpr7*/ v4, /*fpcw*/ v3, /*fpsw*/ v2, /*fptw*/ v1);
    v12 = rbx + (rsi << 2);
    return *(int8_t *)(rbx + (uint8_t)((uint8_t)rax * *(uint8_t *)((uint64_t)v12 + 0x7bd7d721))) * *(int8_t *)((uint64_t)v12 + 0x2fc2c221);
}
