/* sub_1411726e0 @ 0x1411726e0
 * 427 bytes, 16 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141172800 sub_141172120
 *   0x14117281a sub_1411728a0
 *   0x141172840 sub_1411728a0
 *   0x141172865 __security_check_cookie
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1411726e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411726e0 sub_1411726e0 (427 bytes)
// likely: the result (heuristic)
int32_t sub_1411726e0(void *a1, int32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v9, v13;
    uint32_t v2, v4, v5, v17;
    int32_t v6, v7, v8, v10, v12;
    int64_t v11, v15;
    uint128_t v14, v19;
    float v16;
    uint8_t v18;
    uint8_t local_2a8[64];
    uint8_t local_268[32];
    uint8_t local_248[484];
    uint8_t local_64[12];

    v1 = 8;
    v2 = 0;
    v3 = (uint64_t)local_248;
    do {
        v4 = v1 - 4;
        *(uint128_u *)(v3 - 32) = v_add32x4(((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)), u128(0x300000002, 0x100000000));
        v5 = v1 + 4;
        v6 = v2 + 16;
        *(uint128_u *)(v3 - 16) = v_add32x4(((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)), u128(0x300000002, 0x100000000));
        v7 = (uint32_t)v1 + 16;
        *(uint128_u *)v3 = v_add32x4(((uint128_t)(uint32_t)v1 << 96) | (((uint128_t)(uint32_t)v1 << 64) | (((uint64_t)(uint32_t)v1 << 32) | (uint32_t)v1)), u128(0x300000002, 0x100000000));
        *(uint128_u *)(v3 + 16) = v_add32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), u128(0x300000002, 0x100000000));
        v1 = (uint32_t)v7;
        v2 = v6;
        v3 = v3 + 64;
    } while (v7 < 136);
    if (v6 <= 128) {
        v8 = v6;
        v9 = (uint64_t)local_268 + ((int64_t)v6 << 2);
        do {
            *(uint32_u *)v9 = v8;
            v10 = v8 + 1;
            v8 = v10;
            v9 = v9 + 4;
        } while (v8 < 129);
    }
    if (a2 >= 1) {
        v11 = 0;
        do {
            v12 = *(uint32_u *)(a1 + (v11 << 2));
            if (v12 <= 128) {
                v13 = (uint64_t)local_2a8 + ((int64_t)v12 << 2) + 64;
                *(uint32_u *)v13 = *(uint32_u *)v13 + 256;
            }
            v11 = v11 + 1;
        } while (v11 < a2);
    }
    sub_141172120(local_268, local_64);
    sub_1411728a0(1, a1, (uint32_t)a2, __noarg, a4, /*out xmm0*/ &v14);
    v15 = 0;
    v16 = as_f32((uint32_t)v14);
    v17 = 1;
    do {
        v18 = *(uint8_t *)(local_2a8 + (v15 << 2) + 64);
        if (v18 < 2) goto continue_b14;
        sub_1411728a0(v18, a1, (uint32_t)a2, __noarg, a4, /*out xmm0*/ &v19);
        if (v16 > as_f32((uint32_t)v19)) {
            v16 = as_f32((uint32_t)v19);
            v17 = v18;
        }
    continue_b14:
        v15 = v15 + 1;
    } while (v15 < 4);
    return v17;
}
