/* sub_141208e50 @ 0x141208e50
 * 1766 bytes, 114 blocks, 502 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141208e60 __chkstk
 *   0x141208ff3 sub_141208cf0
 *   0x141209015 __security_check_cookie
 *   0x1412092d9 sub_141208cf0
 *   0x141209306 sub_141208cf0
 *   0x141209335 sub_141208cf0
 *   0x141209360 sub_141208cf0
 *   0x14120939d sub_141208cf0
 *   0x1412093d9 sub_141208cf0
 *   0x141209409 sub_141208cf0
 *   0x141209434 sub_141208cf0
 *   0x14120946c sub_141208cf0
 *   0x141209494 sub_141208cf0
 *   0x1412094aa sub_141208cf0
 *   0x1412094e8 sub_141208cf0
 *   0x141209514 sub_141208cf0
 *   0x141209530 __report_rangecheckfailure
 * structure: 71 ifs, 0 switches, 16 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141f82f40 "0123456789"
 * interface:
 *   signature: i32@rax sub_141208e50(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters likely, at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141208e50 sub_141208e50 (1766 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int32_t sub_141208e50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    double v1, v10, v12, v15, v17, v24, v28, v29, v31;
    int32_t v2, v3, v8, v19, v20, v22, v40, v42, v43, v47, v48, v56, v59, v63, v64, v65, v66, v68, v69,
        v70, v71, v72, v79, v80, v81, v84;
    uint8_t v4, v67;
    uint32_t v5, v9, v11, v13, v14, v16, v18, v25, v26, v27, v30, v32, v33, v35, v36, v38, v39, v41, v45,
        v46, v49, v50, v51, v53, v54, v55, v58, v60, v62, v73, v76;
    bool v6, v23, v34, v52, v61;
    uint128_t v7;
    int64_t v21, v37, v57, v74, v77, v78, v82, v83;
    uint64_t v44, v75;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a0;
    uint8_t local_67;

    __chkstk();
    v1 = as_f64(a5);
    local_b0 = 0;
    v2 = a7;
    local_ac = 0;
    v3 = v2 > -1 ? v2 : 6;
    if (!(0.0 > v1)) {
        v4 = a8;
        if ((v4 & 2) == 0) {
            local_b4 = (v4 & 4) != 0 ? (uint32_t)32 : 0;
        } else {
            local_b4 = 43;
        }
    } else {
        local_b4 = 45;
    }
    v5 = a9;
    v6 = v5 != 2;
    if (v6) {
        local_b8 = v5;
        if (v5 == 0) {
            v7 = (uint128_t)as_u64(v1);
            v8 = v3;
            goto L_b37;
        }
        v9 = v5;
    } else if (f64_unordered(v1, 0.0) || f64_lessgreater(v1, 0.0)) {
        if (!(0.0001 > v1)) {
            if (v3 != 0 || !(v1 >= 10.0)) {
                if (v3 < 1) {
                    local_b8 = 0;
                    v9 = 0;
                } else {
                    v10 = 1.0;
                    v11 = v3;
                    do {
                        v12 = v10 * 10.0;
                        v10 = v12;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                    if (!(v1 >= v12)) {
                        local_b8 = 0;
                        v9 = 0;
                    } else {
                        local_b8 = 1;
                        v9 = 1;
                    }
                }
            } else {
                local_b8 = 1;
                v9 = 1;
            }
        } else {
            local_b8 = 1;
            v9 = 1;
        }
    } else {
        local_b8 = 0;
        v9 = 0;
    }
    if (f64_unordered(v1, 0.0) || f64_lessgreater(v1, 0.0)) {
        if (!(1.0 > v1)) {
            v7 = (uint128_t)as_u64(v1);
            v13 = 0;
        } else {
            v7 = (uint128_t)as_u64(v1);
            v14 = 0;
            do {
                v15 = as_f64((uint64_t)v7) * 10.0;
                v7 = insert128(v7, as_u64(v15), 0, 64);
                v16 = v14 - 1;
                v14 = v16;
            } while (1.0 > v15);
            local_ac = v16;
            v13 = v16;
        }
        if (as_f64((uint64_t)v7) > 10.0) {
            do {
                v17 = as_f64((uint64_t)v7) / 10.0;
                v7 = insert128(v7, as_u64(v17), 0, 64);
                v18 = v13 + 1;
                v13 = v18;
            } while (v17 > 10.0);
            local_ac = v18;
            v13 = v18;
        }
    } else {
        v13 = 0;
        v7 = (uint128_t)as_u64(v1);
    }
    if (v6) {
        v8 = v3;
    } else {
        v19 = v3 == 0 ? 1 : v3;
        if (v9 == 0) {
            v20 = v19 + (0xffffffff - v13);
            if (v20 <= -1) goto L_b31;
            v7 = (uint128_t)as_u64(v1);
            v8 = v20;
            goto L_b37;
        }
        v8 = v19 - 1;
    }
    if (v9 != 1) {
        v7 = (uint128_t)as_u64(v1);
    }
L_b37:
    if (0.0 > as_f64((uint64_t)v7)) {
        v7 = v7 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    if (!(as_f64((uint64_t)v7) >= 4294967296.0)) {
        v21 = f64_to_i64_trunc(as_f64((uint64_t)v7));
        v22 = v8 > 9 ? 9 : v8;
        v23 = v22 == 0;
        if (v23) {
            v24 = 1.0;
        } else {
            v24 = 1.0;
            v25 = v22;
            do {
                v24 = v24 * 10.0;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        v26 = f64_to_i32_trunc(v24);
        v27 = !(v24 - as_f64((uint64_t)v_sitof32to64x2((uint64_t)v26)) >= 0.5) ? v26 : v26 + 1;
        if (v23) {
            v28 = 1.0;
        } else {
            v29 = 1.0;
            v30 = v22;
            do {
                v28 = v29 * 10.0;
                v29 = v28;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        v31 = (as_f64((uint64_t)v7) - (double)(int64_t)(uint64_t)(uint32_t)v21) * v28;
        v32 = f64_to_i32_trunc(v31);
        v33 = !(v31 - as_f64((uint64_t)v_sitof32to64x2((uint64_t)v32)) >= 0.5) ? v32 : v32 + 1;
        v34 = v33 < v27;
        v35 = 0;
        v36 = v34 ? (uint32_t)v21 : (uint32_t)(v21 + 1);
        v37 = 0;
        for (;;) {
            v38 = v36 / 10;
            v39 = v35 + 1;
            *(uint8_t *)(local_e8 + v37 + 80) = *(uint8_t *)("0123456789" + v36 % 10);
            v37 = v37 + 1;
            if (v38 == 0 || v37 >= 20) {
                break;
            } else {
                v35 = v39;
                v36 = v38;
            }
        }
        v40 = local_ac;
        v41 = v35 != 19 ? v39 : v35;
        local_a0 = (int32_t)v41;
        if (v41 > 19) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_e8 + (int32_t)v41 + 80) = 0;
        if (v22 < 1) {
            v42 = 0;
            v43 = v22;
        } else {
            v44 = 0;
            v45 = v34 ? v33 : v33 - v27;
            v43 = v22;
            v42 = 0;
            for (;;) {
                for (;;) {
                    if (v6 || v44 != 0) goto continue_14120918b;
                    v46 = v45 / 10;
                    if (v45 != v46 * 10) goto continue_14120918b;
                    v47 = v43 - 1;
                    if (v42 < v47) break;
                    v43 = v47;
                    goto break_b57;
                continue_14120918b:
                    v48 = v42 + 1;
                    v49 = v45 / 10;
                    *(uint8_t *)(local_e8 + v44 + 104) = *(uint8_t *)("0123456789" + v45 % 10);
                    if (v48 >= v43) {
                        v42 = v48;
                        goto break_b57;
                    }
                    v44 = v44 + 1;
                    v45 = v49;
                    v42 = v48;
                }
                v45 = v46;
                v43 = v47;
            }
        }
    break_b57:
        v50 = v42 != 20 ? v42 : 19;
        if (v50 > 19) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        v51 = local_b8;
        *(uint8_t *)(local_e8 + (int32_t)v50 + 104) = 0;
        v52 = v51 != 1;
        if (v52) {
            v53 = local_b0;
        } else {
            v54 = v40 >> 31;
            v55 = 0;
            v56 = (v40 ^ v54) - v54;
            v57 = 0;
            for (;;) {
                v58 = v55 + 1;
                local_b0 = v58;
                v59 = v56 / 10;
                *(uint8_t *)(local_e8 + v57 + 128) = *(uint8_t *)("0123456789" + v56 % 10);
                v57 = v57 + 1;
                if (v59 < 1) break;
                if (v57 >= 20) goto L_b31;
                v55 = v58;
                v56 = v59;
            }
            if (v55 != 0) {
                v53 = v58;
            } else {
                local_67 = 48;
                local_b0 = 2;
                v53 = 2;
            }
        }
        v60 = local_b4;
        v61 = v43 > 0;
        v62 = a6 - (v60 != 0) - v61 - v41 - v43;
        if (v52) {
            v63 = v62;
        } else {
            v63 = v62 + (0xfffffffe - v53);
        }
        v64 = v43 - v50;
        v65 = v64 > -1 ? v64 : 0;
        v66 = v63 > -1 ? v63 : 0;
        v67 = a8;
        v68 = (v67 & 1) == 0 ? v66 : -v66;
        if ((v67 & 0x10) == 0 || v68 < 1) {
            if (v68 < 1) {
                v69 = v68;
            } else {
                v70 = v68;
                do {
                    if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
                        return 0;
                    }
                    v71 = v70 - 1;
                    v70 = v71;
                } while (v70 > 0);
                v69 = v71;
            }
        } else {
            if (v60 == 0) {
                v69 = v68;
            } else {
                if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, v60) /* likely */ == 0) {
                    return 0;
                }
                local_b4 = 0;
                v69 = v68 - 1;
            }
            if (v69 >= 1) {
                do {
                    if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 48) /* likely */ == 0) {
                        return 0;
                    }
                    v72 = v69 - 1;
                    v69 = v72;
                } while (v69 > 0);
                v69 = v72;
            }
        }
        v73 = local_b4;
        if (v73 != 0) {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, v73) /* likely */ == 0) {
                return 0;
            }
        }
        v74 = local_a0;
        if (v74 >= 1) {
            do {
                v75 = v74 - 1;
                local_a0 = v75;
                if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)*(int8_t *)(local_e8 + v75 + 80)) /* likely */ == 0) {
                    return 0;
                }
                v74 = local_a0;
            } while (v74 > 0);
        }
        v76 = a8;
        if (v61 || ((uint8_t)v76 & 8) != 0) {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 46) /* likely */ == 0) {
                return 0;
            }
            if ((int32_t)v50 >= 1) {
                v77 = (int32_t)v50;
                do {
                    v78 = v77 - 1;
                    if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)*(int8_t *)(local_e8 + v77 + 103)) /* likely */ == 0) {
                        return 0;
                    }
                    v77 = v78;
                } while (v77 > 0);
            }
        }
        if (v65 >= 1) {
            v79 = v65;
            do {
                if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 48) /* likely */ == 0) {
                    return 0;
                }
                v80 = v79 - 1;
                v79 = v80;
            } while (v79 > 0);
        }
        if (local_b8 == 1) {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (~v76 & 0x20) | 0x45) /* likely */ == 0) {
                return 0;
            }
            if ((int32_t)local_ac > -1) {
                if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 43) /* likely */ == 0) {
                    return 0;
                }
            } else if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 45) /* likely */ == 0) {
                return 0;
            }
            v81 = local_b0;
            if (v81 >= 1) {
                v82 = v81;
                do {
                    v83 = v82 - 1;
                    if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)*(int8_t *)(local_e8 + v82 + 127)) /* likely */ == 0) {
                        return 0;
                    }
                    v82 = v83;
                } while (v82 > 0);
            }
        }
        if (v69 <= -1) {
            do {
                if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
                    return 0;
                }
                v84 = v69 + 1;
                v69 = v84;
            } while (v69 < 0);
        }
        return 1;
    }
L_b31:
    sub_141208cf0(a1, a2, a3, a4, 0) /* likely */;
    return 0;
}
