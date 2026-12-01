/* sub_1413d8000 @ 0x1413d8000
 * 394 bytes, 7 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d805d (indirect)
 *   0x1413d80bf (indirect)
 *   0x1413d8107 sub_1413d7a60
 *   0x1413d813b (indirect)
 *   0x1413d814b __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413d8000(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413d8000 sub_1413d8000 (394 bytes)
// likely: the result (heuristic)
int8_t sub_1413d8000(void *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v7, v8, v9;
    uint128_t v3, v4, v5;
    void *v6;
    uint8_t local_e8[48];
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[24];

    v1 = a5;
    v2 = a6;
    *(uint32_u *)local_e8 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    *(uint64_u *)&local_e8[28] = 0;
    *(uint128_u *)&local_e8[4] = 0;
    *(uint64_u *)&local_e8[20] = 0;
    v3 = *(uint128_u *)local_e8;
    *(uint64_u *)&local_e8[36] = 0;
    v4 = *(uint128_u *)&local_e8[16];
    *(uint32_u *)&local_e8[44] = 0;
    v5 = *(uint128_u *)&local_e8[32];
    *(uint8_t *)&local_b8[4] = 0;
    v6 = *(ptr_u *)a1;
    *(uint32_u *)local_b8 = 0x3f800000;
    v7 = *(uint64_u *)local_b8;
    v8 = VTCALL(v6, 8)(a1, local_e8, local_a0, local_b0) /* likely */;
    if ((uint32_t)v8 == 0) {
        return 0;
    }
    for (;;) {
        *(uint64_u *)local_b8 = v7;
        *(uint128_u *)local_e8 = v3;
        *(uint128_u *)&local_e8[16] = v4;
        *(uint128_u *)&local_e8[32] = v5;
        v9 = sub_1413d7a60(a1, local_e8, a2, a3, a4, v1, v2);
        if ((uint8_t)v9 != 0) break;
        v3 = *(uint128_u *)local_e8;
        v4 = *(uint128_u *)&local_e8[16];
        v5 = *(uint128_u *)&local_e8[32];
        v7 = *(uint64_u *)local_b8;
        v8 = VCALL(a1, 8)(a1, local_e8, local_a0, local_b0) /* likely */;
        if ((uint32_t)v8 == 0) {
            return 0;
        }
    }
    return 1;
}
