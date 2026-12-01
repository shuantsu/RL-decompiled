/* sub_1413761f0 @ 0x1413761f0
 * 1202 bytes, 60 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376259 sub_141397690
 *   0x141376287 strncmp (import)
 *   0x1413762a5 strncmp (import)
 *   0x1413762c3 strncmp (import)
 *   0x1413762e1 strncmp (import)
 *   0x1413762ff strncmp (import)
 *   0x141376325 sub_141397d90
 *   0x141376356 (indirect)
 *   0x14137636b (indirect)
 *   0x1413763a2 sub_141397d90
 *   0x1413763d3 (indirect)
 *   0x1413763e8 (indirect)
 *   0x14137640f memcpy (import)
 *   0x141376418 sub_141397690
 *   0x14137644d sub_141397d90
 *   0x14137647e (indirect)
 *   0x141376493 (indirect)
 *   0x1413764bb memcpy (import)
 *   0x1413764e0 sub_141397d90
 *   0x141376511 (indirect)
 *   0x141376526 (indirect)
 *   0x14137654e memcpy (import)
 *   0x141376573 sub_141397d90
 *   0x1413765a8 (indirect)
 *   0x1413765c3 sub_141397d90
 *   0x1413765f4 (indirect)
 *   0x141376609 (indirect)
 *   0x141376631 memcpy (import)
 *   0x14137664a sub_141374510
 *   0x141376689 (indirect)
 *   0x141376693 __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200c348 "quot;"
 *   0x14200c350 "apos;"
 *   0x14200c358 "amp;"
 *   0x14200c360 "lt;"
 *   0x14200c364 "gt;"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413761f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374510_0; /* likely: accessed elsewhere (types.h) */

