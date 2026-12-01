/* sub_1412c4c90 @ 0x1412c4c90
 * source (likely, from 2 reporter calls): crypto\bn\rsaz_exp_x2.c:163-227
 * 860 bytes, 5 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c4ca6 __chkstk
 *   0x1412c4d23 sub_1411e16d0
 *   0x1412c4dd2 sub_1412c4ff0
 *   0x1412c4df6 sub_1412c4ff0
 *   0x1412c4e0e sub_1412c4ff0
 *   0x1412c4e26 sub_1412c4ff0
 *   0x1412c4e3e sub_1412c4ff0
 *   0x1412c4e56 sub_1412c4ff0
 *   0x1412c4e63 memset (import)
 *   0x1412c4ec8 sub_14000fce0
 *   0x1412c4ede sub_14000fce0
 *   0x1412c4efc sub_14000fce0
 *   0x1412c4f12 sub_14000fce0
 *   0x1412c4f58 sub_1412c4700
 *   0x1412c4f6d sub_1412c4b70
 *   0x1412c4f82 sub_1412c4b70
 *   0x1412c4f91 sub_14000b700
 *   0x1412c4fa8 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4180 "crypto\\bn\\rsaz_exp_x2.c"
 * interface:
 *   signature: i32@rax sub_1412c4c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c4ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412c4b70_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c4c90 sub_1412c4c90 (860 bytes)
// likely: the result (heuristic)
int32_t sub_1412c4c90(uint64_t a1, struct s_1412c4ff0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint32_t v1;
    int32_t v2, v12, v13;
    uint64_t v3, v4, v11, v14, v17, v18, v20;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v15, *v16, *v19;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = a1;
    __chkstk();
    v1 = a13;
    local_48 = 0;
    local_40 = 0;
    local_58 = 0;
    local_50 = 0;
    v2 = (int32_t)(v1 + 53) / 52;
    a13 = (v2 * 52 - v1) << 2;
    v3 = (int64_t)(v2 * 7) << 3;
    local_68 = v3;
    if (v1 == 1024) {
        v4 = sub_1411e16d0(v3 + 64);
        local_60 = v4;
        if (v4 != 0) {
            v5 = (void *)(v4 - ((uint32_t)v4 & 0x3f) + 64);
            v6 = v5 + ((int64_t)(v2 << 1) << 3);
            v7 = v5 + ((int64_t)(v2 * 3) << 3);
            v8 = v5 + ((int64_t)(v2 << 2) << 3);
            v9 = v5 + ((int64_t)(v2 * 5) << 3);
            v10 = v5 + ((int64_t)(v2 * 6) << 3);
            sub_1412c4ff0(v5, (uint32_t)v2, a2, 1024);
            v11 = (int64_t)v2 << 3;
            sub_1412c4ff0(v5 + v11, (uint32_t)v2, a8, 1024);
            sub_1412c4ff0(v6, (uint32_t)v2, shadow_3, 1024);
            sub_1412c4ff0(v7, (uint32_t)v2, a10, 1024);
            sub_1412c4ff0(v8, (uint32_t)v2, a5, 1024);
            sub_1412c4ff0(v9, (uint32_t)v2, a11, 1024);
            memset(v10, 0, v11) /* likely */;
            v12 = a13;
            v13 = (uint32_t)v12 + ((uint64_t)(uint32_t)(v12 / 52 * 3) << 2);
            v14 = a6;
            v15 = v10 + ((int64_t)(v13 / 64) << 3);
            *(uint64_u *)v15 = *(uint64_u *)v15 | ((uint64_t)1 << ((uint64_t)(uint32_t)(v13 % 64) & 0x3f));
            sub_14000fce0(v8, v8, v8, v6, v14, /*out rsi*/ &v16, /*out rdi*/ &v17);
            sub_14000fce0(v8, v8, v16, v6, v17);
            v18 = a12;
            sub_14000fce0(v9, v9, v9, v7, v18, /*out rsi*/ &v19);
            sub_14000fce0(v9, v9, v19, v7, v18, /*out rdi*/ &v20);
            local_48 = shadow_2;
            local_40 = a9;
            local_58 = v20;
            local_50 = v18;
            sub_1412c4700(v8, v5, &local_48, v6, v8, &local_58);
            sub_1412c4b70(shadow_0, 1024, v8);
            sub_1412c4b70(a7, 1024, v9);
            sub_14000b700(local_60, local_68);
            sub_1411e1720();
            return 1;
        }
    }
    return 0;
}
