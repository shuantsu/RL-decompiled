/* sub_14015cda0 @ 0x14015cda0
 * 131 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015cdd9 (indirect)
 *   0x14015ce12 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0860 g_1423a0860 read|write 8
 *   0x1423a0868 g_1423a0868 read|write 1
 *   0x14251f250 g_14251f250 read 8
 * interface:
 *   signature: i64@rax sub_14015cda0(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015cda0 sub_14015cda0 (131 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_14015cda0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14251f250;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_1423a0860;
    } else {
        v2 = *(uint64_u *)&g_1423a0860;
        if (v2 != 0) {
            return ((fn_t)v2)(a1, a2) /* likely */;
        }
        if (*(uint8_t *)&g_1423a0868 != (uint8_t)v2) {
            return 0xfffffffd;
        }
        v2 = ((fn_t)v1)(0xac7e37f4, a2) /* likely */;
        *(uint8_t *)&g_1423a0868 = 1;
        *(uint64_u *)&g_1423a0860 = v2;
    }
    if (v2 != 0) {
        return ((fn_t)v2)(a1, a2) /* likely */;
    }
    return 0xfffffffd;
}
