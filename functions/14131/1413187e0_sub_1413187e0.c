/* sub_1413187e0 @ 0x1413187e0
 * 74 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413187eb __chkstk
 *   0x1413187f9 sub_14028edf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413187e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413187e0 sub_1413187e0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_1413187e0(void *a1, uint64_t a2)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a2 != 8) {
        return 0;
    }
    v1 = *(uint64_u *)a1;
    *(uint64_u *)a1 = 0;
    return v1;
}
