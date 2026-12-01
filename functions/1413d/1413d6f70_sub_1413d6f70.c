/* sub_1413d6f70 @ 0x1413d6f70
 * 325 bytes, 4 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d6fb9 (indirect)
 *   0x1413d7012 (indirect)
 *   0x1413d704d sub_1413d6210
 *   0x1413d707a (indirect)
 *   0x1413d7088 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d6f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413d6f70 sub_1413d6f70 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1413d6f70(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6;
    uint128_t v2, v3, v4;
    void *v5;
    uint8_t local_e8[48];
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[24];

    v1 = a5;
    *(uint32_u *)local_e8 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    *(uint64_u *)&local_e8[28] = 0;
    *(uint128_u *)&local_e8[4] = 0;
    *(uint64_u *)&local_e8[20] = 0;
    v2 = *(uint128_u *)local_e8;
    *(uint64_u *)&local_e8[36] = 0;
    v3 = *(uint128_u *)&local_e8[16];
    *(uint32_u *)&local_e8[44] = 0;
    v4 = *(uint128_u *)&local_e8[32];
    *(uint8_t *)&local_b8[4] = 0;
    v5 = *(ptr_u *)a1;
    *(uint32_u *)local_b8 = 0x3f800000;
    v6 = *(uint64_u *)local_b8;
    if ((uint32_t)VTCALL(v5, 8)(a1, local_e8, local_a0, local_b0) /* likely */ != 0) {
        do {
            *(uint64_u *)local_b8 = v6;
            *(uint128_u *)local_e8 = v2;
            *(uint128_u *)&local_e8[16] = v3;
            *(uint128_u *)&local_e8[32] = v4;
            sub_1413d6210(a1, local_e8, a2, a3, a4, v1);
            v2 = *(uint128_u *)local_e8;
            v3 = *(uint128_u *)&local_e8[16];
            v4 = *(uint128_u *)&local_e8[32];
            v6 = *(uint64_u *)local_b8;
        } while ((uint32_t)VCALL(a1, 8)(a1, local_e8, local_a0, local_b0) /* likely */ != 0);
    }
    return;
}
