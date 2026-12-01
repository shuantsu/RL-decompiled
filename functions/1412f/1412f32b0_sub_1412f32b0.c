/* sub_1412f32b0 @ 0x1412f32b0
 * 872 bytes, 45 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f32cd __chkstk
 *   0x1412f335b sub_14126f3c0
 *   0x1412f3363 sub_14126f0e0
 *   0x1412f3386 sub_1412143a0
 *   0x1412f33a0 sub_1412143a0
 *   0x1412f33cc sub_141279f40
 *   0x1412f3402 BN_div
 *   0x1412f341a sub_14126f5b0
 *   0x1412f3441 sub_141247480
 *   0x1412f3456 sub_14126f510
 *   0x1412f346b sub_141214820
 *   0x1412f3478 sub_1412143a0
 *   0x1412f349e sub_14126f510
 *   0x1412f34c8 sub_141247760
 *   0x1412f3520 sub_1412143a0
 *   0x1412f3587 sub_1412143a0
 *   0x1412f35ba sub_141279f40
 *   0x1412f35d7 sub_141247480
 *   0x1412f35f6 sub_14126efa0
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141fd38f0 g_141fd38f0 read|addr|indexed 2
 *   0x141fd38f2 g_141fd38f2 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_1412f32b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412143a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

// 0x1412f32b0 sub_1412f32b0 (872 bytes)
// likely: the result (heuristic)
int32_t sub_1412f32b0(struct s_1412143a0_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14126f510_2 *v1;
    struct s_1412143a0_0 *v2;
    struct s_14126efa0_0 *v3;
    uint16_t v4;
    int64_t v5, v10, v13;
    uint64_t v6, v11, v12, v14, v15, v16, v17;
    struct s_141214fd0_0 *v7;
    uint32_t v8, v18;
    void *v9;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14126f510_2 *)a6;
    v2 = (struct s_1412143a0_0 *)a5;
    v3 = (struct s_14126efa0_0 *)a7;
    __chkstk();
    if (a2 > 512) {
        if (a2 > 1024) {
            if (a2 > 2048) {
                if (a2 > 4096) {
                    v4 = 0x45c7;
                    v5 = 2048;
                } else {
                    v4 = 8161;
                    v5 = 1024;
                }
            } else {
                v4 = 2657;
                v5 = 384;
            }
        } else {
            v4 = 719;
            v5 = 128;
        }
    } else {
        v4 = 311;
        v5 = 64;
    }
    v6 = ~(uint64_t)v4;
    local_30 = v6;
    sub_14126f3c0(v3);
    v7 = (struct s_141214fd0_0 *)sub_14126f0e0(v3);
    local_38 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = 0;
        sub_14126efa0(v3);
        return v8;
    }
    if (v6 > 0xffffffffffffffff - sub_1412143a0(v2)) {
        v6 = 0xffffffffffffffff - sub_1412143a0(v2);
        local_30 = v6;
    }
    if ((uint32_t)sub_141279f40(a1, (uint32_t)a2, 0, 1, 0, v3) == 0) {
        v8 = 0;
        sub_14126efa0(v3);
        return v8;
    }
    do {
        if ((uint32_t)BN_div(0, v7, a1, v2, v3) == 0) {
            v8 = 0;
            sub_14126efa0(v3);
            return v8;
        }
        if ((uint32_t)sub_14126f5b0(a1, a1, v7) == 0) {
            v8 = 0;
            sub_14126efa0(v3);
            return v8;
        }
        if (v1 != NULL) {
            if ((uint32_t)sub_14126f510(a1, a1, v1) == 0) {
                v8 = 0;
                sub_14126efa0(v3);
                return v8;
            }
        } else if ((uint32_t)sub_141247480(a1, a3 != 0 ? (uint32_t)3 : 1) == 0) {
            v8 = 0;
            sub_14126efa0(v3);
            return v8;
        }
        if ((int32_t)sub_141214820(a1) >= a2) {
            if (sub_1412143a0(a1) >= (a3 != 0 ? (uint32_t)5 : 3)) goto L_b24;
        }
        if ((uint32_t)sub_14126f510(a1, a1, v2) == 0) {
            v8 = 0;
            sub_14126efa0(v3);
            return v8;
        }
    L_b24:
        v9 = a4 + 2;
        v10 = 1;
        do {
            v11 = sub_141247760(a1, *(uint16_u *)(g_141fd38f0 - (uint64_t)a4 + (uint64_t)v9));
            if (v11 != -1) goto continue_1412f34d7;
            v8 = 0;
            sub_14126efa0(v3);
            return v8;
        continue_1412f34d7:
            *(uint16_u *)v9 = v11;
            v10 = v10 + 1;
            v9 = v9 + 2;
        } while (v10 < v5);
        v12 = 0;
        do {
            v13 = 1;
            for (;;) {
                if (v13 >= v5) {
                    v8 = (uint32_t)sub_141247480(a1, v12) != 0;
                    sub_14126efa0(v3);
                    return v8;
                }
                if (a2 <= 31 && v12 <= 0x7fffffff) {
                    v14 = sub_1412143a0(a1);
                    v15 = *(uint16_u *)(g_141fd38f0 + (v13 << 1));
                    if (v15 * v15 > v14 + v12) {
                        v8 = (uint32_t)sub_141247480(a1, v12) != 0;
                        sub_14126efa0(v3);
                        return v8;
                    }
                }
                v16 = v13 << 1;
                v17 = (*(uint16_u *)(g_141fd38f2 + ((uint64_t)a4 + 0xfffffffebe02c70e + v16)) + v12) % *(uint16_u *)(g_141fd38f0 + v16);
                if (a3 == 0) {
                    v18 = v17 == 0;
                } else {
                    v18 = v17 < 2;
                }
                if (v18 != 0) break;
                v13 = v13 + 1;
            }
            v12 = v12 + sub_1412143a0(v2);
        } while (v12 <= v6);
    } while ((uint32_t)sub_141279f40(a1, (uint32_t)a2, 0, 1, 0, v3) != 0);
    v8 = 0;
    sub_14126efa0(v3);
    return v8;
}
