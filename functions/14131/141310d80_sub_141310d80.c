/* sub_141310d80 @ 0x141310d80
 * 407 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310d92 __chkstk
 *   0x141310de6 sub_141205750
 *   0x141310e08 sub_1412058f0
 *   0x141310e1f sub_141205b70
 *   0x141310e3c sub_1412057f0
 *   0x141310e59 sub_1412057f0
 *   0x141310e6b sub_1412051a0
 *   0x141310e91 sub_141205cf0
 *   0x141310ea4 sub_141205400
 *   0x141310eb2 sub_141205320
 *   0x141310ee0 sub_141310840
 *   0x141310eec sub_141205150
 *   0x141310efe __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141310d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x141310d80 sub_141310d80 (407 bytes)
// likely: the result (heuristic)
int32_t sub_141310d80(struct s_140279080_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_898;
    uint8_t local_890[56];
    uint8_t local_858[2048];

    __chkstk();
    v1 = a6;
    v2 = a8;
    v3 = a10;
    if ((uint32_t)sub_141205750(local_890, local_858, 2048, 0) == 0) {
        sub_141205150(local_890);
        v4 = 0;
    L_b11:
        return v4;
    }
    v5 = a11;
    if ((uint32_t)sub_1412058f0(local_890, (uint32_t)v5, 2) == 0) {
        sub_141205150(local_890);
        return 0;
    }
    if ((uint32_t)sub_141205b70(local_890, 1) == 0) {
        sub_141205150(local_890);
        return 0;
    }
    if ((uint32_t)sub_1412057f0(local_890, a4, a5) == 0) {
        sub_141205150(local_890);
        return 0;
    }
    if ((uint32_t)sub_1412057f0(local_890, v1, a7) == 0) {
        sub_141205150(local_890);
        return 0;
    }
    if ((uint32_t)sub_1412051a0(local_890) == 0) {
        sub_141205150(local_890);
        return 0;
    }
    if ((uint32_t)sub_141205cf0(local_890, v2, v2 == 0 ? 0 : a9, 1) != 0) {
        if ((uint32_t)sub_141205400(local_890, &local_898) != 0) {
            if ((uint32_t)sub_141205320(local_890) != 0) {
                v4 = sub_141310840(a1, a2, a3, local_858, local_898, v3, v5);
                goto L_b11;
            }
        }
    }
    sub_141205150(local_890);
    return 0;
}
