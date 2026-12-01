/* sub_141348800 @ 0x141348800
 * source (likely, from 1 reporter call): crypto\sm2\sm2_sign.c
 * contains code of (likely; no name: none is this function's alone): sm2_sig_gen (crypto\sm2\sm2_sign.c)
 * 805 bytes, 32 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134881a __chkstk
 *   0x141348825 sub_1403cd120
 *   0x141348832 sub_1402790a0
 *   0x14134883d virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141348851 sub_14105bd40
 *   0x14134885c EC_POINT_new
 *   0x14134886f sub_14126f2d0
 *   0x14134888c sub_14126f3c0
 *   0x141348894 sub_14126f0e0
 *   0x14134889f sub_14126f0e0
 *   0x1413488ac sub_14126f0e0
 *   0x1413488bc sub_14126f0e0
 *   0x1413488d3 sub_1412147b0
 *   0x1413488db sub_1412147b0
 *   0x14134890c sub_141279f10
 *   0x141348934 EC_POINT_mul
 *   0x14134895c EC_POINT_get_affine_coordinates
 *   0x141348984 sub_14127f590
 *   0x141348994 sub_1404e7ad0
 *   0x1413489ac sub_14126f510
 *   0x1413489c1 sub_141213fa0
 *   0x1413489ce sub_141214c60
 *   0x1413489de sub_14126f510
 *   0x1413489f7 sub_141226ad0
 *   0x141348a13 sub_14127f790
 *   0x141348a25 sub_14126f5b0
 *   0x141348a3f sub_14127f790
 *   0x141348a4b sub_1404e7ad0
 *   0x141348a58 sub_14127a510
 *   0x141348a75 sub_14127a580
 *   0x141348abd sub_1411f1920
 *   0x141348ad2 sub_1411f1a40
 *   0x141348ae0 sub_1411f1b40
 *   0x141348ae8 sub_141214310
 *   0x141348af0 sub_141214310
 *   0x141348af8 sub_14126f020
 *   0x141348b05 sub_1412260d0
 * structure: 17 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe0c0 "crypto\\sm2\\sm2_sign.c"
 *   0x141ffe0d8 "sm2_sig_gen"
 * interface:
 *   signature: i64@rax sub_141348800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14126f510_1; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

struct s_14127a580_0; /* likely: accessed elsewhere (types.h) */

// 0x141348800 sub_141348800 (805 bytes)
// likely: the result (heuristic)
void *sub_141348800(struct s_1402790a0_0 *a1, struct s_14126f510_1 *a2)
{
    struct s_14126f510_1 *v1;
    struct s_14028ea40_0 *v2;
    struct s_141213fa0_1 *v3;
    uint64_t v4, v16;
    struct s_141226110_1 *v5;
    struct s_14126efa0_0 *v6;
    uint32_t v7, v15;
    struct s_1404e7ad0_0 *v8;
    struct s_1404e7ad0_0 *v9;
    struct s_14127a580_0 *v10;
    struct s_141213fa0_0 *v11;
    struct s_141213fa0_0 *v12;
    struct s_14126f0e0_16 *v13;
    struct s_14126f0e0_16 *v14;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    v1 = (struct s_14126f510_1 *)sub_1403cd120(a1);
    local_40 = (uint64_t)v1;
    v2 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
    v3 = (struct s_141213fa0_1 *)AK__WriteBytesMem__Bytes(v2);
    v4 = sub_14105bd40(a1);
    v5 = (struct s_141226110_1 *)EC_POINT_new(v2);
    v6 = (struct s_14126efa0_0 *)sub_14126f2d0(v4);
    if (v5 == NULL || v6 == NULL) {
        v7 = 216;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
    } else {
        sub_14126f3c0(v6);
        v11 = (struct s_141213fa0_0 *)sub_14126f0e0(v6);
        v12 = (struct s_141213fa0_0 *)sub_14126f0e0(v6);
        local_48 = (uint64_t)v12;
        v13 = (struct s_14126f0e0_16 *)sub_14126f0e0(v6);
        v14 = (struct s_14126f0e0_16 *)sub_14126f0e0(v6);
        if (v14 != NULL) {
            v8 = (struct s_1404e7ad0_0 *)sub_1412147b0();
            v9 = (struct s_1404e7ad0_0 *)sub_1412147b0();
            if (v8 != NULL && v9 != NULL) {
                for (;;) {
                    if ((uint32_t)sub_141279f10(v11, v3, 0, v6) == 0) break;
                    if ((uint32_t)EC_POINT_mul(v2, v5, v11, 0, 0, v6) != 0) {
                        if ((uint32_t)EC_POINT_get_affine_coordinates(v2, v5, v13, 0, v6) /* likely */ != 0) {
                            if ((uint32_t)sub_14127f590(v8, a2, v13, v3, v6) != 0) {
                                if ((uint32_t)sub_1404e7ad0(v8) != 0) continue;
                                if ((uint32_t)sub_14126f510(v12, v8, v11) == 0) {
                                    v7 = 270;
                                    v15 = 0xc0103;
                                    v10 = NULL;
                                    goto L_b30;
                                }
                                if ((uint32_t)sub_141213fa0(v12, v3) == 0) continue;
                                if ((uint32_t)sub_14126f510(v9, v1, sub_141214c60()) != 0) {
                                    sub_141226ad0(v2, v9, v9, v6, /*out rax*/ &v16);
                                    if ((uint32_t)v16 != 0) {
                                        if ((uint32_t)sub_14127f790(v14, v1, v8, v3, v6) != 0) {
                                            if ((uint32_t)sub_14126f5b0(v14, v11, v14) != 0) {
                                                if ((uint32_t)sub_14127f790(v9, v9, v14, v3, v6) != 0) {
                                                    if ((uint32_t)sub_1404e7ad0(v9) != 0) continue;
                                                    v10 = (struct s_14127a580_0 *)sub_14127a510();
                                                    if (v10 != NULL) {
                                                        sub_14127a580(v10, v8, v9);
                                                        goto L_b31;
                                                    }
                                                    v7 = 292;
                                                    goto L_b29;
                                                }
                                            }
                                        }
                                    }
                                }
                                v7 = 282;
                                v15 = 0x80003;
                                v10 = NULL;
                                goto L_b30;
                            }
                        }
                    }
                    v7 = 261;
                    v15 = 0xc0103;
                    v10 = NULL;
                    goto L_b30;
                }
                v7 = 253;
                v15 = 0xc0103;
                v10 = NULL;
                goto L_b30;
            }
            v7 = 238;
            v10 = NULL;
        } else {
            v7 = 226;
            v8 = NULL;
            v9 = NULL;
            v10 = NULL;
        }
    }
L_b29:
    v15 = 0xc0100;
L_b30:
    sub_1411f1920();
    sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v7, "sm2_sig_gen");
    sub_1411f1b40(53, v15, 0) /* likely */;
    sub_141214310(v8);
    sub_141214310(v9);
L_b31:
    sub_14126f020(v6);
    sub_1412260d0(v5);
    return (void *)v10;
}
