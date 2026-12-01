/* sub_141238450 @ 0x141238450
 * 975 bytes, 61 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141238468 __chkstk
 *   0x141238508 sub_141238bf0
 *   0x14123851f sub_1411e3130
 *   0x141238587 sub_141238840
 *   0x1412385c0 sub_141238bf0
 *   0x1412385f4 (indirect)
 *   0x141238612 sub_1411e3130
 *   0x14123862f sub_1412082d0
 *   0x141238647 sub_14126ef70
 *   0x141238666 sub_14126ef80
 *   0x14123867c sub_141238d10
 *   0x14123869b sub_1412082d0
 *   0x1412386cc sub_141238bf0
 *   0x1412386fb sub_1411e3130
 *   0x141238710 sub_1411e3130
 *   0x141238732 (indirect)
 *   0x14123875c sub_14126eaf0
 *   0x141238773 sub_14126ef80
 *   0x14123878a sub_141238d10
 *   0x1412387c0 sub_1412082d0
 *   0x1412387de (indirect)
 *   0x1412387f6 sub_1412082d0
 * structure: 39 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87338 "<ABSENT>\n"
 *   0x141f87348 ":EXTERNAL TYPE %s\n"
 *   0x141f87360 "ERROR: selector [%d] invalid\n"
 *   0x141f87380 " {\n"
 *   0x141f87384 "%*s}\n"
 *   0x141f87390 "Unprocessed type %d\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_141238450(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141238450_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14126eaf0_1 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141238450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238450_3) == 32, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_141238450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238450_32) == 56, "");

struct s_14126eaf0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126ef80_1; /* likely: accessed elsewhere (types.h) */

// 0x141238450 sub_141238450 (975 bytes)
// likely: the result (heuristic)
int32_t sub_141238450(struct s_1411e2570_0 *a1, void *a2, uint32_t a3, struct s_141238450_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_141238450_32 *v1, *v16;
    void *v2;
    uint64_t v3, v6, v7, v14, v15, v17;
    uint8_t v4;
    struct s_14126eaf0_1 *v5, *v9;
    uint32_t v8, v18;
    int32_t v10, v12, v13;
    struct s_14126ef80_1 *v11;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_141238450_32 *)a4->f0x18_64;
    v2 = (void *)a8;
    shadow_3 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        local_48 = (uint64_t)a1;
        local_40 = a3;
        local_38 = (uint64_t)v2;
        if ((v1->f0x8_8 & 8) == 0) {
            v3 = v1->f0x18_64;
        } else {
            v3 = v1->f0x28_64;
        }
        shadow_3 = v3;
    }
    v4 = a4->f0x0_8;
    if ((v4 == 0 && a4->f0x4_32 == 1) || *(uint64_u *)a2 != 0) {
        if (v4 > 6) {
            sub_1412082d0(a1, "Unprocessed type %d\n", (int64_t)(int8_t)v4) /* likely */;
            return 0;
        }
        switch ((int64_t)(int8_t)v4) {
        case 0:
            v5 = (struct s_14126eaf0_1 *)a4->f0x8_64;
            if (v5 != NULL) break;
        case 5:
            if ((uint32_t)sub_141238840(a1, a2, a4, a3, a5, a6, v2) != 0) {
                return 1;
            }
            return 0;
        case 1: case 6:
            v6 = a6;
            v7 = a5;
            if (a7 == 0) {
                if ((uint32_t)sub_141238bf0(a1, a3, v7, v6, v2) == 0) {
                    return 0;
                }
                v6 = a6;
            }
            if (v7 != 0 || v6 != 0) {
                if ((*(uint8_t *)v2 & 2) == 0) {
                    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
                        return 0;
                    }
                } else if ((int32_t)sub_1411e3130(a1, " {\n") /* likely */ <= 0) {
                    return 0;
                }
            }
            if (v3 != 0) {
                v8 = (uint32_t)((fn_t)v3)(8, a2, a4, &local_48) /* likely */;
                if (v8 == 0) {
                    return 0;
                }
                if (v8 == 2) {
                    return 1;
                }
            }
            v9 = (struct s_14126eaf0_1 *)a4->f0x8_64;
            if ((int32_t)a4->f0x10_32 >= 1) {
                v10 = 0;
                do {
                    v11 = (struct s_14126ef80_1 *)sub_14126eaf0(*(uint64_u *)a2, v9, 1);
                    if (v11 == NULL) {
                        return 0;
                    }
                    if ((uint32_t)sub_141238d10(a1, sub_14126ef80(a2, v11), a3 + 2, v11, v2) /* likely */ == 0) {
                        return 0;
                    }
                    v12 = v10 + 1;
                    v9 = (void *)v9 + 32;
                    v10 = v12;
                } while (v10 < (int32_t)a4->f0x10_32);
                v3 = shadow_3;
            }
            if ((*(uint8_t *)v2 & 2) != 0) {
                if ((int32_t)sub_1412082d0(a1, "%*s}\n", a3, &g_141d8c2b8) /* likely */ < 0) {
                    return 0;
                }
            }
            if (v3 == 0) {
                return 1;
            }
            if ((uint32_t)((fn_t)v3)(9, a2, a4, &local_48) /* likely */ == 0) {
                return 0;
            }
            return 1;
        case 2:
            v13 = (uint32_t)sub_14126ef70(a2, a4);
            if (v13 < 0 || v13 >= (int32_t)a4->f0x10_32) {
                v14 = sub_1412082d0(a1, "ERROR: selector [%d] invalid\n", (uint32_t)v13) /* likely */;
                if ((int32_t)v14 > 0) {
                    return 1;
                }
                return 0;
            }
            v5 = (struct s_14126eaf0_1 *)(((int64_t)v13 << 5) + a4->f0x8_64);
            sub_14126ef80(a2, v5, /*out rax*/ &a2);
            break;
        case 3:
            sub_1412082d0(a1, "Unprocessed type %d\n", (int64_t)(int8_t)v4) /* likely */;
            return 0;
        case 4:
            v15 = a6;
            if (a7 == 0) {
                if ((uint32_t)sub_141238bf0(a1, a3, a5, v15, v2) == 0) {
                    return 0;
                }
            }
            v16 = (struct s_141238450_32 *)a4->f0x18_64;
            if (v16 != NULL) {
                v17 = v16->f0x30_64;
                if (v17 != 0) {
                    v18 = (uint32_t)((fn_t)v17)(a1, a2, a3, &g_141d8c2b8, v2) /* likely */;
                    if (v18 == 0) {
                        return 0;
                    }
                    if (v18 != 2) {
                        return 1;
                    }
                    v14 = sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
                    if ((int32_t)v14 > 0) {
                        return 1;
                    }
                    return 0;
                }
            }
            if (v15 == 0) {
                return 1;
            }
            v14 = sub_1412082d0(a1, ":EXTERNAL TYPE %s\n", v15) /* likely */;
            if ((int32_t)v14 > 0) {
                return 1;
            }
            return 0;
        default:
            __unreachable();
        }
        if ((uint32_t)sub_141238d10(a1, a2, a3, v5, v2) /* likely */ != 0) {
            return 1;
        }
        return 0;
    }
    if ((*(uint8_t *)v2 & 1) == 0) {
        return 1;
    }
    if (a7 == 0) {
        if ((uint32_t)sub_141238bf0(a1, a3, a5, a6, v2) == 0) {
            return 0;
        }
    }
    v14 = sub_1411e3130(a1, "<ABSENT>\n") /* likely */;
    if ((int32_t)v14 > 0) {
        return 1;
    }
    return 0;
}
