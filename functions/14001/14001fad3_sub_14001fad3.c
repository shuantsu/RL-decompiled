/* sub_14001fad3 @ 0x14001fad3
 * 19 bytes, 3 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001fada: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_14001fad3(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx, rdi}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001fad3 sub_14001fad3 (19 bytes)
// likely: the result (heuristic)
int8_t sub_14001fad3(uint64_t a1, void *a2)
{
    bool zf; // = zf at entry
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    uint64_t rdi; // = rdi at entry
    uint8_t v1;
    uint64_t v2;

    if (zf) {
        v1 = *(uint8_t *)(rbx + (uint8_t)rax);
        v2 = (rax & 0xffffffffffffff00) | v1;
        *(uint32_u *)(v2 - 85) = v2;
        return v1;
    }
    return (uint8_t)rax - 112 + (*(uint32_u *)((uint64_t)a2 + 0x1bf8d7e5) < (uint32_t)rdi);
}
