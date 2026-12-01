/* sub_14133ebc0 @ 0x14133ebc0
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ebc7 __chkstk
 *   0x14133ebd2 sub_14028edf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133ebc0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {r8, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133ebc0 sub_14133ebc0 (51 bytes)
// likely: the result (heuristic)
int32_t sub_14133ebc0(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        *(uint64_u *)a3 = 0;
        return 1;
    }
    return v1;
}
