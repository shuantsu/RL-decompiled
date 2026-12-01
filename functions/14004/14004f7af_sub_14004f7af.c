/* sub_14004f7af @ 0x14004f7af
 * 15 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14004f7af(i16 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx, rdx, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004f7af sub_14004f7af (15 bytes)
void sub_14004f7af(uint16_t a1, uint32_t a2)
{
    uint64_t rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v4, v5;

    v1 = ((uint64_t)a2 << 32) | (uint32_t)rax;
    v2 = (uint32_t)rdi;
    v3 = v1 / v2;
    if ((uint32_t)v3 != v3) __trap("de");
    v4 = v1 % v2;
    v5 = (((uint64_t)(uint32_t)((v4 & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((uint8_t)(v4 >> 8) + (uint8_t)(a1 >> 8)) << 8)) << 32) | (uint32_t)v3) / v2;
    if ((uint32_t)v5 != v5) __trap("de");
    __trap("bp");
}
