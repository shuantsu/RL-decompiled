/* sub_14134b910 @ 0x14134b910
 * source (likely, from 1 reporter call): crypto\pem\pvkfmt.c:429
 * contains code of (likely; no name: none is this function's alone): ossl_b2i_DSA_after_header (crypto\pem\pvkfmt.c:429)
 * 600 bytes, 22 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134b92f __chkstk
 *   0x14134b94d sub_1412397e0
 *   0x14134b966 sub_141214480
 *   0x14134b986 sub_141214480
 *   0x14134b9a5 sub_141214480
 *   0x14134b9d3 sub_141214480
 *   0x14134b9f1 sub_1411f1920
 *   0x14134ba09 sub_1411f1a40
 *   0x14134ba1a sub_1411f1b40
 *   0x14134ba22 sub_141239710
 *   0x14134ba2a sub_141214310
 *   0x14134ba32 sub_141214310
 *   0x14134ba3a sub_141214310
 *   0x14134ba42 sub_141214310
 *   0x14134ba4a sub_141214310
 *   0x14134ba52 sub_14126f020
 *   0x14134ba76 sub_141214480
 *   0x14134ba8f sub_141214b40
 *   0x14134ba94 sub_1412147b0
 *   0x14134baa5 sub_14126f2b0
 *   0x14134bacf sub_14126fdd0
 *   0x14134badf sub_14126f020
 *   0x14134bb00 sub_1412398d0
 *   0x14134bb1c sub_141239860
 * structure: 12 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe2e0 "ossl_b2i_DSA_after_header"
 * interface:
 *   signature: i64@rax sub_14134b910(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x14134b910 sub_14134b910 (600 bytes)
// likely: the result (heuristic)
uint64_t sub_14134b910(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v10, *v11, *v12;
    uint32_t v2;
    struct s_141239710_0 *v3;
    struct s_141214310_0 *v4;
    struct s_141214310_0 *v5;
    struct s_141214310_0 *v6;
    struct s_141214310_0 *v7;
    struct s_141214310_0 *v8;
    struct s_14126f020_0 *v9;
    int64_t v13;
    uint64_t local_48;

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)(a2 + 7) >> 3;
    v3 = (struct s_141239710_0 *)sub_1412397e0();
    if (v3 == NULL) {
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        v9 = NULL;
    } else {
        v4 = (struct s_141214310_0 *)sub_141214480(v1, v2, 0);
        if (v4 == NULL) {
            v5 = NULL;
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
            v9 = NULL;
        } else {
            v10 = v1 + v2;
            v7 = (struct s_141214310_0 *)sub_141214480(v10, 20, 0);
            local_48 = (uint64_t)v7;
            if (v7 == NULL) {
                v5 = NULL;
                v6 = NULL;
                v8 = NULL;
                v9 = NULL;
            } else {
                v11 = v10 + 20;
                v5 = (struct s_141214310_0 *)sub_141214480(v11, v2, 0);
                if (v5 != NULL) {
                    v12 = v11 + v2;
                    if (a3 == 0) {
                        v6 = (struct s_141214310_0 *)sub_141214480(v12, 20, 0);
                        if (v6 == NULL) {
                            v8 = NULL;
                        } else {
                            sub_141214b40(v6, 4);
                            v8 = (struct s_141214310_0 *)sub_1412147b0();
                            if (v8 != NULL) {
                                v9 = (struct s_14126f020_0 *)sub_14126f2b0();
                                if (v9 == NULL) goto L_b6;
                                if ((uint32_t)sub_14126fdd0(v8, v5, v6, v4, v9) == 0) goto L_b6;
                                sub_14126f020(v9);
                                v13 = 20;
                                goto L_b14;
                            }
                        }
                        v9 = NULL;
                        goto L_b6;
                    }
                    v8 = (struct s_141214310_0 *)sub_141214480(v12, v2, 0);
                    if (v8 == NULL) {
                        v6 = NULL;
                        v9 = NULL;
                        goto L_b6;
                    }
                    v13 = v2;
                    v6 = NULL;
                L_b14:
                    if ((uint32_t)sub_1412398d0(v3, v4, v7, v5) == 0) {
                        v9 = NULL;
                        goto L_b7;
                    }
                    if ((uint32_t)sub_141239860(v3, v8, v6) == 0) {
                        v5 = NULL;
                        v4 = NULL;
                        v7 = NULL;
                        v9 = NULL;
                        goto L_b7;
                    }
                    *(ptr_u *)a1 = v12 + v13;
                    return (uint64_t)v3;
                }
                v6 = NULL;
                v8 = NULL;
                v9 = NULL;
            L_b6:;
            }
        }
    }
L_b7:
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 429, "ossl_b2i_DSA_after_header");
    sub_1411f1b40(9, 0xc0100, 0) /* likely */;
    sub_141239710(v3);
    sub_141214310(v4);
    sub_141214310(v7);
    sub_141214310(v5);
    sub_141214310(v8);
    sub_141214310(v6);
    sub_14126f020(v9);
    return 0;
}
