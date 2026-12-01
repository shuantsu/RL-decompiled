/* sub_1417075b0 @ 0x1417075b0
 * 1286 bytes, 83 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170761a sub_141707d50
 *   0x14170764a sub_141707d50
 *   0x14170766a sub_141707d50
 *   0x141707682 sub_141707d50
 *   0x1417076e7 (indirect)
 *   0x141707713 sub_141707e80
 *   0x141707758 sub_1416f6900
 *   0x141707782 sub_141707e80
 *   0x141707793 (indirect)
 *   0x1417077a9 sub_141706e60
 *   0x1417077bb sub_141706f30
 *   0x1417077cd sub_141706cd0
 *   0x1417077e3 sub_141707fb0
 *   0x14170780d isupper (import)
 *   0x141707827 isupper (import)
 *   0x141707899 (indirect)
 *   0x14170790b (indirect)
 *   0x141707937 sub_141707e80
 *   0x14170798f sub_1416f6900
 *   0x1417079ba sub_141707e80
 *   0x1417079cb (indirect)
 *   0x1417079e1 sub_141706e60
 *   0x1417079f3 sub_141706f30
 *   0x141707a05 sub_141706cd0
 *   0x141707a1b sub_141707fb0
 *   0x141707a5a (indirect)
 * structure: 38 ifs, 2 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007610 "0x"
 *   0x1420120a8 ", "
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   0x142068598 "%s%lx"
 * globals:
 *   0x141f45ceb g_141f45ceb addr|arg
 *   0x142002608 g_142002608 addr
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1417075b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417075b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417075b0_2) == 24, "");

struct s_1417075b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417075b0_32) == 24, "");

// 0x1417075b0 sub_1417075b0 (1286 bytes)
// likely: the result (heuristic)
uint64_t sub_1417075b0(void *a1, uint64_t a2, struct s_1417075b0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v11, v12, v17, v18, v20, v22, v23, v24, v25, v29, v30, v35, v36,
        v38, v40;
    void *v7, *v10, *v13, *v15, *v19, *v28, *v31, *v33, *v37;
    uint8_t v8, v26;
    uint32_t v9, v14, v16, v27, v32, v34;
    int64_t v21, v39;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_af;
    uint8_t local_ae;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8f;
    uint8_t local_8e;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = a3->f0x10_64;
    v2 = a3->f0x8_64;
    if (v2 >= v1) {
        return 0;
    }
    v3 = 0;
    do {
        v2 = sub_141707d50(local_78, v2, v1);
        local_80 = v2;
        if (v2 == 0) {
            return 0xffffffffffffffff;
        }
        v4 = local_70;
        v5 = local_68;
        if (v4 >= v5) goto continue_b79;
        do {
            v4 = sub_141707d50(local_58, v4, v5);
            if (v4 == 0) {
                return 0xffffffffffffffff;
            }
            v6 = local_48;
            v7 = (void *)sub_141707d50(local_c8, local_50, v6);
            if (v7 == NULL) {
                return 0xffffffffffffffff;
            }
            if (sub_141707d50(local_a8, v7, __clobbered_r9) == 0) {
                return 0xffffffffffffffff;
            }
            if (local_ae != 0) {
                return 0xffffffffffffffff;
            }
            v8 = local_af;
            v9 = (uint64_t)v8 - 1;
            if (v9 > 29) {
                return 0xffffffffffffffff;
            }
            switch ((int64_t)(int32_t)v9) {
            case 0:
                v10 = (void *)local_c0;
                if (local_b8 - (uint64_t)v10 == 1) {
                    v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v10 != 0 ? __clobbered_r11 : (uint64_t)"FALSE", v10) /* likely */;
                } else {
                    v11 = __clobbered_r10;
                }
                break;
            case 1: case 9:
                v12 = local_b8;
                v13 = (void *)local_c0;
                if (v12 != (uint64_t)v13) {
                    if (v12 - (uint64_t)v13 < 5) {
                        v14 = *(int8_t *)v13 > -1 ? (uint32_t)__clobbered_r10 : 0xffffffff;
                        do {
                            v15 = v13 + 1;
                            v16 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v15;
                            v14 = v16;
                        } while ((uint64_t)v13 < v12);
                        v11 = sub_1416f6900("%s%lx", v16 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v16) /* likely */;
                    } else {
                        v11 = sub_141707e80(v13, v12);
                    }
                } else {
                    v11 = __clobbered_r10;
                }
                break;
            case 2:
                v17 = local_b8;
                v18 = local_c0 + 1;
                if (v18 <= v17) {
                    v11 = sub_141707e80(v18, v17);
                } else {
                    v11 = __clobbered_r10;
                }
                break;
            case 3:
                v19 = (void *)local_c0;
                v20 = local_b8;
                v11 = sub_141707e80(v19, v20);
                break;
            case 4:
                v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v8) /* likely */;
                break;
            case 5:
                v11 = sub_141706e60(local_c0, local_b8, 1);
                break;
            case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
                return 0xffffffffffffffff;
            case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
                v21 = sub_141707fb0(&shadow_3, v8, local_c0, local_b8);
                v11 = v21 < 0 ? 0 : shadow_3;
                break;
            case 22:
                v11 = sub_141706f30(local_c0, local_b8);
                break;
            case 23:
                v11 = sub_141706cd0(local_c0, local_b8);
                break;
            default:
                __unreachable();
            }
            if (v11 == 0) {
                return 0xffffffffffffffff;
            }
            if (v3 != 0) {
                if ((uint32_t)isupper((uint32_t)*(int8_t *)v11) /* likely */ == 0) {
                    v22 = v11;
                } else {
                    v22 = v11;
                    do {
                        v22 = v22 + 1;
                    } while ((uint32_t)isupper((uint32_t)*(int8_t *)v22) /* likely */ != 0);
                }
                if (*(uint8_t *)v22 != 0) {
                    v23 = (uint64_t)&g_142002608;
                } else if ((int64_t)(v22 - v11) < 3) {
                    v23 = (uint64_t)", ";
                } else {
                    v23 = (uint64_t)&g_142002608;
                }
                v24 = v23 - v3;
                do {
                    if (v3 < a2) {
                        *(uint8_t *)(a1 + v3) = *(uint8_t *)(v24 + v3);
                    }
                    v3 = v3 + 1;
                } while (*(uint8_t *)(v24 + v3) != 0);
            }
            if (*(uint8_t *)v11 != 0) {
                v25 = v11 - v3;
                do {
                    if (v3 < a2) {
                        *(uint8_t *)(a1 + v3) = *(uint8_t *)(v25 + v3);
                    }
                    v3 = v3 + 1;
                } while (*(uint8_t *)(v25 + v3) != 0);
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
            if (v3 < a2) {
                *(uint8_t *)(a1 + v3) = 61;
            }
            v3 = v3 + 1;
            if (local_8e != 0) {
                return 0xffffffffffffffff;
            }
            v26 = local_8f;
            v27 = (uint64_t)v26 - 1;
            if (v27 > 29) {
                return 0xffffffffffffffff;
            }
            switch ((int64_t)(int32_t)v27) {
            case 0:
                v28 = (void *)local_a0;
                if (local_98 - (uint64_t)v28 == 1) {
                    v29 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v28 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v28) /* likely */;
                } else {
                    v29 = 0;
                }
                break;
            case 1: case 9:
                v30 = local_98;
                v31 = (void *)local_a0;
                v29 = v30 - (uint64_t)v31;
                if (v30 != (uint64_t)v31) {
                    if (v29 < 5) {
                        v32 = *(int8_t *)v31 > -1 ? (uint32_t)0 : 0xffffffff;
                        do {
                            v33 = v31 + 1;
                            v34 = (v32 << 8) | *(uint8_t *)v31;
                            v31 = v33;
                            v32 = v34;
                        } while ((uint64_t)v31 < v30);
                        v29 = sub_1416f6900("%s%lx", v34 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v34) /* likely */;
                    } else {
                        v29 = sub_141707e80(v31, v30);
                    }
                }
                break;
            case 2:
                v35 = local_98;
                v36 = local_a0 + 1;
                if (v36 <= v35) {
                    v29 = sub_141707e80(v36, v35);
                } else {
                    v29 = 0;
                }
                break;
            case 3:
                v37 = (void *)local_a0;
                v38 = local_98;
                v29 = sub_141707e80(v37, v38);
                break;
            case 4:
                v29 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v26) /* likely */;
                break;
            case 5:
                v29 = sub_141706e60(local_a0, local_98, 1);
                break;
            case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
                return 0xffffffffffffffff;
            case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
                v39 = sub_141707fb0(&local_88, v26, local_a0, local_98);
                v29 = v39 < 0 ? 0 : local_88;
                break;
            case 22:
                v29 = sub_141706f30(local_a0, local_98);
                break;
            case 23:
                v29 = sub_141706cd0(local_a0, local_98);
                break;
            default:
                __unreachable();
            }
            if (v29 == 0) {
                return 0xffffffffffffffff;
            }
            if (*(uint8_t *)v29 == 0) goto continue_b77;
            v40 = v29;
            do {
                if (v3 < a2) {
                    *(uint8_t *)(a1 + v3) = *(uint8_t *)v40;
                }
                v40 = v40 + 1;
                v3 = v3 + 1;
            } while (*(uint8_t *)v40 != 0);
        continue_b77:
            ((fn_t)*(uint64_u *)&g_1423a8758)(v29) /* likely */;
        } while (v4 < v5);
        v2 = local_80;
    continue_b79:
        v1 = *(uint64_u *)(shadow_2 + 16);
    } while (v2 < v1);
    return v3;
}
