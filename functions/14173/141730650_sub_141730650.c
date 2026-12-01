/* sub_141730650 @ 0x141730650
 * 146 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173066e GetCurrentThreadId (import)
 * tail calls:
 *   sub_141730440
 *   sub_1417305e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141730650(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141730650 sub_141730650 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141730650(void *a1)
{
    void *v1;
    uint64_t v2;
    uint16_t v3, v4;
    int32_t v5;

    v1 = (void *)((uint64_t)a1 & 0xffffffffffffc000);
    if (*(uint64_u *)(v1 + 96) != 0) {
        v2 = GetCurrentThreadId() /* likely */;
        if ((uint32_t)v2 == *(uint32_u *)(v1 + 104)) {
            sub_141730440(v1, a1); return;
        }
    }
    v3 = *(uint16_u *)(v1 + 118);
    if (v3 < 1025 || ((uint8_t)(uint64_t)a1 & 0x7f) != 0) {
        sub_1417305e0(v1, a1); return;
    }
    v4 = (uint16_t)((uint16_t)(uint64_t)v1 - (uint16_t)(uint64_t)a1 + 0x4000) % v3;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = v3 - (uint32_t)v4;
    }
    a1 = a1 - v5;
    sub_1417305e0(v1, a1); return;
}
