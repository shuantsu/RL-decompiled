/* sub_141233c40 @ 0x141233c40
 * 60 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233c45 __chkstk
 *   0x141233c63 sub_14000b8e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141233c40(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141233c40 sub_141233c40 (60 bytes)
// likely: the result (heuristic)
int32_t sub_141233c40(void *a1, int32_t a2)
{
    uint64_t v1;
    bool v2;

    __chkstk();
    if (a2 > -1) {
        v1 = a2;
        v2 = v1 == sub_14000b8e0(a1, v1);
        return v2;
    }
    return 0;
}
