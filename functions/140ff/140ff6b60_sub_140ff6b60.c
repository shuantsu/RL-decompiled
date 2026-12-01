/* sub_140ff6b60 @ 0x140ff6b60
 * 129 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6b99 sub_140ff69b0
 *   0x140ff6bad sub_140ff66e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ff6b60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff6b60 sub_140ff6b60 (129 bytes)
// likely: the result (heuristic)
int32_t sub_140ff6b60(void *a1, int32_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1 + ((int64_t)a2 * 3 + a3) * 24 + 8;
    v2 = sub_140ff69b0(v1, a5, a4, a6);
    if ((uint32_t)v2 != 1) {
        v3 = (uint32_t)v2 == 3 ? 1 : (uint32_t)v2;
    } else {
        if (a3 == 0) {
            sub_140ff66e0(v1);
            return v2;
        }
        v3 = v2;
    }
    return v3;
}
