/* sub_141229be0 @ 0x141229be0
 * source (likely, from 2 reporter calls): crypto\srp\srp_lib.c:159-186
 * 558 bytes, 26 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229bf0 __chkstk
 *   0x141229c39 sub_1411f8690
 *   0x141229c52 sub_141214820
 *   0x141229c73 sub_1411e16d0
 *   0x141229c91 sub_1411f8750
 *   0x141229cab sub_1411f7d90
 *   0x141229cd2 sub_1411f7dd0
 *   0x141229cef sub_1411f7dd0
 *   0x141229d12 sub_1411f7dd0
 *   0x141229d2a sub_1411f7bf0
 *   0x141229d40 sub_1411f7d90
 *   0x141229d4f sub_141213d20
 *   0x141229d5b sub_141214820
 *   0x141229d75 sub_1411f7dd0
 *   0x141229d8c sub_1411f7dd0
 *   0x141229da0 sub_1411f7bf0
 *   0x141229db5 sub_141213be0
 *   0x141229dc4 sub_1411f87a0
 *   0x141229dd9 sub_1411e1720
 *   0x141229de1 sub_1411f85e0
 *   0x141229dfa __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141f85520 "crypto\\srp\\srp_lib.c"
 * globals:
 *   0x141f63cdc g_141f63cdc arg
 * interface:
 *   signature: i64@rax sub_141229be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141229be0 sub_141229be0 (558 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141229be0(struct s_141213d20_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6;
    struct s_1411f7bf0_0 *v2;
    void *v3, *v7;
    struct s_1411f87a0_0 *v4;
    uint8_t local_68[24];

    __chkstk();
    v1 = a5;
    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        return NULL;
    }
    v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)sub_1411e16d0((int64_t)((int32_t)((uint32_t)sub_141214820(a1) + 7) / 8));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1411f87a0_0 *)sub_1411f8750(a4, "SHA1", v1);
        if (v4 != NULL) {
            if ((uint32_t)sub_1411f7d90(v2, v4, 0) != 0) {
                v5 = 0xffffffffffffffff;
                do {
                    v5 = v5 + 1;
                } while (*(uint8_t *)(a2 + v5) != 0);
                if ((uint32_t)sub_1411f7dd0(v2, a2, v5) != 0) {
                    if ((uint32_t)sub_1411f7dd0(v2, &g_141f63cdc, 1) != 0) {
                        v6 = 0xffffffffffffffff;
                        do {
                            v6 = v6 + 1;
                        } while (*(uint8_t *)(a3 + v6) != 0);
                        if ((uint32_t)sub_1411f7dd0(v2, a3, v6) != 0) {
                            if ((uint32_t)sub_1411f7bf0(v2, local_68, 0) != 0) {
                                if ((uint32_t)sub_1411f7d90(v2, v4, 0) != 0) {
                                    if ((int32_t)sub_141213d20(a1, v3) >= 0) {
                                        if ((uint32_t)sub_1411f7dd0(v2, v3, (int64_t)((int32_t)((uint32_t)sub_141214820(a1) + 7) / 8)) != 0) {
                                            if ((uint32_t)sub_1411f7dd0(v2, local_68, 20) != 0) {
                                                if ((uint32_t)sub_1411f7bf0(v2, local_68, 0) != 0) {
                                                    v7 = (void *)sub_141213be0(local_68, 20, 0);
                                                    goto L_b22;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = NULL;
L_b22:
    sub_1411f87a0(v4);
    sub_1411e1720();
    sub_1411f85e0(v2);
    return v7;
}
