/* sub_1416e9360 @ 0x1416e9360
 * 70 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e936c ordinal_16 (import)
 *   0x1416e937b ordinal_111 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e9360(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e9360 sub_1416e9360 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1416e9360(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be68)(a1, a2, a3, 0) /* likely */;
    if (v1 != -1) {
        *(uint64_u *)a4 = v1;
        return 0;
    }
    v2 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)((int64_t)v1) /* likely */ == 0x2733 ? (uint32_t)81 : 56;
    return v2;
}
