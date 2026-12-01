/* sub_1412ca480 @ 0x1412ca480
 * source (likely, from 8 reporter calls): crypto\engine\eng_ctrl.c:186-317
 * contains code of (likely; no name: none is this function's alone): ENGINE_cmd_is_executable (crypto\engine\eng_ctrl.c:186), ENGINE_ctrl_cmd_string (crypto\engine\eng_ctrl.c:240-317)
 * 685 bytes, 36 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca489 __chkstk
 *   0x1412ca4d2 ENGINE_ctrl
 *   0x1412ca4f3 ENGINE_ctrl
 *   0x1412ca4fc sub_1411f1920
 *   0x1412ca514 sub_1411f1a40
 *   0x1412ca524 sub_1411f1b40
 *   0x1412ca52f sub_1411f1920
 *   0x1412ca547 sub_1411f1a40
 *   0x1412ca565 ENGINE_ctrl
 *   0x1412ca56e sub_1411f1920
 *   0x1412ca586 sub_1411f1a40
 *   0x1412ca597 sub_1411f1b40
 *   0x1412ca5b9 sub_1411f1920
 *   0x1412ca5d1 sub_1411f1a40
 *   0x1412ca5ea sub_1411f1920
 *   0x1412ca602 sub_1411f1a40
 *   0x1412ca622 ENGINE_ctrl
 *   0x1412ca634 sub_1411f1920
 *   0x1412ca658 strtol (import)
 *   0x1412ca67d ENGINE_ctrl
 *   0x1412ca694 sub_1411f1920
 *   0x1412ca6ac sub_1411f1a40
 *   0x1412ca6bf sub_1411e87e0
 *   0x1412ca6ce sub_1411f1920
 *   0x1412ca6e6 sub_1411f1a40
 *   0x1412ca6f5 sub_1411f1920
 *   0x1412ca70d sub_1411f1a40
 *   0x1412ca71e sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc49a0 "crypto\\engine\\eng_ctrl.c"
 *   0x141fc49d0 "ENGINE_cmd_is_executable"
 *   0x141fc49f0 "ENGINE_ctrl_cmd_string"
 * interface:
 *   signature: i32@rax sub_1412ca480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ca2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412ca480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ca480_0) == 120, "");

// 0x1412ca480 sub_1412ca480 (685 bytes)
// likely: the result (heuristic)
int32_t sub_1412ca480(struct s_1412ca480_0 *a1, void *a2, void *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v11;
    void *v5, *v8, *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 240, "ENGINE_ctrl_cmd_string");
        sub_1411f1b40(38, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (a1->f0x70_64 != 0) {
        v1 = (uint32_t)ENGINE_ctrl(a1, 13, 0, a2, 0);
        if (v1 >= 1) {
            v2 = ENGINE_ctrl(a1, 18, (uint32_t)v1, 0, 0);
            if ((int32_t)v2 > -1) {
                if (((uint8_t)v2 & 7) != 0) {
                    v3 = ENGINE_ctrl(a1, 18, (uint32_t)v1, 0, 0);
                    if ((int32_t)v3 <= -1) {
                        sub_1411f1920();
                        v4 = 272;
                        v5 = (void *)"ENGINE_ctrl_cmd_string";
                        sub_1411f1a40("crypto\\engine\\eng_ctrl.c", v4, v5);
                        v6 = 110;
                        sub_1411f1b40(38, v6, 0) /* likely */;
                        return 0;
                    }
                    if (((uint8_t)v3 & 4) == 0) {
                        if (a3 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 295, "ENGINE_ctrl_cmd_string");
                            v6 = 135;
                            sub_1411f1b40(38, v6, 0) /* likely */;
                            return 0;
                        }
                        if (((uint8_t)v3 & 2) != 0) {
                            if ((int32_t)ENGINE_ctrl(a1, (uint32_t)v1, 0, a3, 0) > 0) {
                                return 1;
                            }
                            return 0;
                        }
                        if (((uint8_t)v3 & 1) == 0) {
                            sub_1411f1920();
                            v7 = 312;
                            v8 = (void *)"ENGINE_ctrl_cmd_string";
                            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", v7, v8);
                            v6 = 110;
                            sub_1411f1b40(38, v6, 0) /* likely */;
                            return 0;
                        }
                        v9 = strtol(a3, &shadow_0, 10) /* likely */;
                        v10 = (void *)shadow_0;
                        if (a3 == v10 || *(uint8_t *)v10 != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 317, "ENGINE_ctrl_cmd_string");
                            v6 = 133;
                            sub_1411f1b40(38, v6, 0) /* likely */;
                            return 0;
                        }
                        v11 = (uint32_t)v9;
                    } else {
                        if (a3 != NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 280, "ENGINE_ctrl_cmd_string");
                            v6 = 136;
                            sub_1411f1b40(38, v6, 0) /* likely */;
                            return 0;
                        }
                        v11 = 0;
                    }
                    if ((int32_t)ENGINE_ctrl(a1, (uint32_t)v1, v11, 0, 0) < 1) {
                        return 0;
                    }
                    return 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 186, "ENGINE_cmd_is_executable");
                sub_1411f1b40(38, 138, 0) /* likely */;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 262, "ENGINE_ctrl_cmd_string");
            v6 = 134;
            sub_1411f1b40(38, v6, 0) /* likely */;
            return 0;
        }
    }
    if (a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 258, "ENGINE_ctrl_cmd_string");
        v6 = 137;
        sub_1411f1b40(38, v6, 0) /* likely */;
        return 0;
    }
    sub_1411e87e0();
    return 1;
}
