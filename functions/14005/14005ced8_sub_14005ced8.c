/* sub_14005ced8 @ 0x14005ced8
 * 20 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14005ceeb: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14005ced8(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005ced8 sub_14005ced8 (20 bytes)
// likely: that there is no result (heuristic)
void sub_14005ced8(uint8_t a1, void *a2)
{
    bool cf; // = cf at entry
    uint64_t v1;
    void *v2, *v3;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = ret_addr;
    v2 = (void *)((uint64_t)a2 + 0x1ed3dcd1);
    *(uint8_t *)v2 = ror_w(((uint16_t)cf << 8) | *(uint8_t *)v2, 1, 9);
    v3 = (void *)(v1 - 59);
    *(uint8_t *)v3 = shl8(*(uint8_t *)v3, a1 & 0x1f);
    *(uint8_t *)0xaac268c726c6e4c4 = v1;
    return;
}
