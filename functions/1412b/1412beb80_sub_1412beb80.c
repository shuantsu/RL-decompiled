/* sub_1412beb80 @ 0x1412beb80
 * 108 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412beb87 __chkstk
 *   0x1412bebc1 sub_1412be3e0
 *   0x1412bebdc sub_141296110
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412beb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141296110_0; /* likely: accessed elsewhere (types.h) */

// 0x1412beb80 sub_1412beb80 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1412beb80(uint64_t a1, struct s_141296110_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = sub_1412be3e0(a1, a2, 1, (uint8_t)a3, a4, v1, v2, v3);
    if ((uint32_t)v4 != 0) {
        sub_141296110(a2, 4, 1);
        return 1;
    }
    return v4;
}
