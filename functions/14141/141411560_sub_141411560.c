/* sub_141411560 @ 0x141411560
 * 284 bytes, 7 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414115ac (indirect)
 *   0x1414115ee (indirect)
 *   0x14141162c sub_1413d64e0
 *   0x14141163a (indirect)
 *   0x14141164f (indirect)
 *   0x141411664 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141411560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141411560 sub_141411560 (284 bytes)
// likely: that there is no result (heuristic)
void sub_141411560(void *a1, void *a2)
{
    void *v1, *v2;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[24];

    v1 = *(ptr_u *)a1;
    local_68 = 0x3f800000;
    local_b8 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
    local_58 = 0x3f80000000000000;
    local_a8 = (uint32_t)VTCALL(v1, 6)(a1, 0.0078125) /* likely */;
    v2 = *(ptr_u *)a1;
    local_78 = 0x3f800000;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    if ((uint32_t)VTCALL(v2, 8)(a1, &local_a8, local_38, &local_48) /* likely */ == 0) {
        *(uint128_u *)a2 = local_b8;
        return;
    }
    do {
        if ((local_48 == 0) ^ (local_44 == 0)) {
            sub_1413d64e0(a1, &local_68, &local_a8, local_38, &local_b8);
        } else {
            VCALL(a1, 10)(a1, &local_a8) /* likely */;
        }
    } while ((uint32_t)VCALL(a1, 8)(a1, &local_a8, local_38, &local_48) /* likely */ != 0);
    *(uint128_u *)a2 = local_b8;
    return;
}
