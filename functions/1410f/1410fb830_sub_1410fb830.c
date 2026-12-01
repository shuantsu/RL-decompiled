/* sub_1410fb830 @ 0x1410fb830
 * 97 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fb864 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1410fb830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410fb830 sub_1410fb830 (97 bytes)
void sub_1410fb830(void *a1, uint32_t a2)
{
    if (a2 == 1) {
        VCALL(a1, 8)(a1, 0x1410fb803, 0, 129, sub_1410fb8a0, 160, 0) /* likely */;
        return;
    }
    if (a2 != 128) {
        return;
    }
    VCALL(a1, 9)(a1, sub_1410fb8a0, 160) /* likely */; return;
}
