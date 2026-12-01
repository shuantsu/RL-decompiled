/* sub_141463050 @ 0x141463050
 * 524 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141463105 sub_1414625b0
 *   0x1414631c4 sub_1414634c0
 *   0x14146323d (indirect)
 *   0x14146324d __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_141463050(i32 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141463050 sub_141463050 (524 bytes)
// likely: the result (heuristic)
int32_t sub_141463050(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v3, v5, v6, v7, v11, v13;
    void *v4, *v8, *v14;
    uint64_t v9;
    float v10, v12;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[512];
    uint64_t local_90;

    v1 = a9;
    v2 = a1;
    v3 = a5;
    local_2a8 = *(uint64_u *)&g_14251f348;
    local_2a0 = 0;
    local_298 = 32;
    local_90 = (uint64_t)local_290;
    sub_1414625b0(a2, a3, a4, v3, a6, a7, a8, v1, &local_2a8);
    v4 = (void *)local_90;
    v5 = local_2a0;
    if (v5 != 0) {
        v6 = a11;
        v7 = a10;
        v8 = v4 + 8;
        v9 = v5;
        do {
            v10 = *(float_u *)(v8 + 4);
            v11 = *(uint32_u *)v8;
            if (!(as_f32((uint32_t)a3) > v10)) {
                v12 = v10;
                v13 = v11;
            } else {
                v12 = as_f32((uint32_t)a3);
                a3 = (uint128_t)as_u32(v10);
                v13 = a2;
                a2 = v11;
            }
            if ((uint8_t)sub_1414634c0(a2, a3, *(uint32_u *)(v8 - 8), *(uint32_u *)(v8 - 4), v13, v12, v7, v6) != 0) {
                v2 = v2 ^ 1;
            }
            v8 = v8 + 16;
            a3 = (uint128_t)as_u32(v10);
            a2 = v11;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if ((void *)v4 != local_290) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v4) /* likely */;
    }
    return v2;
}
