/* int_ctrl_helper @ 0x1412ca730
 * name: int_ctrl_helper (string, likely)
 * source (likely, from 4 reporter calls): crypto\engine\eng_ctrl.c:82-124
 * name from strings (likely, unique): "int_ctrl_helper" in crypto\engine\eng_ctrl.c:82-124
 * 792 bytes, 60 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca735 __chkstk
 *   0x1412ca781 sub_1411f1920
 *   0x1412ca799 sub_1411f1a40
 *   0x1412ca7aa sub_1411f1b40
 *   0x1412ca846 sub_1411f1920
 *   0x1412ca85e sub_1411f1a40
 *   0x1412ca9e5 sub_1411f1920
 *   0x1412ca9fd sub_1411f1a40
 *   0x1412caa09 sub_1411f1920
 *   0x1412caa21 sub_1411f1a40
 *   0x1412caa32 sub_1411f1b40
 * structure: 27 ifs, 1 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4990 "int_ctrl_helper"
 *   0x141fc49a0 "crypto\\engine\\eng_ctrl.c"
 * globals:
 *   0x14239eec8 g_14239eec8 read 8
 * interface:
 *   signature: i64@rax int_ctrl_helper(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ca730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1412ca730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ca730_0) == 152, "");

struct s_1412ca730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ca730_32) == 16, "");

// 0x1412ca730 int_ctrl_helper (792 bytes)
// likely: the result (heuristic)
uint64_t int_ctrl_helper(struct s_1412ca730_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1412ca730_32 *v1, *v3, *v4, *v27;
    uint32_t v2, v6, v8, v10, v11;
    int32_t v5, v28;
    bool v7;
    uint64_t v9, v13, v17, v18, v19, v20, v21, v22, v25, v26;
    void *v12, *v14, *v15, *v23, *v29, *v30;
    uint8_t v16, v24, v31, v32;

    __chkstk();
    if ((uint32_t)a2 == 11) {
        v1 = (struct s_1412ca730_32 *)a1->f0x90_64;
        if (v1 != NULL) {
            v2 = v1->f0x0_32;
            if (v2 != 0 && v1->f0x8_64 != 0) {
                return v2;
            }
        }
        return 0;
    }
    if (((uint32_t)(a2 - 13) & 0xfffffff9) == 0 && (uint32_t)a2 != 19) {
        if (a4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 82, "int_ctrl_helper");
            sub_1411f1b40(38, 0xc0102, 0) /* likely */;
            return 0xffffffffffffffff;
        }
    }
    v3 = (struct s_1412ca730_32 *)a1->f0x90_64;
    if ((uint32_t)a2 != 13) {
        if (v3 != NULL) {
            v4 = v3;
            v5 = 0;
            for (;;) {
                v6 = v4->f0x0_32;
                if (v6 == 0 || v4->f0x8_64 == 0) {
                    v7 = v6 == a3;
                    break;
                }
                if (v6 >= a3) {
                    v7 = v6 == a3;
                    break;
                }
                v4 = (void *)v4 + 32;
                v5 = v5 + 1;
            }
            if (v7) {
                if (v5 >= 0) {
                    v8 = (uint32_t)a2 - 12;
                    v9 = ((int64_t)v5 << 5) + (uint64_t)v3;
                    if (v8 <= 6) {
                        switch ((int64_t)(int32_t)v8) {
                        case 0:
                            v10 = *(uint32_u *)(v9 + 32);
                            if (v10 == 0 || *(uint64_u *)(v9 + 40) == 0) {
                                v11 = 1;
                            } else {
                                v11 = 0;
                            }
                            return v11 == 0 ? v10 : 0;
                        case 1:
                            break;
                        case 2:
                            v12 = *(ptr_u *)(v9 + 8);
                            v13 = 0xffffffffffffffff;
                            do {
                                v13 = v13 + 1;
                            } while (*(uint8_t *)(v12 + v13) != 0);
                            return v13;
                        case 3:
                            v14 = *(ptr_u *)(v9 + 8);
                            v15 = a4;
                            do {
                                v16 = *(uint8_t *)v14;
                                *(uint8_t *)v15 = v16;
                                v14 = v14 + 1;
                                v15 = v15 + 1;
                            } while (v16 != 0);
                            v17 = 0xffffffffffffffff;
                            do {
                                v17 = v17 + 1;
                            } while (*(uint8_t *)(a4 + v17) != 0);
                            return v17;
                        case 4:
                            v18 = *(uint64_u *)(v9 + 16);
                            v19 = v18 == 0 ? *(uint64_u *)&g_14239eec8 : v18;
                            v20 = 0xffffffffffffffff;
                            do {
                                v20 = v20 + 1;
                            } while (*(uint8_t *)(v19 + v20) != 0);
                            return v20;
                        case 5:
                            v21 = *(uint64_u *)(v9 + 16);
                            v22 = v21 == 0 ? *(uint64_u *)&g_14239eec8 : v21;
                            v23 = (void *)v22;
                            do {
                                v24 = *(uint8_t *)v23;
                                *(uint8_t *)(a4 - v22 + (uint64_t)v23) = v24;
                                v23 = v23 + 1;
                            } while (v24 != 0);
                            v25 = 0xffffffffffffffff;
                            do {
                                v25 = v25 + 1;
                            } while (*(uint8_t *)(a4 + v25) != 0);
                            return v25;
                        case 6:
                            return *(uint32_u *)(v9 + 24);
                        default:
                            __unreachable();
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 124, "int_ctrl_helper");
                    v26 = 110;
                    sub_1411f1b40(38, v26, 0) /* likely */;
                    return 0xffffffffffffffff;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 101, "int_ctrl_helper");
        v26 = 138;
    } else {
        if (v3 != NULL) {
            v27 = v3;
            for (v28 = 0; v27->f0x0_32 != 0; v27 = (uint64_t)v27 + 32, v28 = v28 + 1) {
                v29 = (void *)v27->f0x8_64;
                if (v29 != NULL) {
                    v30 = v29;
                    do {
                        v31 = *(uint8_t *)v30;
                        v32 = *(uint8_t *)(v30 + ((uint64_t)a4 - (uint64_t)v29));
                        if (v31 != v32) break;
                        v30 = v30 + 1;
                    } while (v32 != 0);
                    if (v31 != v32) continue;
                }
                if (v27->f0x0_32 == 0 || v27->f0x8_64 == 0) break;
                if (v28 < 0) break;
                return *(uint32_u *)((void *)v3 + ((int64_t)v28 << 5));
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 90, "int_ctrl_helper");
        v26 = 137;
    }
    sub_1411f1b40(38, v26, 0) /* likely */;
    return 0xffffffffffffffff;
}
