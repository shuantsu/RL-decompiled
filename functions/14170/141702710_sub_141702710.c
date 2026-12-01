/* sub_141702710 @ 0x141702710
 * 985 bytes, 65 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141702755 sub_1416e8f00
 *   0x1417027ad sub_141701a10
 *   0x1417027fe sub_1416f8590
 *   0x14170285c sub_1402d4060
 *   0x141702898 sub_1416ec6d0
 *   0x1417028ad sub_1416e8f00
 *   0x14170294d (indirect)
 *   0x141702965 (indirect)
 *   0x141702a10 sub_1416e8f00
 *   0x141702ad4 sub_1402d4060
 * structure: 30 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i32@rax sub_141702710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_141702710_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141702710_32 * */
            uint8_t _pad_0x8[44];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[1848];
            uint64_t f0x788_64; /* pointer */
            uint32_t f0x790_32;
            uint32_t f0x794_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702710_0) == 1944, "");

struct s_141702710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint8_t _pad_0x1a0[1211];
    uint8_t f0x65b_8;
    uint8_t _pad_0x65c[2125];
    uint8_t f0xea9_8;
    uint8_t f0xeaa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702710_32) == 3755, "");

// 0x141702710 sub_141702710 (985 bytes)
// likely: the result (heuristic)
int32_t sub_141702710(struct s_141702710_0 *a1, void *a2, int64_t a3, void *a4, uint64_t a5)
{
    struct s_141702710_32 *v1, *v8;
    uint32_t v2, v3, v11, v15, v19;
    uint64_t v4, v7, v9, v17, v18;
    int32_t v5, v14, v16;
    int64_t v6;
    void *v10;
    uint8_t v12, v13, v20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141702710_32 *)a1->f0x0_64;
    *(uint64_u *)a4 = 0;
    if (v1->f0xea9_8 != 0 && v1->f0x65b_8 == 0) {
        v2 = (uint32_t)sub_1416e8f00(a1, 1, a2, a3);
        if (v2 != 0) {
            *(uint32_u *)a5 = v2;
            return 6;
        }
    }
    if (a3 == 0) {
        return 0;
    }
    do {
        v3 = a1->f0x38_32;
        if (v3 > 7) continue;
        switch ((int64_t)(int32_t)v3) {
        case 0:
            v4 = sub_141701a10((uint32_t)*(int8_t *)a2);
            v5 = a1->f0x34_32;
            if ((uint32_t)v4 == 0) {
                if (v5 != 0) {
                    *(uint8_t *)((void *)a1 + v5 + 32) = 0;
                    if ((uint32_t)sub_1416f8590((void *)a1 + 32, shadow_0, 16, (void *)a1 + 64) == 0) {
                        a1->f0x38_32 = 1;
                        break;
                    }
                }
                return 2;
            }
            if (v5 > 15) {
                return 1;
            }
            *(uint8_t *)((void *)a1 + v5 + 32) = *(uint8_t *)a2;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a3 = a3 - 1;
            a2 = a2 + 1;
            break;
        case 1:
            if (*(uint8_t *)a2 == 10) {
                if (a1->f0x40_64 == 0) {
                    a1->f0x38_32 = 5;
                    a1->f0x794_32 = 0;
                    a3 = a3 - 1;
                    a2 = a2 + 1;
                    break;
                }
                a1->f0x38_32 = 2;
            }
            a3 = a3 - 1;
            a2 = a2 + 1;
            break;
        case 2:
            v6 = a1->f0x40_64;
            v7 = sub_1402d4060(v6 >= a3 ? a3 : v6);
            v8 = (struct s_141702710_32 *)a1->f0x0_64;
            if (v8->f0xea9_8 == 0 && v1->f0x65b_8 == 0) {
                if (v8->f0xeaa_8 != 0) {
                    v9 = sub_1416e8f00(a1, 1, a2, v7);
                } else {
                    v10 = (void *)v1->f0x198_64;
                    if (v10 == NULL) {
                        v9 = sub_1416e8f00(a1, 1, a2, v7);
                    } else {
                        v9 = sub_1416ec6d0(a1, v10, a2, v7);
                    }
                }
                if ((uint32_t)v9 != 0) {
                    v11 = v9;
                    *(uint32_u *)a5 = v11;
                    return 6;
                }
            }
            *(uint64_u *)a4 = *(uint64_u *)a4 + v7;
            a2 = a2 + v7;
            a1->f0x40_64 = a1->f0x40_64 - v7;
            a3 = a3 - v7;
            if (a1->f0x40_64 == 0) {
                a1->f0x38_32 = 3;
            }
            break;
        case 3:
            v12 = *(uint8_t *)a2;
            if (v12 != 10) {
                if (v12 != 13) {
                    return 3;
                }
                a3 = a3 - 1;
                a2 = a2 + 1;
            } else {
                a1->f0x34_64 = 0;
                a1->f0x48_64 = 0;
                a3 = a3 - 1;
                a2 = a2 + 1;
            }
            break;
        case 4:
            if (*(uint8_t *)a2 != 10) {
                return 3;
            }
            a1->f0x48_64 = sub_1402d4060(a3 - 1);
            return 0xffffffff;
        case 5:
            v13 = *(uint8_t *)a2;
            if (v13 == 13 || v13 == 10) {
                v14 = a1->f0x794_32;
                if (v14 == 0) {
                    a1->f0x38_32 = 7;
                } else {
                    *(uint8_t *)(v14 + a1->f0x788_64) = 13;
                    a1->f0x794_32 = a1->f0x794_32 + 1;
                    *(uint8_t *)((int32_t)a1->f0x794_32 + a1->f0x788_64) = 10;
                    a1->f0x794_32 = a1->f0x794_32 + 1;
                    *(uint8_t *)((int32_t)a1->f0x794_32 + a1->f0x788_64) = 0;
                    if (v1->f0xea9_8 == 0) {
                        v15 = (uint32_t)sub_1416e8f00(a1, 2, a1->f0x788_64, (int64_t)(int32_t)a1->f0x794_32);
                        if (v15 != 0) {
                            v11 = v15;
                            *(uint32_u *)a5 = v11;
                            return 6;
                        }
                    }
                    a1->f0x794_32 = 0;
                    a1->f0x38_32 = 6;
                    if (*(uint8_t *)a2 != 10) {
                        a3 = a3 - 1;
                        a2 = a2 + 1;
                    }
                }
            } else {
                v16 = a1->f0x790_32;
                if ((int32_t)a1->f0x794_32 >= v16) {
                    if (v16 == 0) {
                        a1->f0x790_32 = 128;
                        v17 = ((fn_t)*(uint64_u *)&g_1423a8750)(131) /* likely */;
                    } else {
                        v18 = a1->f0x788_64;
                        v19 = v16 << 1;
                        a1->f0x790_32 = v19;
                        v17 = ((fn_t)*(uint64_u *)&g_1423a8760)(v18, (int64_t)(int32_t)(v19 + 3)) /* likely */;
                    }
                    if (v17 == 0) {
                        return 5;
                    }
                    a1->f0x788_64 = v17;
                }
                *(uint8_t *)((int32_t)a1->f0x794_32 + a1->f0x788_64) = *(uint8_t *)a2;
                a1->f0x794_32 = a1->f0x794_32 + 1;
                a3 = a3 - 1;
                a2 = a2 + 1;
            }
            break;
        case 6:
            if (*(uint8_t *)a2 != 10) {
                return 3;
            }
            a1->f0x38_32 = 7;
            a3 = a3 - 1;
            a2 = a2 + 1;
            break;
        case 7:
            v20 = *(uint8_t *)a2;
            if (v20 == 13) {
                a3 = a3 - 1;
                a2 = a2 + 1;
            } else if (v20 != 10) {
                a1->f0x38_32 = 5;
                break;
            }
            a1->f0x38_32 = 4;
            break;
        default:
            __unreachable();
        }
    } while (a3 != 0);
    return 0;
}
