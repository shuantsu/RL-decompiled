/* sm2_sig_verify @ 0x141348b30
 * name: sm2_sig_verify (string, likely)
 * source (likely, from 4 reporter calls): crypto\sm2\sm2_sign.c:373
 * name from strings (likely, unique): "sm2_sig_verify" in crypto\sm2\sm2_sign.c:373
 * 706 bytes, 26 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141348b4f __chkstk
 *   0x141348b60 sub_1402790a0
 *   0x141348b6b virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141348b83 sub_14105bd40
 *   0x141348b8b sub_14126f2d0
 *   0x141348b96 EC_POINT_new
 *   0x141348bb3 sub_14126f3c0
 *   0x141348bbb sub_14126f0e0
 *   0x141348bc6 sub_14126f0e0
 *   0x141348bd3 sub_1411f1920
 *   0x141348bf2 sub_14127a4f0
 *   0x141348bf7 sub_141214c60
 *   0x141348c04 sub_141213fa0
 *   0x141348c11 sub_141214c60
 *   0x141348c21 sub_141213fa0
 *   0x141348c36 sub_141213fa0
 *   0x141348c4e sub_141213fa0
 *   0x141348c73 sub_14127f590
 *   0x141348c7c sub_1411f1920
 *   0x141348c94 sub_1411f1a40
 *   0x141348ca6 sub_1404e7ad0
 *   0x141348caf sub_1411f1920
 *   0x141348cc7 sub_1411f1a40
 *   0x141348cde sub_1403cd130
 *   0x141348cfe EC_POINT_mul
 *   0x141348d18 EC_POINT_get_affine_coordinates
 *   0x141348d37 sub_14127f590
 *   0x141348d40 sub_1411f1920
 *   0x141348d57 sub_141213fa0
 *   0x141348d66 sub_1411f1920
 *   0x141348d7e sub_1411f1a40
 *   0x141348d8a sub_1411f1920
 *   0x141348d99 sub_1411f1920
 *   0x141348db1 sub_1411f1a40
 *   0x141348dc2 sub_1411f1b40
 *   0x141348dca sub_1412260d0
 *   0x141348dd2 sub_14126f020
 * structure: 12 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe0c0 "crypto\\sm2\\sm2_sign.c"
 *   0x141ffe0e8 "sm2_sig_verify"
 * interface:
 *   signature: i32@rax sm2_sig_verify(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_1; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141348b30 sm2_sig_verify (706 bytes)
// likely: the result (heuristic)
int32_t sm2_sig_verify(struct s_1402790a0_0 *a1, struct s_14127a4f0_0 *a2, void *a3)
{
    struct s_14028ea40_0 *v1;
    struct s_141213fa0_0 *v2;
    struct s_14126f020_0 *v3;
    struct s_141226110_1 *v4;
    uint64_t v5, v6, v10, v12, v13, v15, v17, v18;
    struct s_1404e7ad0_0 *v7;
    struct s_14126f0e0_16 *v8;
    struct s_141213fa0_1 *v9;
    struct s_141213fa0_1 *v11;
    struct s_1412264b0_3 *v14;
    uint32_t v16;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
    v2 = (struct s_141213fa0_0 *)AK__WriteBytesMem__Bytes(v1);
    local_48 = 0;
    shadow_3 = 0;
    v3 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(a1));
    v4 = (struct s_141226110_1 *)EC_POINT_new(v1);
    if (v3 == NULL || v4 == NULL) {
        sub_1411f1920();
        v5 = 329;
        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v5, "sm2_sig_verify");
        v6 = 0xc0100;
    } else {
        sub_14126f3c0(v3);
        v7 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v3);
        v8 = (struct s_14126f0e0_16 *)sub_14126f0e0(v3);
        if (v8 != NULL) {
            sub_14127a4f0(a2, &local_48, &shadow_3);
            v9 = (struct s_141213fa0_1 *)sub_141214c60();
            if ((int32_t)sub_141213fa0(local_48, v9) < 0) {
                sub_1411f1920();
                v10 = 357;
            } else {
                v11 = (struct s_141213fa0_1 *)sub_141214c60();
                if ((int32_t)sub_141213fa0(shadow_3, v11) < 0) {
                    sub_1411f1920();
                    v10 = 357;
                } else if ((int32_t)sub_141213fa0(v2, local_48) < 1) {
                    sub_1411f1920();
                    v10 = 357;
                } else {
                    if ((int32_t)sub_141213fa0(v2, shadow_3) >= 1) {
                        if ((uint32_t)sub_14127f590(v7, local_48, shadow_3, v2, v3) == 0) {
                            sub_1411f1920();
                            v12 = 362;
                            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v12, "sm2_sig_verify");
                            v6 = 0x80003;
                            goto L_b24;
                        }
                        if ((uint32_t)sub_1404e7ad0(v7) != 0) {
                            sub_1411f1920();
                            v13 = 367;
                            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v13, "sm2_sig_verify");
                            v6 = 101;
                            goto L_b24;
                        }
                        v14 = (struct s_1412264b0_3 *)sub_1403cd130(shadow_0);
                        if ((uint32_t)EC_POINT_mul(v1, v4, shadow_3, v14, v7, v3) != 0) {
                            if ((uint32_t)EC_POINT_get_affine_coordinates(v1, v4, v8, 0, v3) /* likely */ != 0) {
                                if ((uint32_t)sub_14127f590(v7, shadow_2, v8, v2, v3) != 0) {
                                    v15 = sub_141213fa0(local_48, v7);
                                    if ((uint32_t)v15 != 0) {
                                        v16 = 0;
                                        goto L_b25;
                                    }
                                    v16 = v15 + 1;
                                    goto L_b25;
                                }
                                sub_1411f1920();
                                v17 = 378;
                                sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v17, "sm2_sig_verify");
                                v6 = 0x80003;
                                goto L_b24;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 373, "sm2_sig_verify");
                        v6 = 0x80010;
                        goto L_b24;
                    }
                    sub_1411f1920();
                    v10 = 357;
                }
            }
            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v10, "sm2_sig_verify");
            v6 = 101;
        } else {
            sub_1411f1920();
            v18 = 337;
            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v18, "sm2_sig_verify");
            v6 = 0xc0100;
        }
    }
L_b24:
    sub_1411f1b40(53, v6, 0) /* likely */;
    v16 = 0;
L_b25:
    sub_1412260d0(v4);
    sub_14126f020(v3);
    return v16;
}
