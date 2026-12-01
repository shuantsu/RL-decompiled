/* sub_1412ffd10 @ 0x1412ffd10
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffd17 __chkstk
 *   0x1412ffd22 sub_14028edf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ffd10(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ffd10 sub_1412ffd10 (50 bytes)
// likely: the result (heuristic)
int32_t sub_1412ffd10(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        *(uint32_u *)a1 = 1;
        return 1;
    }
    return v1;
}
