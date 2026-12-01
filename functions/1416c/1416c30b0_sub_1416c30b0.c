/* sub_1416c30b0 @ 0x1416c30b0
 * 1095 bytes, 70 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c30e9 (indirect)
 *   0x1416c3123 (indirect)
 *   0x1416c3158 sub_1416cf6b0
 *   0x1416c3183 sub_1416c7e20
 *   0x1416c31bb sub_1416c7c00
 *   0x1416c3216 sub_1416c7e20
 *   0x1416c3245 (indirect)
 *   0x1416c325d sub_1416c7e20
 *   0x1416c329a sub_1416c7ff0
 *   0x1416c32b6 sub_1416c7320
 *   0x1416c3387 sub_1416c30b0
 *   0x1416c33b3 (indirect)
 * structure: 38 ifs, 1 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c30b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c30b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[152];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[68];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[24];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[16];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[96];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[160];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c30b0_0) == 864, "");

struct s_1416c30b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c30b0_1) == 140, "");

struct s_1416c30b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c30b0_32) == 40, "");

struct s_1416c7320_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c30b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c30b0_33) == 59, "");

struct s_1416c30b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c30b0_34) == 57, "");

// 0x1416c30b0 sub_1416c30b0 (1095 bytes)
// likely: the result (heuristic)
int32_t sub_1416c30b0(struct s_1416c30b0_0 *a1, struct s_1416c30b0_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v7, v8, v13, v15, v16, v17, v18;
    uint32_t v2, v4, v22;
    struct s_1416c30b0_32 *v3;
    void *v9, *v11;
    struct s_1416c30b0_33 *v10;
    bool v12;
    uint8_t v14;
    int32_t v19;
    int64_t v20, v21;
    uint8_t local_58[48];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a5;
    local_20 = a1->f0x2a8_64;
    v2 = (uint32_t)((fn_t)a2->f0x20_64)(a2, a4, v1, &local_28) /* likely */ + 4;
    if (v2 <= 43) {
        v3 = (struct s_1416c30b0_32 *)a6;
        v4 = v2;
        do {
            switch ((int64_t)(int32_t)v4) {
            case 0:
                return 0;
            case 1:
                local_28 = (int32_t)a2->f0x88_32 + a4;
            case 11: case 43:
                if (shadow_2 == 0) {
                    v5 = v3->f0x18_64;
                    if (v5 == v3->f0x20_64 || *(uint8_t *)(v5 - 1) == 32) break;
                }
                if (v3->f0x18_64 == v3->f0x10_64) {
                    if ((uint8_t)sub_1416c7e20(v3) == 0) {
                        return 1;
                    }
                }
                *(uint8_t *)v3->f0x18_64 = 32;
                v3->f0x18_64 = v3->f0x18_64 + 1;
                break;
            case 2: case 5: case 6: case 7: case 8: case 9: case 12: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
                goto break_b44;
            case 3:
                if ((uint64_t)a2 == a1->f0x120_64) {
                    a1->f0x228_64 = a4;
                }
                return 4;
            case 4:
                if ((uint64_t)a2 == a1->f0x120_64) {
                    a1->f0x228_64 = local_28;
                }
                return 4;
            case 10:
                if (sub_1416c7c00(v3, a2, a4, local_28) == 0) {
                    return 1;
                }
                break;
            case 13:
                v6 = (int32_t)a2->f0x88_32;
                v7 = ((fn_t)a2->f0x60_64)(a2, v6 + a4, local_28 - v6) /* likely */;
                *(uint32_u *)shadow_1 = v7;
                if ((uint8_t)v7 == 0) {
                    v8 = (int32_t)a2->f0x88_32;
                    v9 = (void *)sub_1416c7ff0((void *)a1 + 824, a2, v8 + a4, local_28 - v8);
                    if (v9 == NULL) {
                        return 1;
                    }
                    v10 = (struct s_1416c30b0_33 *)sub_1416c7320(a1, local_20, v9, 0);
                    v11 = (void *)local_20;
                    a1->f0x350_64 = a1->f0x358_64;
                    *(ptr_u *)shadow_1 = v10;
                    if ((uint64_t)v3 != (uint64_t)v11 + 160) {
                        if (*(uint8_t *)(v11 + 257) == 0) {
                            v12 = 0;
                        } else {
                            v12 = *(uint8_t *)(v11 + 258) == 0;
                        }
                    } else if (a1->f0x20c_32 == 0) {
                        v12 = 1;
                    } else if (*(uint8_t *)(v11 + 258) == 0) {
                        v12 = *(uint8_t *)(v11 + 257) != 0;
                    } else {
                        v12 = a1->f0x240_64 != 0;
                    }
                    if (!v12) {
                        if (v10 == NULL) {
                            return 11;
                        }
                        if (v10->f0x3a_8 == 0) {
                            return 24;
                        }
                    }
                    if (v10 == NULL) break;
                    if (v10->f0x38_8 != 0) {
                        if ((uint64_t)a2 == a1->f0x120_64) {
                            a1->f0x228_64 = a4;
                        }
                        return 12;
                    }
                    if (v10->f0x30_64 != 0) {
                        if ((uint64_t)a2 == a1->f0x120_64) {
                            a1->f0x228_64 = a4;
                        }
                        return 15;
                    }
                    v13 = v10->f0x8_64;
                    if (v13 == 0) {
                        if ((uint64_t)a2 == a1->f0x120_64) {
                            a1->f0x228_64 = a4;
                        }
                        return 16;
                    }
                    v14 = shadow_2;
                    v15 = (int32_t)v10->f0x10_32 + v13;
                    v10->f0x38_8 = 1;
                    v16 = sub_1416c30b0(a1, a1->f0x1c0_64, v14, v13, v15, v3) /* likely */;
                    *(uint8_t *)(*(uint64_u *)shadow_1 + 56) = 0;
                    if ((uint32_t)v16 != 0) {
                        return v16;
                    }
                } else {
                    if (v3->f0x18_64 == v3->f0x10_64) {
                        if ((uint8_t)sub_1416c7e20(v3) == 0) {
                            return 1;
                        }
                    }
                    *(uint8_t *)v3->f0x18_64 = *(uint32_u *)shadow_1;
                    v3->f0x18_64 = v3->f0x18_64 + 1;
                }
                break;
            case 14:
                v17 = ((fn_t)a2->f0x58_64)(a2, a4) /* likely */;
                if ((int32_t)v17 >= 0) {
                    if (shadow_2 == 0 && (uint32_t)v17 == 32) {
                        v18 = v3->f0x18_64;
                        if (v18 == v3->f0x20_64 || *(uint8_t *)(v18 - 1) == (uint8_t)v17) break;
                    }
                    v19 = (uint32_t)sub_1416cf6b0((uint32_t)v17, shadow_0);
                    *(uint32_u *)shadow_1 = v19;
                    if (v19 != 0) {
                        if (v19 < 1) break;
                        v20 = 0;
                        do {
                            if (v3->f0x18_64 == v3->f0x10_64) {
                                if ((uint8_t)sub_1416c7e20(v3) == 0) {
                                    return 1;
                                }
                            }
                            v21 = v20 + 1;
                            *(uint8_t *)v3->f0x18_64 = *(uint8_t *)(local_58 + v20 + 96);
                            v3->f0x18_64 = v3->f0x18_64 + 1;
                            v20 = v21;
                        } while (v20 < *(int32_u *)shadow_1);
                        break;
                    }
                }
                if ((uint64_t)a2 == a1->f0x120_64) {
                    a1->f0x228_64 = a4;
                }
                return 14;
            default:
                __unreachable();
            }
            a4 = local_28;
            v22 = (uint32_t)((fn_t)a2->f0x20_64)(a2, a4, a5, &local_28) /* likely */ + 4;
            v4 = v22;
        } while (v4 < 44);
    }
break_b44:
    if ((uint64_t)a2 == a1->f0x120_64) {
        a1->f0x228_64 = a4;
    }
    return 23;
}
