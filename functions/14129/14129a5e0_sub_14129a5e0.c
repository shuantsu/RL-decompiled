/* sub_14129a5e0 @ 0x14129a5e0
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a5e7 __chkstk
 *   0x14129a5fd sub_141299dc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14129a5e0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129a5e0 sub_14129a5e0 (51 bytes)
// likely: the result (heuristic)
int32_t sub_14129a5e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141299dc0(*(uint64_u *)a2, 255, a1);
    *(uint64_u *)a2 = *(uint64_u *)a2 + (int32_t)v1;
    return 1;
}
