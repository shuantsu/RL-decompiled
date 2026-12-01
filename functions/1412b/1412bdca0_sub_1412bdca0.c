/* sub_1412bdca0 @ 0x1412bdca0
 * 892 bytes, 35 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bdcb0 __chkstk
 *   0x1412bdd39 sub_14126f3c0
 *   0x1412bdd41 sub_14126f0e0
 *   0x1412bdd4c sub_14126f0e0
 *   0x1412bdd5c sub_14126f0e0
 *   0x1412bdd69 sub_14126f0e0
 *   0x1412bdd79 sub_14126f0e0
 *   0x1412bdda2 sub_141214c60
 *   0x1412bddb0 sub_141247ab0
 *   0x1412bddc0 sub_1411f3b90
 *   0x1412bddef sub_1412f2560
 *   0x1412bddff sub_141214ca0
 *   0x1412bde69 sub_1411f7790
 *   0x1412bde84 sub_141213be0
 *   0x1412bdea4 sub_141247ab0
 *   0x1412bdeba sub_14126f510
 *   0x1412bdee6 sub_1412145d0
 *   0x1412bdef9 sub_1412141c0
 *   0x1412bdf12 sub_14126f510
 *   0x1412bdf27 sub_141247c40
 *   0x1412bdf4e BN_div
 *   0x1412bdf57 sub_141214c60
 *   0x1412bdf65 sub_14126f5b0
 *   0x1412bdf7c sub_14126f5b0
 *   0x1412bdf8d sub_141213fa0
 *   0x1412bdfa3 sub_1412f25c0
 *   0x1412bdfdc sub_14126efa0
 *   0x1412bdff0 __security_check_cookie
 * structure: 26 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412bdca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bdca0 sub_1412bdca0 (892 bytes)
// likely: the result (heuristic)
int32_t sub_1412bdca0(struct s_14126f0e0_0 *a1, struct s_1411f3b90_0 *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v12, *v18, *v20;
    struct s_1412141c0_1 *v2;
    struct s_1412141c0_0 *v3;
    struct s_141247ab0_0 *v4;
    struct s_141213be0_2 *v5;
    uint32_t v6, v8;
    uint64_t v7, v9;
    int32_t v10, v11, v14, v17, v19;
    uint8_t v13;
    struct s_141214fd0_0 *v15;
    struct s_1404e7ad0_0 *v16;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    __chkstk();
    v1 = (void *)a5;
    local_b0 = a7;
    local_a0 = a8;
    local_c8 = a10;
    local_98 = a11;
    local_90 = a12;
    local_e4 = a3;
    local_c0 = (uint64_t)a2;
    local_d8 = (uint64_t)a1;
    local_e8 = 0xffffffff;
    sub_14126f3c0(a1);
    v2 = (struct s_1412141c0_1 *)sub_14126f0e0(a1);
    v3 = (struct s_1412141c0_0 *)sub_14126f0e0(a1);
    local_b8 = (uint64_t)v3;
    local_a8 = sub_14126f0e0(a1);
    v4 = (struct s_141247ab0_0 *)sub_14126f0e0(a1);
    local_d0 = (uint64_t)v4;
    v5 = (struct s_141213be0_2 *)sub_14126f0e0(a1);
    if (v5 == NULL) {
        sub_14126efa0(local_d8);
        return local_e8;
    }
    v6 = a9 - 1;
    local_e0 = v6;
    if ((uint32_t)sub_141247ab0(v4, sub_141214c60(), v6) == 0) {
        sub_14126efa0(local_d8);
        return local_e8;
    }
    v7 = sub_1411f3b90(a2);
    if ((int32_t)v7 < 1) {
        sub_14126efa0(local_d8);
        return local_e8;
    }
    v8 = 0;
    while ((int32_t)v8 <= (int32_t)local_e4) {
        if (v8 != 0) {
            if ((uint32_t)sub_1412f2560(local_c8, 0, v8) /* likely */ == 0) {
                sub_14126efa0(local_d8);
                return local_e8;
            }
        }
        sub_141214ca0(v2);
        if (a4 >= 0) {
            v9 = a6;
            v10 = v9 - 1;
            v11 = 0;
            do {
                if (v10 >= 0) {
                    v12 = v1 + v10;
                    do {
                        v13 = *(uint8_t *)v12;
                        *(uint8_t *)v12 = v13 + 1;
                        if (v13 != 255) break;
                        v12 = v12 - 1;
                    } while ((int64_t)((uint64_t)v12 - (uint64_t)v1) > -1);
                    v9 = a6;
                }
                if ((uint32_t)sub_1411f7790(v1, v9, local_88, 0, local_c0, 0) == 0) {
                    sub_14126efa0(local_d8);
                    return local_e8;
                }
                if (sub_141213be0(local_88, (uint32_t)v7, v5) == 0) {
                    sub_14126efa0(local_d8);
                    return local_e8;
                }
                if ((uint32_t)sub_141247ab0(v5, v5, ((uint32_t)v7 << 3) * v11) == 0) {
                    sub_14126efa0(local_d8);
                    return local_e8;
                }
                if ((uint32_t)sub_14126f510(v2, v2, v5) == 0) {
                    sub_14126efa0(local_d8);
                    return local_e8;
                }
                v14 = v11 + 1;
                v9 = a6;
                v11 = v14;
            } while (v11 <= a4);
            v3 = (struct s_1412141c0_0 *)local_b8;
        }
        if ((uint32_t)sub_1412145d0(v2, local_e0) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if (sub_1412141c0(v3, v2) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if ((uint32_t)sub_14126f510(v3, v3, local_d0) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if ((uint32_t)sub_141247c40(v5, local_b0) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        v15 = (struct s_141214fd0_0 *)local_a8;
        if ((uint32_t)BN_div(0, v15, v3, v5, local_d8) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if ((uint32_t)sub_14126f5b0(v5, v15, sub_141214c60()) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        v16 = (struct s_1404e7ad0_0 *)local_a0;
        if ((uint32_t)sub_14126f5b0(v16, v3, v5) == 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if ((int32_t)sub_141213fa0(v16, local_d0) < 0) goto continue_b30;
        v17 = (uint32_t)sub_1412f25c0(v16, local_d8, local_c8);
        if (v17 > 0) {
            v18 = (void *)local_98;
            local_e8 = 1;
            *(uint32_u *)v18 = v8;
            sub_14126efa0(local_d8);
            return local_e8;
        }
        if (v17 != 0) {
            sub_14126efa0(local_d8);
            return local_e8;
        }
    continue_b30:
        v19 = v8 + 1;
        v8 = v19;
    }
    v20 = (void *)local_90;
    local_e8 = 0;
    *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
    sub_14126efa0(local_d8);
    return local_e8;
}
