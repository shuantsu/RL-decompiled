/* sub_1416f6c90 @ 0x1416f6c90
 * 1586 bytes, 94 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6d11 sub_141701980
 *   0x1416f6d33 sub_141701980
 *   0x1416f6d77 sub_1416f6bb0
 *   0x1416f6da2 strncmp (import)
 *   0x1416f6dd4 strncmp (import)
 *   0x1416f6e5e sub_1416f6b30
 *   0x1416f6e8d strtol (import)
 *   0x1416f6eef strtol (import)
 *   0x1416f6f0a sub_141701980
 *   0x1416f6f32 sub_141701980
 *   0x1416f6f60 sub_1416f6bb0
 * structure: 32 ifs, 3 switches, 5 loops, 15 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063150 "I32"
 *   0x142063154 "I64"
 * interface:
 *   signature: i32@rax sub_1416f6c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6c90_32) == 16, "");

struct s_1416f6c90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6c90_33) == 16, "");

// 0x1416f6c90 sub_1416f6c90 (1586 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6c90(void *a1, void *a2, uint64_t a3, void *a4)
{
    int32_t v1, v6, v12, v25, v26, v27, v31, v33;
    uint64_t v2, v9, v13, v15, v16, v18, v21, v38;
    uint8_t v3, v5;
    void *v4, *v8, *v10, *v17, *v19, *v22, *v24, *v32, *v34, *v35, *v36, *v39, *v40;
    uint32_t v7, v11, v14, v20, v23, v28, v29, v41, v42;
    struct s_1416f6c90_32 *v30;
    struct s_1416f6c90_33 *v37;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    if (*(uint8_t *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(uint8_t *)a1;
            v4 = a1 + 1;
            local_58 = (uint64_t)v4;
            if (v3 != 37) {
                a1 = v4;
                continue;
            }
            v5 = *(uint8_t *)v4;
            if (v5 != 37) {
                v6 = (uint32_t)v2 + 1;
                if ((uint32_t)sub_141701980(v5) == 0) {
                    v7 = 0;
                    v8 = (void *)local_58;
                } else {
                    v9 = 0;
                    for (;;) {
                        v10 = v4 + 1;
                        v11 = (uint32_t)*(int8_t *)v4 + ((uint64_t)(uint32_t)(v9 + ((uint64_t)(uint32_t)(v9 - 6) << 2)) << 1);
                        if ((uint32_t)sub_141701980(*(uint8_t *)v10) != 0) {
                            v4 = v10;
                            v9 = v11;
                        } else {
                            break;
                        }
                    }
                    if (v11 == 0) {
                        v7 = 0;
                        v8 = (void *)local_58;
                    } else if (*(uint8_t *)v10 != 36) {
                        v7 = 0;
                        v8 = (void *)local_58;
                    } else {
                        v8 = v4 + 2;
                        local_58 = (uint64_t)v8;
                        v7 = v11;
                    }
                }
                v12 = v7 != 0 ? v7 : (uint32_t)v6;
                shadow_0 = v12;
                v1 = v12 <= v1 ? v1 : v12;
                if ((uint8_t)sub_1416f6bb0(v8) == 0) {
                    v13 = (uint32_t)v12;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    v2 = (uint32_t)v6;
                } else {
                    v14 = 0;
                    v2 = (uint32_t)v6;
                    v15 = 0;
                    v16 = 0;
                    do {
                        if ((uint32_t)strncmp(local_58, "I32", 3) /* likely */ == 0) {
                            v17 = (void *)(local_58 + 3);
                            local_58 = (uint64_t)v17;
                            v14 = v14 | 0x20;
                            continue;
                        }
                        v18 = strncmp(local_58, "I64", 3) /* likely */;
                        v19 = (void *)local_58;
                        if ((uint32_t)v18 == 0) {
                            v17 = v19 + 3;
                            local_58 = (uint64_t)v17;
                            v14 = v14 | 0x40;
                            continue;
                        }
                        v17 = v19 + 1;
                        v20 = (int32_t)*(int8_t *)v19 - 32;
                        local_58 = (uint64_t)v17;
                        if (v20 > 90) continue;
                        switch ((int64_t)(int32_t)v20) {
                        case 0:
                            v14 = v14 | 1;
                            continue;
                        case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 15: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 45: case 46: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 73: case 74: case 75: case 77: case 78: case 79: case 80: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89:
                            continue;
                        case 3:
                            v14 = v14 | 8;
                            continue;
                        case 10:
                            v14 = v14 | 0x4000;
                            v2 = (uint32_t)v2 + 1;
                            if ((uint32_t)sub_141701980(*(uint8_t *)v17) == 0) {
                                v15 = v2;
                                v17 = (void *)local_58;
                                v1 = (int32_t)v15 > v1 ? (uint32_t)v15 : (uint32_t)v1;
                                continue;
                            }
                            v21 = 0;
                            for (;;) {
                                v22 = v17 + 1;
                                v23 = (uint32_t)*(int8_t *)v17 + ((uint64_t)(uint32_t)(v21 + ((uint64_t)(uint32_t)(v21 - 6) << 2)) << 1);
                                if ((uint32_t)sub_141701980(*(uint8_t *)v22) != 0) {
                                    v17 = v22;
                                    v21 = v23;
                                } else {
                                    break;
                                }
                            }
                            if (v23 == 0) {
                                v15 = v2;
                                v17 = (void *)local_58;
                            } else if (*(uint8_t *)v22 != 36) {
                                v15 = v2;
                                v17 = (void *)local_58;
                            } else {
                                v17 = v17 + 2;
                                local_58 = (uint64_t)v17;
                                v15 = v23;
                            }
                            v1 = (int32_t)v15 > v1 ? (uint32_t)v15 : (uint32_t)v1;
                            continue;
                        case 11:
                            v14 = v14 | 2;
                            continue;
                        case 13:
                            v14 = (v14 & 0xfffffeff) | 4;
                            continue;
                        case 14:
                            if (*(uint8_t *)v17 != 42) {
                                v16 = (uint32_t)strtol(v17, &local_58, 10) /* likely */;
                                v17 = (void *)local_58;
                                v14 = v14 | 0x8000;
                                continue;
                            }
                            v24 = v19 + 2;
                            v25 = (uint32_t)v2 + 1;
                            local_58 = (uint64_t)v24;
                            v26 = (uint32_t)sub_1416f6b30(v24, &local_58);
                            v27 = v26 != 0 ? v26 : v25;
                            v17 = (void *)local_58;
                            v14 = v14 | 0x10000;
                            v2 = (uint32_t)v25;
                            v1 = v27 > v1 ? v27 : v1;
                            v16 = (uint32_t)v27;
                            continue;
                        case 16:
                            if (((uint8_t)v14 & 4) != 0) break;
                            v14 = v14 | 0x100;
                            break;
                        case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25:
                            break;
                        case 41: case 47: case 81: case 90:
                            v14 = v14 | 0x40;
                            continue;
                        case 44:
                            v14 = v14 | 0x80;
                            continue;
                        case 72:
                            v14 = v14 | 0x10;
                            continue;
                        case 76:
                            v14 = v14 | (((uint8_t)v14 & 0x20) != 0 ? (uint32_t)64 : 32);
                            continue;
                        default:
                            __unreachable();
                        }
                        v15 = (uint32_t)strtol(v19, &local_58, 10) /* likely */;
                        v17 = (void *)local_58;
                        v14 = v14 | 0x2000;
                    } while ((uint8_t)sub_1416f6bb0(v17) != 0);
                    v13 = shadow_0;
                    a2 = (void *)shadow_1;
                }
                v28 = v13 - 1;
                if (v28 > 127) {
                    return 1;
                }
                a1 = (void *)local_58;
                v29 = (int32_t)*(int8_t *)a1 - 69;
                if (v29 <= 51) {
                    switch ((int64_t)(int32_t)v29) {
                    case 0:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 7;
                        v14 = v14 | 0x41000;
                        goto L_b63;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 35: case 37: case 38: case 39: case 40: case 44: case 45: case 47: case 49: case 50:
                        goto L_1416f712b;
                    case 2:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 7;
                        v14 = v14 | 0x81000;
                        goto L_b63;
                    case 14:
                        v14 = v14 | 8;
                        break;
                    case 19:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        v14 = v14 | 0x1a00;
                        goto L_b63;
                    case 30:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        v14 = v14 | 0x20000;
                        goto L_b63;
                    case 31: case 36:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        goto L_b63;
                    case 32:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 7;
                        v14 = v14 | 0x40000;
                        goto L_b63;
                    case 33:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 7;
                        goto L_b63;
                    case 34:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 7;
                        v14 = v14 | 0x80000;
                        goto L_b63;
                    case 41:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 4;
                        goto L_b63;
                    case 42:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        v14 = v14 | 0x400;
                        goto L_b63;
                    case 43:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 2;
                        goto L_b63;
                    case 46:
                        break;
                    case 48:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        v14 = v14 | 0x200;
                        goto L_b63;
                    case 51:
                        v30 = a2 + (int64_t)(int32_t)v28 * 24;
                        *(uint32_u *)v30 = 3;
                        v14 = v14 | 0xa00;
                        goto L_b63;
                    default:
                        __unreachable();
                    }
                    v30 = a2 + (int64_t)(int32_t)v28 * 24;
                    *(uint32_u *)v30 = 1;
                    goto L_b63;
                }
            L_1416f712b:
                v30 = a2 + (int64_t)(int32_t)v28 * 24;
                *(uint32_u *)v30 = 0;
            L_b63:
                v30->f0x4_32 = v14;
                v30->f0x8_32 = v15;
                v30->f0xc_32 = v16;
                if ((v14 >> 14) & 1) {
                    v31 = v15 - 1;
                    v30->f0x8_32 = v31;
                    v32 = a2 + (int64_t)v31 * 24;
                    *(uint64_u *)v32 = 9;
                    *(uint64_u *)(v32 + 8) = 0;
                }
                if ((v14 >> 16) & 1) {
                    v33 = v16 - 1;
                    v30->f0xc_32 = v33;
                    v34 = a2 + (int64_t)v33 * 24;
                    *(uint64_u *)v34 = 9;
                    *(uint64_u *)(v34 + 8) = 0;
                }
                v35 = (void *)shadow_2;
                *(ptr_u *)v35 = a1 + 1;
                shadow_2 = (uint64_t)v35 + 8;
            } else {
                a1 = a1 + 2;
                local_58 = (uint64_t)a1;
            }
        } while (*(uint8_t *)a1 != 0);
        a4 = (void *)shadow_3;
    }
    if (v1 < 1) {
        return 0;
    }
    v36 = a2 + 16;
    v37 = a4 - 8;
    v38 = v1;
    do {
        v39 = v36 - 12;
        if ((*(uint32_u *)v39 & 0x4000) != 0) {
            *(uint64_u *)(a2 + (int64_t)*(int32_u *)(v36 - 8) * 24 + 16) = (int32_t)v37->f0x8_32;
            v37 = (void *)v37 + 8;
        }
        if ((*(uint32_u *)v39 & 0x10000) != 0) {
            *(uint64_u *)(a2 + (int64_t)*(int32_u *)(v36 - 4) * 24 + 16) = (int32_t)v37->f0x8_32;
            v37 = (void *)v37 + 8;
        }
        v40 = v36 - 16;
        v41 = *(uint32_u *)v40;
        if (v41 > 9) goto continue_b91;
        switch ((int64_t)(int32_t)v41) {
        case 0: case 1: case 2: case 4: case 7:
            *(uint64_u *)v36 = v37->f0x8_64;
            v37 = (void *)v37 + 8;
            break;
        case 3:
            v42 = *(uint32_u *)v39;
            if ((v42 & 0x240) != 576) {
                if (((uint8_t)v42 & 0x40) == 0) {
                    if ((v42 & 0x220) != 544) {
                        if (((uint8_t)v42 & 0x20) == 0 && (v42 >> 9) & 1) {
                            *(uint64_u *)v36 = v37->f0x8_32;
                            v37 = (void *)v37 + 8;
                        } else {
                            *(uint64_u *)v36 = (int32_t)v37->f0x8_32;
                            v37 = (void *)v37 + 8;
                        }
                    } else {
                        *(uint64_u *)v36 = v37->f0x8_32;
                        v37 = (void *)v37 + 8;
                    }
                } else {
                    *(uint64_u *)v36 = v37->f0x8_64;
                    v37 = (void *)v37 + 8;
                }
            } else {
                *(uint64_u *)v36 = v37->f0x8_64;
                v37 = (void *)v37 + 8;
            }
            break;
        case 5: case 6: case 8:
            break;
        case 9:
            *(uint32_u *)v40 = 3;
            break;
        default:
            __unreachable();
        }
    continue_b91:
        v36 = v36 + 24;
        v38 = v38 - 1;
    } while (v38 != 0);
    return 0;
}
