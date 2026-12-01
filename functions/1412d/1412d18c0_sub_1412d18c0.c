/* sub_1412d18c0 @ 0x1412d18c0
 * 147 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d18c9 __chkstk
 *   0x1412d18fc sub_141280270
 *   0x1412d1914 sub_1412802f0
 *   0x1412d1921 sub_1412800e0
 *   0x1412d1930 sub_14000b700
 *   0x1412d1943 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251a990 g_14251a990 addr
 * interface:
 *   signature: i64@rax sub_1412d18c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d18c0 sub_1412d18c0 (147 bytes)
// likely: the result (heuristic)
uint64_t sub_1412d18c0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_88[96];

    __chkstk();
    v1 = a3 != 0 ? a3 : (uint64_t)&g_14251a990;
    if ((uint32_t)sub_141280270(local_88) != 0) {
        sub_1412802f0(local_88, a1, a2);
        sub_1412800e0(v1, local_88);
        sub_14000b700(local_88, 96);
    } else {
        v1 = 0;
    }
    return v1;
}
