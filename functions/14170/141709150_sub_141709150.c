/* sub_141709150 @ 0x141709150
 * 101 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709163 sub_1416f6900
 *   0x14170917e sub_141705b00
 *   0x14170918e (indirect)
 *   0x1417091a1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142068874 "%s/%s"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_141709150(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709150 sub_141709150 (101 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_141709150(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1416f6900("%s/%s", a1, a2) /* likely */;
    if (v1 == 0) {
        return v1;
    }
    v2 = sub_141705b00(v1);
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return v2;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 0;
}
