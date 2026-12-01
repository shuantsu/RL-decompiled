/* sub_1412c1830 @ 0x1412c1830
 * 412 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c183f __chkstk
 *   0x1412c1878 sub_1411f8690
 *   0x1412c1898 sub_1411f3b90
 *   0x1412c18e9 sub_1411f7d90
 *   0x1412c1903 sub_1411f7dd0
 *   0x1412c191a sub_1411f7dd0
 *   0x1412c1938 sub_1411f7bf0
 *   0x1412c194a sub_1411f7bf0
 *   0x1412c1966 memcpy (import)
 *   0x1412c199b sub_14000b700
 *   0x1412c19a3 sub_1411f85e0
 *   0x1412c19b6 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412c1830(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000b770_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c1830 sub_1412c1830 (412 bytes)
// likely: the result (heuristic)
int32_t sub_1412c1830(void *a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1411f3b90_0 *v1;
    struct s_1411f7bf0_0 *v2;
    uint32_t v3, v5;
    int32_t v4, v7;
    uint64_t v6;
    uint8_t local_b8;
    uint8_t local_b7;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[64];

    __chkstk();
    v1 = (struct s_1411f3b90_0 *)a5;
    local_a8 = (uint64_t)v1;
    local_b4 = a4;
    local_b0 = (uint64_t)a3;
    v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_1411f3b90(v1);
        if (v4 < 0) {
            v3 = 0xffffffff;
        } else if (a2 < 1) {
            v3 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            for (;;) {
                local_b5 = v5;
                local_b7 = (uint8_t)(v5 >> 16);
                local_b8 = (uint8_t)(v5 >> 24);
                local_b6 = (uint8_t)(v5 >> 8);
                if ((uint32_t)sub_1411f7d90(v2, v1, 0) == 0) {
                    v3 = 0xffffffff;
                    break;
                }
                if ((uint32_t)sub_1411f7dd0(v2, local_b0, (int64_t)(int32_t)local_b4) == 0) {
                    v3 = 0xffffffff;
                    goto L_b15;
                }
                if ((uint32_t)sub_1411f7dd0(v2, &local_b8, 4) == 0) {
                    v3 = 0xffffffff;
                    goto L_b15;
                }
                v7 = (uint32_t)v4 + v6;
                if (v7 > a2) {
                    if ((uint32_t)sub_1411f7bf0(v2, local_98, 0) == 0) {
                        v3 = 0xffffffff;
                        goto L_b15;
                    }
                    memcpy(a1 + (int32_t)v6, local_98, (int64_t)(int32_t)(a2 - (uint32_t)v6)) /* likely */;
                    v6 = (uint32_t)a2;
                } else {
                    if ((uint32_t)sub_1411f7bf0(v2, a1 + (int32_t)v6, 0) == 0) {
                        v3 = 0xffffffff;
                        goto L_b15;
                    }
                    v6 = (uint32_t)v7;
                }
                if ((int32_t)v6 >= a2) {
                    v3 = 0;
                    break;
                }
                v5 = v5 + 1;
                v1 = (struct s_1411f3b90_0 *)local_a8;
            }
        }
    L_b15:;
    }
    sub_14000b700(local_98, 64);
    sub_1411f85e0(v2);
    return v3;
}
