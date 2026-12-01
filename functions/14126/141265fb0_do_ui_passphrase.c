/* do_ui_passphrase @ 0x141265fb0
 * name: do_ui_passphrase (string, likely)
 * source (likely, from 12 reporter calls): crypto\passphrase.c:128-204
 * name from strings (likely, unique): "do_ui_passphrase" in crypto\passphrase.c:128-184
 * 896 bytes, 34 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265fc2 __chkstk
 *   0x141266003 UI_new_method
 *   0x141266010 sub_1411f1920
 *   0x141266028 sub_1411f1a40
 *   0x141266038 sub_1411f1b40
 *   0x14126606c sub_1412a7020
 *   0x141266081 sub_1412a6750
 *   0x141266093 sub_1412a67f0
 *   0x1412660a5 sub_1411f1920
 *   0x1412660bd sub_1411f1a40
 *   0x1412660ce sub_1411f1b40
 *   0x1412660e9 sub_1411e1a00
 *   0x1412660f6 sub_1411f1920
 *   0x14126610e sub_1411f1a40
 *   0x14126611f sub_1411f1b40
 *   0x14126614d sub_1412a66b0
 *   0x14126615b sub_1411f1920
 *   0x141266173 sub_1411f1a40
 *   0x1412661a0 sub_1411e1a00
 *   0x1412661af sub_1411f1920
 *   0x1412661c7 sub_1411f1a40
 *   0x1412661f7 sub_1412a67a0
 *   0x141266201 sub_1411f1920
 *   0x141266213 sub_1412a6e50
 *   0x141266228 UI_get_result_length
 *   0x141266231 sub_1411f1920
 *   0x14126624d memcpy (import)
 *   0x141266259 sub_1411f1920
 *   0x141266268 sub_1411f1920
 *   0x141266280 sub_1411f1a40
 *   0x141266291 sub_1411f1b40
 *   0x1412662b4 sub_1411e1820
 *   0x1412662cd sub_1411e1820
 *   0x1412662e7 sub_1411e1720
 *   0x1412662ef sub_1412a6ac0
 *   0x1412662fb sub_1411f1920
 *   0x141266313 sub_1411f1a40
 *   0x141266324 sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91190 "crypto\\passphrase.c"
 *   0x141f91200 "do_ui_passphrase"
 *   0x141f91218 "pass phrase"
 * interface:
 *   signature: i32@rax do_ui_passphrase(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a66b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141265fb0 do_ui_passphrase (896 bytes)
// likely: the result (heuristic)
int32_t do_ui_passphrase(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v13, v15;
    uint64_t v2, v3, v6, v7, v11, v12, v16;
    struct s_1412a66b0_0 *v5;
    void *v8, *v10;
    int32_t v9, v14;
    uint64_t local_38;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    __chkstk();
    local_38 = 0;
    if (a1 == NULL || a2 == 0 || a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\passphrase.c", 128, "do_ui_passphrase");
        sub_1411f1b40(15, 0xc0102, 0) /* likely */;
        v4 = 0;
    } else {
        v5 = (struct s_1412a66b0_0 *)UI_new_method();
        if (v5 != NULL) {
            if (v3 != 0) {
                sub_1412a7020(v5, v3);
                if (v2 != 0) {
                    sub_1412a6750(v5, v2);
                }
            }
            v6 = sub_1412a67f0(v5, "pass phrase", a4);
            if (v6 != 0) {
                v7 = a2 + 1;
                v8 = (void *)sub_1411e1a00(v7);
                if (v8 != NULL) {
                    v9 = (uint32_t)sub_1412a66b0(v5, v6, 2, v8, 0, (uint32_t)a2) - 1;
                    if (v9 > -1) {
                        if (v1 == 0) {
                            v10 = NULL;
                        } else {
                            v10 = (void *)sub_1411e1a00(v7);
                            local_38 = (uint64_t)v10;
                            if (v10 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\passphrase.c", 169, "do_ui_passphrase");
                                v11 = 0xc0100;
                                goto L_b29;
                            }
                            if ((int32_t)((uint32_t)sub_1412a67a0(v5, v6, 2, v10, 0, (uint32_t)a2, v8) - 1) <= -1) {
                                sub_1411f1920();
                                v12 = 177;
                                goto L_b16;
                            }
                        }
                        v13 = (uint32_t)sub_1412a6e50(v5);
                        if (v13 == -2) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\passphrase.c", 184, "do_ui_passphrase");
                            v11 = 0x80109;
                            goto L_b29;
                        }
                        if (v13 == -1) {
                            sub_1411f1920();
                            v12 = 187;
                        } else {
                            v14 = (uint32_t)UI_get_result_length(v5, (uint32_t)v9);
                            if (v14 > -1) {
                                *(uint64_u *)a3 = v14;
                                memcpy(a1, v8, (int64_t)v14) /* likely */;
                                v15 = 1;
                                goto L_b30;
                            }
                            sub_1411f1920();
                            v12 = 192;
                        }
                    } else {
                        sub_1411f1920();
                        v12 = 161;
                        v10 = NULL;
                    }
                L_b16:
                    sub_1411f1a40("crypto\\passphrase.c", v12, "do_ui_passphrase");
                    v11 = 0x80028;
                L_b29:
                    sub_1411f1b40(15, v11, 0) /* likely */;
                    v15 = 0;
                L_b30:;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\passphrase.c", 153, "do_ui_passphrase");
                    sub_1411f1b40((uint32_t)((uint64_t)v8 + 15), 0xc0100, 0) /* likely */;
                    v15 = 0;
                    v10 = NULL;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\passphrase.c", 146, "do_ui_passphrase");
                sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                v8 = NULL;
                v15 = 0;
                v10 = NULL;
            }
            v16 = a2 + 1;
            sub_1411e1820(v10, v16, "crypto\\passphrase.c", 202) /* likely */;
            sub_1411e1820(v8, v16, "crypto\\passphrase.c", 203) /* likely */;
            sub_1411e1720();
            sub_1412a6ac0(v5);
            v4 = v15;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\passphrase.c", 133, "do_ui_passphrase");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            v4 = 0;
        }
    }
    return v4;
}
