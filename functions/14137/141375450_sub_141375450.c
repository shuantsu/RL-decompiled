/* sub_141375450 @ 0x141375450
 * 978 bytes, 61 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413754b9 sub_141397690
 *   0x141375504 (indirect)
 *   0x141375519 (indirect)
 *   0x141375574 (indirect)
 *   0x141375589 (indirect)
 *   0x1413755e4 (indirect)
 *   0x1413755f9 (indirect)
 *   0x141375661 (indirect)
 *   0x141375676 (indirect)
 *   0x1413756de (indirect)
 *   0x1413756f3 (indirect)
 *   0x14137573c sub_141397d90
 *   0x14137576d (indirect)
 *   0x141375782 (indirect)
 *   0x1413757a9 memcpy (import)
 *   0x1413757b2 sub_141397690
 *   0x1413757cd sub_141374510
 *   0x141375809 (indirect)
 *   0x141375813 __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374510_0; /* likely: accessed elsewhere (types.h) */

// 0x141375450 sub_141375450 (978 bytes)
// likely: that there is no result (heuristic)
void sub_141375450(uint64_t a1, uint64_t a2, struct s_141374510_0 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v12, v15, v18, v20;
    void *v2, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v21, *v22;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1 + a2;
    v2 = *(ptr_u *)&g_14251f348;
    local_58 = a1;
    local_60 = (uint64_t)v2;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 512;
    local_68 = 0;
    v3 = sub_141397690(&local_58);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while (local_58 < v1) {
        if ((uint32_t)v3 != 60) {
            if ((uint32_t)v3 != 62) {
                if ((uint32_t)v3 != 34) {
                    if ((uint32_t)v3 != 39) {
                        if ((uint32_t)v3 != 38) {
                            local_50 = 0;
                            sub_141397d90(local_48, &local_50, (uint32_t)v3);
                            v7 = v4 + local_50;
                            if (v7 >= v5) {
                                v5 = (v7 + 512) & 0xfffffffffffffe00;
                                local_78 = v5;
                                if (v6 != 0) {
                                    v8 = *(ptr_u *)&g_14251f348;
                                    v6 = VCALL(v8, 11)(v8, v6, v5) /* likely */;
                                } else {
                                    v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                                }
                                local_88 = v6;
                            }
                            local_68 = 0;
                            local_80 = v7;
                            if (v6 != 0) {
                                *(uint8_t *)(v6 + v7) = 0;
                            }
                            memcpy(v6 + v4, local_48, local_50) /* likely */;
                            v4 = v7;
                        } else {
                            v9 = v4 + 5;
                            if (v9 >= v5) {
                                v5 = (v4 + 517) & 0xfffffffffffffe00;
                                local_78 = v5;
                                if (v6 != 0) {
                                    v10 = *(ptr_u *)&g_14251f348;
                                    v6 = VCALL(v10, 11)(v10, v6, v5) /* likely */;
                                } else {
                                    v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                                }
                                local_88 = v6;
                            }
                            local_68 = 0;
                            local_80 = v9;
                            if (v6 != 0) {
                                *(uint8_t *)(v6 + v9) = 0;
                            }
                            v11 = (void *)(v6 + v4);
                            *(uint32_u *)v11 = 0x706d6126;
                            *(uint8_t *)(v11 + 4) = 59;
                            v4 = v9;
                        }
                    } else {
                        v12 = v4 + 6;
                        if (v12 >= v5) {
                            v5 = (v4 + 518) & 0xfffffffffffffe00;
                            local_78 = v5;
                            if (v6 != 0) {
                                v13 = *(ptr_u *)&g_14251f348;
                                v6 = VCALL(v13, 11)(v13, v6, v5) /* likely */;
                            } else {
                                v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                            }
                            local_88 = v6;
                        }
                        local_68 = 0;
                        local_80 = v12;
                        if (v6 != 0) {
                            *(uint8_t *)(v6 + v12) = 0;
                        }
                        v14 = (void *)(v6 + v4);
                        *(uint32_u *)v14 = 0x6f706126;
                        *(uint16_u *)(v14 + 4) = 0x3b73;
                        v4 = v12;
                    }
                } else {
                    v15 = v4 + 6;
                    if (v15 >= v5) {
                        v5 = (v4 + 518) & 0xfffffffffffffe00;
                        local_78 = v5;
                        if (v6 != 0) {
                            v16 = *(ptr_u *)&g_14251f348;
                            v6 = VCALL(v16, 11)(v16, v6, v5) /* likely */;
                        } else {
                            v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                        }
                        local_88 = v6;
                    }
                    local_68 = 0;
                    local_80 = v15;
                    if (v6 != 0) {
                        *(uint8_t *)(v6 + v15) = 0;
                    }
                    v17 = (void *)(v6 + v4);
                    *(uint32_u *)v17 = 0x6f757126;
                    *(uint16_u *)(v17 + 4) = 0x3b74;
                    v4 = v15;
                }
            } else {
                v18 = v4 + 4;
                if (v18 >= v5) {
                    v5 = (v4 + 516) & 0xfffffffffffffe00;
                    local_78 = v5;
                    if (v6 != 0) {
                        v19 = *(ptr_u *)&g_14251f348;
                        v6 = VCALL(v19, 11)(v19, v6, v5) /* likely */;
                    } else {
                        v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                    }
                    local_88 = v6;
                }
                local_68 = 0;
                local_80 = v18;
                if (v6 != 0) {
                    *(uint8_t *)(v6 + v18) = 0;
                }
                *(uint32_u *)(v6 + v4) = 0x3b746726;
                v4 = v18;
            }
        } else {
            v20 = v4 + 4;
            if (v20 >= v5) {
                v5 = (v4 + 516) & 0xfffffffffffffe00;
                local_78 = v5;
                if (v6 != 0) {
                    v21 = *(ptr_u *)&g_14251f348;
                    v6 = VCALL(v21, 11)(v21, v6, v5) /* likely */;
                } else {
                    v6 = VCALL(v2, 10)(v2, v5, 0) /* likely */;
                }
                local_88 = v6;
            }
            local_68 = 0;
            local_80 = v20;
            if (v6 != 0) {
                *(uint8_t *)(v6 + v20) = 0;
            }
            *(uint32_u *)(v6 + v4) = 0x3b746c26;
            v4 = v20;
        }
        v3 = sub_141397690(&local_58);
    }
    sub_141374510(a3, &local_88);
    if (v6 != 0) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v6) /* likely */;
    }
    return;
}