// 0x1413761f0 sub_1413761f0 (1202 bytes)
// likely: that there is no result (heuristic)
void sub_1413761f0(uint64_t a1, uint64_t a2, struct s_141374510_0 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20;
    void *v2, *v12, *v17, *v21, *v22, *v23, *v24;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];

    v1 = a1 + a2;
    v2 = *(ptr_u *)&g_14251f348;
    local_90 = a1;
    local_60 = (uint64_t)v2;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 512;
    local_68 = 0;
    v3 = sub_141397690(&local_90);
    v4 = local_90;
    if (v4 >= v1) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 0;
        v5 = 0;
        for (;;) {
            if ((uint32_t)v3 == 38) {
                if ((uint32_t)strncmp(v4, "quot;", (uint32_t)(v3 - 33)) /* likely */ == 0) {
                    local_98 = 0;
                    sub_141397d90(local_58, &local_98, 34);
                    v8 = local_98 + v6;
                    if (v8 < v7) break;
                    v9 = (v8 + 512) & 0xfffffffffffffe00;
                    local_78 = v9;
                    if (v5 == 0) {
                        v5 = VCALL(v2, 10)(v2, v9, 0) /* likely */;
                        local_88 = v5;
                        break;
                    }
                } else {
                    if ((uint32_t)strncmp(local_90, "apos;", 5) /* likely */ != 0) {
                        if ((uint32_t)strncmp(local_90, "amp;", 4) /* likely */ == 0) {
                            local_98 = 0;
                            sub_141397d90(local_58, &local_98, 38);
                            v10 = local_98 + v6;
                            if (v10 >= v7) {
                                v11 = (v10 + 512) & 0xfffffffffffffe00;
                                local_78 = v11;
                                if (v5 != 0) {
                                    v12 = *(ptr_u *)&g_14251f348;
                                    v5 = VCALL(v12, 11)(v12, v5, v11) /* likely */;
                                } else {
                                    v5 = VCALL(v2, 10)(v2, v11, 0) /* likely */;
                                }
                                local_88 = v5;
                            }
                            local_68 = 0;
                            local_80 = v10;
                            if (v5 != 0) {
                                *(uint8_t *)(v5 + v10) = 0;
                            }
                            memcpy(v5 + v6, local_58, local_98) /* likely */;
                            local_90 = local_90 + 4;
                            goto L_b56;
                        }
                        if ((uint32_t)strncmp(local_90, "lt;", 3) /* likely */ == 0) {
                            local_98 = 0;
                            v13 = (uint64_t)&local_98;
                            v14 = 60;
                        } else {
                            v15 = strncmp(local_90, "gt;", 3) /* likely */;
                            local_98 = 0;
                            if ((uint32_t)v15 != 0) {
                                sub_141397d90(local_50, &local_98, 38);
                                v16 = v6 + local_98;
                                if (v16 >= v7) {
                                    v7 = (v16 + 512) & 0xfffffffffffffe00;
                                    local_78 = v7;
                                    if (v5 != 0) {
                                        v17 = *(ptr_u *)&g_14251f348;
                                        v5 = VCALL(v17, 11)(v17, v5, v7) /* likely */;
                                    } else {
                                        v5 = VCALL(v2, 10)(v2, v7, 0) /* likely */;
                                    }
                                    local_88 = v5;
                                }
                                local_68 = 0;
                                local_80 = v16;
                                if (v5 != 0) {
                                    *(uint8_t *)(v5 + v16) = 0;
                                }
                                v18 = (uint64_t)local_50;
                                goto continue_b24;
                            }
                            v13 = (uint64_t)&local_98;
                            v14 = 62;
                        }
                        sub_141397d90(local_58, v13, v14);
                        v19 = local_98 + v6;
                        if (v19 >= v7) {
                            v20 = (v19 + 512) & 0xfffffffffffffe00;
                            local_78 = v20;
                            if (v5 != 0) {
                                v21 = *(ptr_u *)&g_14251f348;
                                v5 = VCALL(v21, 11)(v21, v5, v20) /* likely */;
                            } else {
                                v5 = VCALL(v2, 10)(v2, v20, 0) /* likely */;
                            }
                            local_88 = v5;
                        }
                        local_80 = v19;
                        local_68 = 0;
                        if (v5 != 0) {
                            *(uint8_t *)(v5 + v19) = 0;
                        }
                        memcpy(v5 + v6, local_58, local_98) /* likely */;
                        local_90 = local_90 + 3;
                        goto L_b56;
                    }
                    local_98 = 0;
                    sub_141397d90(local_58, &local_98, 39);
                    v8 = local_98 + v6;
                    if (v8 < v7) break;
                    v9 = (v8 + 512) & 0xfffffffffffffe00;
                    local_78 = v9;
                    if (v5 == 0) {
                        v5 = VCALL(v2, 10)(v2, v9, 0) /* likely */;
                        local_88 = v5;
                        break;
                    }
                }
                v22 = *(ptr_u *)&g_14251f348;
                v5 = VCALL(v22, 11)(v22, v5, v9) /* likely */;
                local_88 = v5;
                break;
            }
            local_98 = 0;
            sub_141397d90(local_58, &local_98, (uint32_t)v3);
            v16 = v6 + local_98;
            if (v16 >= v7) {
                v7 = (v16 + 512) & 0xfffffffffffffe00;
                local_78 = v7;
                if (v5 != 0) {
                    v23 = *(ptr_u *)&g_14251f348;
                    v5 = VCALL(v23, 11)(v23, v5, v7) /* likely */;
                } else {
                    v5 = VCALL(v2, 10)(v2, v7, 0) /* likely */;
                }
                local_88 = v5;
            }
            local_68 = 0;
            local_80 = v16;
            if (v5 != 0) {
                *(uint8_t *)(v5 + v16) = 0;
            }
            v18 = (uint64_t)local_58;
        continue_b24:
            memcpy(v5 + v6, v18, local_98) /* likely */;
            v3 = sub_141397690(&local_90);
            v4 = local_90;
            if (v4 >= v1) goto L_b56;
            v6 = v16;
        }
        local_80 = v8;
        local_68 = 0;
        if (v5 != 0) {
            *(uint8_t *)(v5 + v8) = 0;
        }
        memcpy(v5 + v6, local_58, local_98) /* likely */;
        local_90 = local_90 + 5;
    }
L_b56:
    sub_141374510(a3, &local_88);
    if (v5 != 0) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v5) /* likely */;
    }
    return;
}
