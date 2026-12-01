/* sub_14133d380 @ 0x14133d380
 * 770 bytes, 54 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133d39c __chkstk
 *   0x14133d3db sub_14126f3c0
 *   0x14133d3ed sub_14126f0e0
 *   0x14133d407 sub_14126f0e0
 *   0x14133d424 sub_14126f0e0
 *   0x14133d44e sub_14126f0e0
 *   0x14133d4d1 sub_141279ed0
 *   0x14133d4fb sub_141279ed0
 *   0x14133d51e sub_14133cea0
 *   0x14133d53c sub_14133cea0
 *   0x14133d57a sub_141214820
 *   0x14133d584 sub_141214820
 *   0x14133d5d2 sub_14133cf80
 *   0x14133d60f sub_141213e70
 *   0x14133d627 sub_141213e70
 *   0x14133d63e sub_141213e70
 *   0x14133d64b sub_141213e70
 *   0x14133d653 sub_14126efa0
 * structure: 25 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133d380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213e70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14133d380 sub_14133d380 (770 bytes)
// likely: the result (heuristic)
int32_t sub_14133d380(struct s_1404e7ad0_0 *a1, struct s_141213fa0_0 *a2, struct s_1404e7ad0_0 *a3, struct s_1404e7ad0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v17;
    struct s_1412141c0_1 *v2;
    struct s_1412f2560_0 *v3;
    int32_t v4, v16;
    struct s_141213e70_0 *v5, *v11;
    struct s_141213e70_0 *v6, *v10;
    struct s_14126efa0_0 *v7;
    struct s_1404e7ad0_0 *v8;
    struct s_1404e7ad0_0 *v9;
    uint32_t v12, v14, v15;
    bool v13;
    uint64_t local_58;

    v1 = a9;
    v2 = (struct s_1412141c0_1 *)a5;
    v3 = (struct s_1412f2560_0 *)a11;
    v4 = a8;
    v5 = (struct s_141213e70_0 *)a7;
    v6 = (struct s_141213e70_0 *)a6;
    v7 = (struct s_14126efa0_0 *)a10;
    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    sub_14126f3c0(v7);
    if (a3 == NULL) {
        v8 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v7);
    } else {
        v8 = a3;
    }
    if (a4 == NULL) {
        v9 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v7);
    } else {
        v9 = a4;
    }
    if (v6 == NULL) {
        v10 = (struct s_141213e70_0 *)sub_14126f0e0(v7);
    } else {
        v10 = v6;
    }
    local_58 = (uint64_t)v10;
    if (v5 == NULL) {
        v11 = (struct s_141213e70_0 *)sub_14126f0e0(v7);
    } else {
        v11 = v5;
    }
    if (v8 == NULL) {
        v12 = 0;
    } else if (v9 == NULL) {
        v12 = 0;
    } else if (v10 == NULL) {
        v12 = 0;
    } else if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v4 < 4096;
        if (v13) {
            if (v4 < 3072) {
                if (v4 < 2048) goto L_b40;
                v14 = 141;
            } else {
                v14 = 171;
            }
        } else {
            v14 = 201;
        }
        if (v6 != NULL) {
            v15 = 1;
        } else {
            if ((uint32_t)sub_141279ed0(v10, v14, 0, 1, (uint32_t)(uint64_t)v6, v7) == 0) goto L_b40;
            v15 = (uint64_t)v6 + 1;
        }
        if (v5 == NULL) {
            if ((uint32_t)sub_141279ed0(v11, v14, 0, v15, (uint32_t)(uint64_t)v5, v7) == 0) goto L_b40;
        }
        if ((uint32_t)sub_14133cea0(v10, v8, v7, v3) == 0) {
            v12 = 0;
            goto L_b42;
        }
        if ((uint32_t)sub_14133cea0(v11, v9, v7, v3) == 0) {
            v12 = 0;
            goto L_b42;
        }
        if (v13) {
            if (v4 < 3072) {
                v16 = v4 > 2047 ? (uint32_t)1007 : 0;
            } else {
                v16 = 1518;
            }
        } else {
            v16 = 2030;
        }
        v17 = sub_141214820(v9);
        if ((int32_t)((uint32_t)v17 + (uint32_t)sub_141214820(v8)) < v16) {
            v12 = (uint32_t)sub_14133cf80(a1, a2, v2, v8, v9, v4, v1, v7, v3) != 0;
            goto L_b42;
        }
    L_b40:
        v12 = 0;
    }
L_b42:
    if (a3 == NULL) {
        sub_141213e70(v8);
    }
    if (a4 == NULL) {
        sub_141213e70(v9);
    }
    if (v6 == NULL) {
        sub_141213e70(v10);
    }
    if (v5 == NULL) {
        sub_141213e70(v11);
    }
    sub_14126efa0(v7);
    return v12;
}
