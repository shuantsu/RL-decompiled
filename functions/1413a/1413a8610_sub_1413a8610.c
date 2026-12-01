/* sub_1413a8610 @ 0x1413a8610
 * 352 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a86b1 sub_1413a7e90
 *   0x1413a8700 sub_1413a7e90
 *   0x1413a8765 sub_1413a7e90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a8610(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8610 sub_1413a8610 (352 bytes)
// likely: that there is no result (heuristic)
void sub_1413a8610(uint64_t a1, int32_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    int32_t v4, v5;
    uint32_t local_20;
    uint64_t local_18;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a7;
    v5 = a6;
    if (a2 < 1) {
        return;
    }
    if (a3 < 1 || v5 < 1 || v4 < 1) {
        return;
    }
    if (v3 != 1) {
        if (v3 == 2) {
            local_18 = (uint64_t)sub_1413a83c0;
            local_20 = 4;
        } else {
            v6 = v3 - 3;
            if (v3 != 3) {
                if (v3 != 4) {
                    return;
                }
                sub_1413a7e90(a1, (uint32_t)a2, (uint32_t)a3, a4, v6, v1, v5, v4, v2, v6, sub_1413a8250);
                return;
            }
            local_18 = (uint64_t)sub_1413a8500;
            local_20 = 3;
        }
        sub_1413a7e90(a1, (uint32_t)a2, (uint32_t)a3, a4, 4, v1, v5, v4, v2, local_20, local_18);
        return;
    }
    sub_1413a7e90(a1, (uint32_t)a2, (uint32_t)a3, a4, 3, v1, v5, v4, v2, 3, sub_1413a82c0);
    return;
}
