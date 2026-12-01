/* sub_1416deb00 @ 0x1416deb00
 * 47 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416deb11 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416deb00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416deb00 sub_1416deb00 (47 bytes)
// likely: the result (heuristic)
int32_t sub_1416deb00(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
    *(uint64_u *)a2 = v1;
    return v1 == 0 ? (uint32_t)27 : 0;
}
