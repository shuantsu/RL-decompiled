/* sub_1400261a2 @ 0x1400261a2
 * 22 bytes, 3 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400261a2 0x14568dc49
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400261a2()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400261a2 sub_1400261a2 (22 bytes)
void sub_1400261a2(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    void *rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    void *v1;
    uint32_t v2;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    sub_14568dc49() /* likely */;
    *(uint8_t *)rdi = *(uint8_t *)rsi;
    v1 = (void *)((uint64_t)rbx + 0xfffffffff2c0851a);
    *(uint32_u *)v1 = *(uint32_u *)v1 << ((uint8_t)__clobbered_rcx & 0x1f);
    for (;;) {
        v2 = (uint64_t)rsi + 1;
        if ((uint32_t)rbp < v2) {
            rbp = (uint32_t)rbp - v2;
        } else {
            break;
        }
    }
    ret_addr = ret_addr;
    __trap("bp");
}
