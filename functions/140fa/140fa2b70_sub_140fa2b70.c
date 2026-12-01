/* sub_140fa2b70 @ 0x140fa2b70
 * 151 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa2bc3 sub_140fa2680
 *   0x140fa2be2 sub_141088730
 *   0x140fa2bee sub_141009d00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[premise-violated] at 0x140fa2bbe: MXCSR is written: floating-point results assume the default rounding mode
 *   warning[premise-violated] at 0x140fa2bdd: MXCSR is written: floating-point results assume the default rounding mode
 * globals:
 *   0x142518198 g_142518198 read|write|addr|indexed 4
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: void sub_140fa2b70(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2b70 sub_140fa2b70 (151 bytes)
// likely: that there is no result (heuristic)
void sub_140fa2b70(uint32_t a1, uint64_t a2)
{
    uint32_t mxcsr; // = mxcsr at entry
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = ((uint64_t)a1 << 2) + (uint64_t)g_142518198;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    local_10 = 0xffffffffffffffff;
    local_18 = a1;
    v2 = mxcsr & 0xffffffc0;
    shadow_0 = v2 | (__undef32() & 0x3f);
    v3 = shadow_0 & 0x8000;
    shadow_0 = v2 | (__undef32() & 0x3f);
    shadow_0 = shadow_0 | 0x8000;
    v4 = shadow_0;
    sub_140fa2680(&local_18, a2);
    shadow_0 = (v4 & 0xffffffc0) | (__undef32() & 0x3f);
    shadow_0 = (shadow_0 & 0xffff7fff) | v3;
    sub_141088730(0);
    sub_141009d00(&g_1425182c0);
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}
