/* sub_14116d9c0 @ 0x14116d9c0
 * 377 bytes, 7 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116da2d sub_14116e700
 *   0x14116da4d sub_14116b0e0
 *   0x14116db0d sub_14116db40
 *   0x14116db20 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14116d9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411302e0_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116db40_0; /* likely: accessed elsewhere (types.h) */

// 0x14116d9c0 sub_14116d9c0 (377 bytes)
// likely: the result (heuristic)
uint64_t sub_14116d9c0(struct s_14116db40_0 *a1, void *a2, void *a3, int64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    uint64_t v1, v3, v5, v6;
    void *v2, *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    int64_t v14;
    uint8_t local_458[1024];

    v1 = a7;
    v2 = (void *)a8;
    v3 = a10;
    v4 = (void *)a12;
    if (a4 > 32) {
        sub_14116b0e0(a3, a4, local_458, 256, 0);
        if (v4 != NULL) {
            v5 = (uint64_t)local_458;
            v6 = 8;
            do {
                v7 = *(uint128_u *)(v5 + 16);
                *(uint128_u *)v4 = *(uint128_u *)v5;
                v8 = *(uint128_u *)(v5 + 32);
                *(uint128_u *)(v4 + 16) = v7;
                v9 = *(uint128_u *)(v5 + 48);
                *(uint128_u *)(v4 + 32) = v8;
                v10 = *(uint128_u *)(v5 + 64);
                *(uint128_u *)(v4 + 48) = v9;
                v11 = *(uint128_u *)(v5 + 80);
                *(uint128_u *)(v4 + 64) = v10;
                v12 = *(uint128_u *)(v5 + 96);
                *(uint128_u *)(v4 + 80) = v11;
                v13 = *(uint128_u *)(v5 + 112);
                *(uint128_u *)(v4 + 96) = v12;
                *(uint128_u *)(v4 + 112) = v13;
                v4 = v4 + 128;
                v5 = v5 + 128;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v14 = sub_14116db40(a1, a2, a3, a4, local_458, a5, a6, v1, v2, a9, v3, a11);
    } else {
        *(float_u *)v2 = (float)a4 + 3.0f;
        v14 = sub_14116e700(a1, a2, a3, a4);
    }
    return v14;
}
