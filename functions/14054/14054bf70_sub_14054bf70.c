/* sub_14054bf70 @ 0x14054bf70
 * 135 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054bfdc (indirect)
 *   0x14054bfea __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14054bf70()  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054bf70 sub_14054bf70 (135 bytes)
// likely: that there is no result (heuristic)
void sub_14054bf70(void)
{
    void *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_1424f43b0;
    local_58 = u128(0x3f8000003f800000, 0xbf8000003f800000);
    local_48 = u128(0x3f80000000000000, 0xbf800000bf800000);
    local_38 = u128(0x3f800000, 0x3f8000003f800000);
    local_28 = 0x3f800000bf800000;
    VCALL(v1, 169)(v1, 1, 2, &local_58, 16) /* likely */;
    return;
}
