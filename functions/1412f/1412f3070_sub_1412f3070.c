/* sub_1412f3070 @ 0x1412f3070
 * 576 bytes, 35 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f3092 __chkstk
 *   0x1412f3144 sub_141279ed0
 *   0x1412f315e sub_141214a80
 *   0x1412f3187 sub_141247760
 *   0x1412f31e0 sub_1412143a0
 *   0x1412f3264 sub_141247480
 *   0x1412f3270 sub_141214820
 * structure: 17 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141fd38f0 g_141fd38f0 read|addr|indexed 2
 *   0x141fd38f2 g_141fd38f2 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_1412f3070(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412143a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f3070 sub_1412f3070 (576 bytes)
// likely: the result (heuristic)
int32_t sub_1412f3070(struct s_1412143a0_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v10, v11, v12, v13;
    uint16_t v2;
    int64_t v3, v6, v9;
    bool v4;
    void *v5;
    uint32_t v14;

    v1 = a5;
    __chkstk();
    if (a2 > 512) {
        if (a2 > 1024) {
            if (a2 > 2048) {
                if (a2 > 4096) {
                    v2 = 0x45c7;
                    v3 = 2048;
                } else {
                    v2 = 8161;
                    v3 = 1024;
                }
            } else {
                v2 = 2657;
                v3 = 384;
            }
        } else {
            v2 = 719;
            v3 = 128;
        }
    } else {
        v2 = 311;
        v3 = 64;
    }
    for (;;) {
        for (;;) {
            if ((uint32_t)sub_141279ed0(a1, (uint32_t)a2, 1, 1, 0, v1) == 0) {
                return 0;
            }
            v4 = a3 == 0;
            if (!v4) {
                if ((uint32_t)sub_141214a80(a1, 1) == 0) {
                    return 0;
                }
            }
            v5 = a4 + 2;
            v6 = 1;
            do {
                v7 = sub_141247760(a1, *(uint16_u *)(g_141fd38f0 - (uint64_t)a4 + (uint64_t)v5));
                if (v7 == -1) {
                    return 0;
                }
                *(uint16_u *)v5 = v7;
                v6 = v6 + 1;
                v5 = v5 + 2;
            } while (v6 < v3);
            v8 = 0;
            for (;;) {
                v9 = 1;
                for (;;) {
                    if (v9 < v3) {
                        if (a2 <= 31 && v8 <= 0x7fffffff) {
                            v10 = sub_1412143a0(a1);
                            v11 = *(uint16_u *)(g_141fd38f0 + (v9 << 1));
                            if (v11 * v11 > v10 + v8) goto L_1412f3264;
                        }
                        v12 = v9 << 1;
                        v13 = (*(uint16_u *)(g_141fd38f2 + ((uint64_t)a4 + 0xfffffffebe02c70e + v12)) + v8) % *(uint16_u *)(g_141fd38f0 + v12);
                        if (v4) {
                            v14 = v13 == 0;
                        } else {
                            v14 = v13 < 2;
                        }
                        if (v14 != 0) break;
                        goto continue_1412f3233;
                    }
                L_1412f3264:
                    if ((uint32_t)sub_141247480(a1, v8) != 0) goto break_1412f3270;
                    return 0;
                continue_1412f3233:
                    v9 = v9 + 1;
                }
                v8 = v8 + (a3 != 0 ? (uint32_t)4 : 2);
                if (v8 > ~(uint64_t)v2) goto break_1412f3259;
            }
        break_1412f3270:
            if ((uint32_t)sub_141214820(a1) == (uint32_t)a2) {
                return 1;
            }
        }
    break_1412f3259:;
    }
}
