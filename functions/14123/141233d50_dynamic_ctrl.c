/* dynamic_ctrl @ 0x141233d50
 * name: dynamic_ctrl (string, likely)
 * source (likely, from 12 reporter calls): crypto\engine\eng_dyn.c:303-374
 * name from strings (likely, unique): "dynamic_ctrl" in crypto\engine\eng_dyn.c:303-374
 * 783 bytes, 43 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233d6b __chkstk
 *   0x141233d7f sub_141234100
 *   0x141233d8c sub_1411f1920
 *   0x141233da4 sub_1411f1a40
 *   0x141233db7 sub_1411f1920
 *   0x141233dcf sub_1411f1a40
 *   0x141233e33 sub_1411e1720
 *   0x141233e4d sub_1411edbf0
 *   0x141233ec2 sub_1411e1720
 *   0x141233edc sub_1411edbf0
 *   0x141233f1a sub_1411f1920
 *   0x141233f32 sub_1411f1a40
 *   0x141233f47 dynamic_load
 *   0x141233f63 sub_1411f1920
 *   0x141233f9f sub_1411edbf0
 *   0x141233fac sub_1411f1920
 *   0x141233fc4 sub_1411f1a40
 *   0x141233fd7 sub_1411ec620
 *   0x141233ff4 sub_1411e1720
 *   0x141233ff9 sub_1411f1920
 *   0x141234005 sub_1411f1920
 *   0x141234014 sub_1411f1920
 *   0x14123402c sub_1411f1a40
 *   0x14123403d sub_1411f1b40
 * structure: 16 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86988 "crypto\\engine\\eng_dyn.c"
 *   0x141f869e8 "dynamic_ctrl"
 * interface:
 *   signature: i32@rax dynamic_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141234da0_0; /* likely: accessed elsewhere (types.h) */

struct s_141233d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233d50_32) == 88, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x141233d50 dynamic_ctrl (783 bytes)
// likely: the result (heuristic)
int32_t dynamic_ctrl(struct s_141234da0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_141233d50_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    __chkstk();
    v1 = (struct s_141233d50_32 *)sub_141234100(a1);
    if (v1 != NULL) {
        if (v1->f0x0_64 == 0) {
            v2 = a2 - 200;
            if (v2 > 6) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\engine\\eng_dyn.c", 374, "dynamic_ctrl");
                v3 = 119;
            } else {
                switch ((int64_t)(int32_t)v2) {
                case 0:
                    if (a4 != NULL) {
                        v4 = 0xffffffffffffffff;
                        for (;;) {
                            v5 = v4 + 1;
                            if (*(uint8_t *)(a4 + v5) != 0) {
                                v4 = v5;
                            } else {
                                break;
                            }
                        }
                        a4 = v4 == -1 ? NULL : a4;
                    }
                    sub_1411e1720();
                    if (a4 == NULL) {
                        v1->f0x18_64 = 0;
                        return 0;
                    }
                    v6 = sub_1411edbf0(a4, "crypto\\engine\\eng_dyn.c", 319) /* likely */;
                    v1->f0x18_64 = v6;
                    return (uint64_t)(v6 != 0);
                case 1:
                    v1->f0x20_32 = a3 != 0;
                    return 1;
                case 2:
                    if (a4 != NULL) {
                        v7 = 0xffffffffffffffff;
                        for (;;) {
                            v8 = v7 + 1;
                            if (*(uint8_t *)(a4 + v8) != 0) {
                                v7 = v8;
                            } else {
                                break;
                            }
                        }
                        a4 = v7 == -1 ? NULL : a4;
                    }
                    sub_1411e1720();
                    if (a4 == NULL) {
                        v1->f0x28_64 = 0;
                        return 0;
                    }
                    v9 = sub_1411edbf0(a4, "crypto\\engine\\eng_dyn.c", 332) /* likely */;
                    v1->f0x28_64 = v9;
                    return (uint64_t)(v9 != 0);
                case 3:
                    if (a3 <= 2) {
                        v1->f0x30_32 = a3;
                        return 1;
                    }
                    sub_1411f1920();
                    v10 = 338;
                    break;
                case 4:
                    if (a3 <= 2) {
                        v1->f0x48_32 = a3;
                        return 1;
                    }
                    sub_1411f1920();
                    v10 = 347;
                    break;
                case 5:
                    if (a4 != NULL) {
                        v11 = 0xffffffffffffffff;
                        for (;;) {
                            v12 = v11 + 1;
                            if (*(uint8_t *)(a4 + v12) != 0) {
                                v11 = v12;
                            } else {
                                break;
                            }
                        }
                        if (v11 != -1) {
                            v13 = sub_1411edbf0(a4, "crypto\\engine\\eng_dyn.c", 359) /* likely */;
                            if (v13 != 0) {
                                if ((uint32_t)sub_1411ec620(v1->f0x50_64, v13) != 0) {
                                    return 1;
                                }
                                sub_1411e1720();
                                sub_1411f1920();
                                v14 = 366;
                            } else {
                                sub_1411f1920();
                                v14 = 361;
                            }
                            sub_1411f1a40("crypto\\engine\\eng_dyn.c", v14, "dynamic_ctrl");
                            v3 = 0xc0100;
                            sub_1411f1b40(38, v3, 0) /* likely */;
                            return 0;
                        }
                    }
                    sub_1411f1920();
                    v10 = 355;
                    break;
                case 6:
                    v15 = dynamic_load(a1, v1);
                    return v15;
                default:
                    __unreachable();
                }
                sub_1411f1a40("crypto\\engine\\eng_dyn.c", v10, "dynamic_ctrl");
                v3 = 143;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_dyn.c", 309, "dynamic_ctrl");
            v3 = 100;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_dyn.c", 303, "dynamic_ctrl");
        v3 = (uint32_t)((uint64_t)v1 + 112);
    }
    sub_1411f1b40(38, v3, 0) /* likely */;
    return 0;
}
