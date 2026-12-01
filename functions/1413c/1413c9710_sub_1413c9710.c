/* sub_1413c9710 @ 0x1413c9710
 * 1247 bytes, 122 blocks, 403 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c976d sub_141374040
 *   0x1413c977a sub_141375930
 *   0x1413c9797 sub_141375870
 *   0x1413c97db sub_1413980b0
 *   0x1413c9802 (indirect)
 * structure: 64 ifs, 0 switches, 5 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: f64@xmm0 sub_1413c9710(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9710 sub_1413c9710 (1247 bytes)
// likely: the result (heuristic)
double sub_1413c9710(void *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint8_t v1, v15, v37, v38, v39, v40, v47;
    uint32_t v2, v3, v4, v5, v7, v8, v12, v14, v16, v17, v18, v19, v22, v23, v25, v28, v31, v32, v33,
        v35, v36, v41, v43, v46, v49, v51, v54;
    uint64_t v6, v9, v29, v56;
    void *v10, *v11, *v13, *v30, *v50;
    bool v20, v27;
    double v21, v55;
    int8_t v24, v34, v42, v45, v48, v52;
    uint128_t v26;
    int32_t v44, v53;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    *(uint32_u *)a4 = 0;
    if ((uint32_t)a3 != 0) {
        if ((uint32_t)(a3 - 2) > 34) {
            shadow_3 = 0xfff8000000000000;
            return as_f64(shadow_3);
        }
        v1 = (uint32_t)a3 == 16;
        v2 = a3;
    } else {
        v1 = 1;
        v2 = a3 + 10;
    }
    sub_141374040(&shadow_3, a1);
    v3 = (uint32_t)sub_141375930(&shadow_3);
    if (v3 == 0) {
        v4 = a2;
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = sub_141375870(&shadow_3, v5);
            if ((uint32_t)v6 == 32 || (uint32_t)(v6 - 9) < 5) goto continue_1413c97c8;
            v7 = v6 - 8192;
            if ((v7 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v7 & 0x3f)) & 1)) && (uint32_t)v6 != 8287 && (uint32_t)v6 != 0x3000) break;
        continue_1413c97c8:
            v8 = v5 + 1;
            if (v8 >= v3) {
                v5 = v8;
                break;
            }
            v5 = v8;
        }
        v4 = shadow_1;
    }
    v9 = sub_1413980b0(v5, a1, v4);
    v10 = (void *)(shadow_3 & 0xfffffffffffffffc);
    *(uint32_u *)a4 = v9;
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    v14 = *(uint32_u *)a4;
    if (v14 != v4) {
        v15 = *(uint8_t *)(a1 + v14);
        if (v15 != 45) {
            if (v15 != 43) {
                v16 = 1;
            } else {
                v16 = 1;
                *(uint32_u *)a4 = v14 + 1;
            }
        } else {
            v16 = 0xffffffff;
            *(uint32_u *)a4 = v14 + 1;
        }
        if (v1 != 0) {
            v17 = *(uint32_u *)a4;
            if (v4 - v17 >= 2 && *(uint8_t *)(a1 + v17) == 48) {
                if (((*(uint8_t *)(a1 + (v17 + 1)) - 88) & 0xdf) == 0) {
                    v18 = v17 + 2;
                    *(uint32_u *)a4 = v18;
                    if (v4 == v18) {
                        shadow_3 = 0xfff8000000000000;
                        return as_f64(shadow_3);
                    }
                    v2 = 16;
                }
            }
        }
        v19 = *(uint32_u *)a4;
        v20 = v19 >= v4;
        if (v20) {
            v21 = 0.0;
            v22 = 0;
        } else {
            v21 = 0.0;
            do {
                v23 = *(uint32_u *)a4;
                v24 = *(uint8_t *)(a1 + v23);
                if ((uint8_t)((uint64_t)(uint8_t)v24 - 48) > 9) {
                    if ((uint8_t)((uint64_t)(uint8_t)v24 - 97) > 25) {
                        if ((uint8_t)((uint64_t)(uint8_t)v24 - 65) > 25) {
                            v22 = 0xffffffff;
                        } else {
                            v22 = (int32_t)v24 - 55;
                        }
                    } else {
                        v22 = (int32_t)v24 - 87;
                    }
                } else {
                    v22 = (int32_t)v24 - 48;
                }
                if ((int32_t)v22 >= (int32_t)v2 || (int32_t)v22 < 0) break;
                v25 = v23 + 1;
                *(uint32_u *)a4 = v25;
                v21 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)v2)) * v21 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)v22));
            } while (v25 < v4);
        }
        if (*(uint32_u *)a4 != v19) {
            if (!(v21 >= 9007199254740992.0)) {
                v26 = v_sitof32to64x2((uint64_t)v16);
                return as_f64((uint64_t)v26) * v21;
            }
            if (v2 > 16) {
                v26 = v_sitof32to64x2((uint64_t)v16);
                return as_f64((uint64_t)v26) * v21;
            }
            if (!(((uint32_t)0x10104 >> (v2 & 0x1f)) & 1)) {
                v26 = v_sitof32to64x2((uint64_t)v16);
                return as_f64((uint64_t)v26) * v21;
            }
            v27 = v2 == 8;
            if (v27) {
                v28 = 3;
            } else if (v2 != 16) {
                v28 = 1;
            } else {
                v28 = 4;
            }
            if (v20) {
                v29 = v19;
            } else {
                v30 = a1 + v19;
                v29 = v19;
                while (*(uint8_t *)v30 == 48) {
                    v31 = (uint32_t)v29 + 1;
                    if (v31 >= v4) {
                        v29 = v31;
                        break;
                    }
                    v30 = v30 + 1;
                    v29 = v31;
                }
            }
            if ((uint32_t)v29 >= v4) {
                v32 = 0;
                v21 = 0.0;
            } else {
                v33 = 0;
                v32 = 0;
                v21 = 0.0;
                for (;;) {
                    if (v33 > 52) break;
                    v34 = *(uint8_t *)(a1 + v29);
                    if ((uint8_t)((uint64_t)(uint8_t)v34 - 48) > 9) {
                        if ((uint8_t)((uint64_t)(uint8_t)v34 - 97) > 25) {
                            if ((uint8_t)((uint64_t)(uint8_t)v34 - 65) > 25) {
                                v22 = 0xffffffff;
                            } else {
                                v22 = (int32_t)v34 - 55;
                            }
                        } else {
                            v22 = (int32_t)v34 - 87;
                        }
                    } else {
                        v22 = (int32_t)v34 - 48;
                    }
                    v35 = (uint32_t)v29 + 1;
                    if ((int32_t)v22 >= (int32_t)v2 || (int32_t)v22 < 0) {
                        v22 = 0;
                        v29 = v35;
                        break;
                    }
                    v32 = v32 + 1;
                    v21 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)v2)) * v21 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)v22));
                    if (v35 >= v4) {
                        v29 = v35;
                        break;
                    }
                    v33 = v33 + v28;
                    v29 = v35;
                }
            }
            v36 = v32 * v28;
            if (v36 < 53) {
                v26 = v_sitof32to64x2((uint64_t)v16);
                return as_f64((uint64_t)v26) * v21;
            }
            v37 = 0;
            v38 = 0;
            if (v2 == 2) {
                v39 = (uint8_t)v22 & 1;
                if ((uint32_t)v29 >= v4) {
                    v40 = 0;
                    v38 = v40 & 1;
                    v41 = v28;
                    goto L_b104;
                }
                v42 = *(uint8_t *)(a1 + v29);
                if ((uint8_t)(v42 - 48) > 9) {
                    if ((uint8_t)(v42 - 97) > 25) {
                        if ((uint8_t)(v42 - 65) > 25) {
                            v43 = 0;
                            goto L_b102;
                        }
                        v44 = (int32_t)v42 - 55;
                    } else {
                        v44 = (int32_t)v42 - 87;
                    }
                } else {
                    v44 = (int32_t)v42 - 48;
                }
                if (v44 == -1) {
                    v43 = 0;
                } else {
                    if (v44 < 2) {
                        v38 = (uint8_t)v44 & 1;
                        v41 = v28;
                        goto L_b104;
                    }
                    v43 = 0;
                }
            } else {
                if (!v27) {
                    if (v2 != 16) {
                        v41 = 0;
                        v39 = 0;
                        goto L_b104;
                    }
                    v37 = (uint8_t)v22 & 1;
                    if ((uint32_t)v29 >= v4) {
                        v41 = 0;
                        v39 = v37;
                        goto L_b104;
                    }
                    v45 = *(uint8_t *)(a1 + v29);
                    if ((uint8_t)(v45 - 48) > 9) {
                        if ((uint8_t)(v45 - 97) > 25) {
                            if ((uint8_t)((uint64_t)(uint8_t)v45 - 65) > 25) {
                                v41 = 0;
                                v39 = v37;
                                goto L_b104;
                            }
                            v46 = (int32_t)v45 - 55;
                        } else {
                            v46 = (int32_t)v45 - 87;
                        }
                    } else {
                        v46 = (int32_t)v45 - 48;
                    }
                    if (v46 == -1 || (int32_t)v46 > 15) {
                        v41 = 0;
                        v39 = v37;
                        goto L_b104;
                    }
                    v47 = ((uint8_t)v46 & 3) != 0;
                    v38 = (uint8_t)(v46 >> 3) & 1;
                    v41 = v28;
                    v39 = v37;
                    v37 = v47;
                    goto L_b104;
                }
                if ((uint32_t)v29 >= v4) {
                    v43 = 0;
                    v39 = (uint8_t)(v43 >> 1) & 1;
                } else {
                    v48 = *(uint8_t *)(a1 + v29);
                    if ((uint8_t)(v48 - 48) > 9) {
                        if ((uint8_t)(v48 - 97) > 25) {
                            if ((uint8_t)(v48 - 65) > 25) {
                                v43 = 0;
                                v39 = (uint8_t)(v43 >> 1) & 1;
                                goto L_b102;
                            }
                            v43 = (int32_t)v48 - 55;
                        } else {
                            v43 = (int32_t)v48 - 87;
                        }
                    } else {
                        v43 = (int32_t)v48 - 48;
                    }
                    if (v43 == -1) {
                        v43 = 0;
                        v39 = (uint8_t)(v43 >> 1) & 1;
                    } else if ((int32_t)v43 < 8) {
                        v39 = (uint8_t)(v43 >> 1) & 1;
                    } else {
                        v43 = 0;
                        v39 = (uint8_t)(v43 >> 1) & 1;
                    }
                }
            }
        L_b102:
            v38 = (uint8_t)v43 & 1;
            v41 = v28;
        L_b104:
            v49 = (uint32_t)v29 + 1;
            v50 = a1 + v49;
            v51 = v49;
            while (v51 < v4) {
                v52 = *(uint8_t *)v50;
                if ((uint8_t)(v52 - 48) > 9) {
                    if ((uint8_t)(v52 - 97) > 25) {
                        if ((uint8_t)((uint64_t)(uint8_t)v52 - 65) > 25) break;
                        v53 = (int32_t)v52 - 55;
                    } else {
                        v53 = (int32_t)v52 - 87;
                    }
                } else {
                    v53 = (int32_t)v52 - 48;
                }
                if (v53 == -1 || v53 >= (int32_t)v2) break;
                v41 = v41 + v28;
                v37 = v37 | (v53 != 0);
                v54 = v51 + 1;
                v50 = v50 + 1;
                v51 = v54;
            }
            if (v38 == 0 || (v39 == 0 && v37 == 0)) {
                v55 = 0.0;
            } else {
                v55 = 1.0;
            }
            v21 = (v55 + v21) * as_f64((uint64_t)v_sitof32to64x2((uint64_t)((uint32_t)1 << ((uint8_t)v41 & 0x1f))));
            v26 = v_sitof32to64x2((uint64_t)v16);
            v56 = as_u64(as_f64((uint64_t)v26) * v21);
        } else {
            shadow_3 = 0xfff8000000000000;
            v56 = shadow_3;
        }
    } else {
        v56 = 0;
    }
    return as_f64(v56);
}
