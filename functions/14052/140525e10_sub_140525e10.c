/* sub_140525e10 @ 0x140525e10
 * 188 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140525e4f (indirect)
 *   0x140525e81 (indirect)
 *   0x140525ebb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422be708 g_1422be708 read 8
 *   0x1422be710 g_1422be710 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140525e10(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140525e10 sub_140525e10 (188 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140525e10(uint64_t a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_1422be708 != 0) {
        v1 = *(uint64_u *)&g_1422be710;
        if (v1 != 0) {
            shadow_1 = 0;
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 153)(v2, v1, 0) /* likely */;
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 176)(v3, 1, a1, 0, 0x3f800000, 0, 0) /* likely */;
            local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
            local_18 = 0xffffffff;
            local_10 = 0;
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 63)(v4, *(uint64_u *)&g_1422be710, 0, &local_28) /* likely */;
        }
    }
    return;
}
