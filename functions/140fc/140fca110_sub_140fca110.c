/* sub_140fca110 @ 0x140fca110
 * 101 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fca14e memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fca110(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fca110 sub_140fca110 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140fca110(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if ((a1 & 0x8000) == 0) {
        return;
    }
    v1 = (uint8_t)a2;
    v2 = a3 + ((uint64_t)(((uint32_t)(v1 + 7) & 0xfffffff8) * ((uint32_t)(uint8_t)a1 - 1)) << 2);
    if ((uint8_t)a2 != 0) {
        memset(v2, 0, v1 << 2) /* likely */;
    }
    if ((a2 & 0x8000) != 0) {
        *(uint32_u *)(v2 + ((uint64_t)(uint32_t)(v1 - 1) << 2)) = 0x3f800000;
    }
    return;
}
