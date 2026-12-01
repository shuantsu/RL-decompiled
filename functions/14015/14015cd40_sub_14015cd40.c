/* sub_14015cd40 @ 0x14015cd40
 * 89 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015cd6e (indirect)
 *   0x14015cd91 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0848 g_1423a0848 read|write 8
 *   0x1423a0850 g_1423a0850 read|write 1
 *   0x14251f250 g_14251f250 read 8
 * interface:
 *   signature: i64@rax sub_14015cd40()  [parameters at least these (an indirect call may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015cd40 sub_14015cd40 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_14015cd40(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14251f250;
    v2 = *(uint64_u *)&g_1423a0848;
    if (v1 != 0) {
        if (v2 != 0) {
            return ((fn_t)v2)() /* likely */;
        }
        if (*(uint8_t *)&g_1423a0850 != (uint8_t)v2) {
            return 0xfffffffd;
        }
        v2 = ((fn_t)v1)(0x348ff8e1) /* likely */;
        *(uint8_t *)&g_1423a0850 = 1;
        *(uint64_u *)&g_1423a0848 = v2;
    }
    if (v2 != 0) {
        return ((fn_t)v2)() /* likely */;
    }
    return 0xfffffffd;
}
