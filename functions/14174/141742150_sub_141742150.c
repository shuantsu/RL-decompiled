/* sub_141742150 @ 0x141742150
 * 128 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742182 (indirect)
 *   0x141742191 sub_1413979f0
 *   0x14174219f sub_14173fad0
 *   0x1417421b4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141742150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141742150 sub_141742150 (128 bytes)
// likely: the result (heuristic)
int8_t sub_141742150(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (void *)VCALL(v1, 10)(v1, (a3 << 1) + 2, 0) /* likely */;
    v3 = sub_14173fad0(a1, v2, sub_1413979f0(v2, a2, a3));
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v2) /* likely */;
    return v3;
}
