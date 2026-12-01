/* sub_14122dda0 @ 0x14122dda0
 * 233 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ddb5 __chkstk
 *   0x14122de6f sub_14122db00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14122dda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122dda0 sub_14122dda0 (233 bytes)
// likely: the result (heuristic)
int32_t sub_14122dda0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    __chkstk();
    v5 = *(uint64_u *)a1;
    v6 = v4 + 1;
    if (v6 <= v5) {
        v7 = *(uint8_t *)(v5 + a3 - 1);
        v8 = v6 + v7;
        v9 = v7 + 1;
        v10 = ((((((v5 - v8) ^ v8) | (v5 ^ v8)) ^ v5) >> 63) - 1) & (((((v3 - v9) | (v9 ^ v3)) ^ v3) >> 63) - 1);
        *(uint64_u *)a1 = v5 - (v9 & v10);
        v11 = sub_14122db00(a1, a2, a3, a4, v1, v3, v4, v10, v2);
    } else {
        v11 = 0;
    }
    return v11;
}
