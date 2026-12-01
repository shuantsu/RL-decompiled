/* sub_1416fec50 @ 0x1416fec50
 * 925 bytes, 73 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fec62 __chkstk
 *   0x1416fece3 fopen (import)
 *   0x1416fed0d fgets (import)
 *   0x1416fed2d sub_1416f84e0
 *   0x1416fed8e sub_1416ec160
 *   0x1416fedd2 (indirect)
 *   0x1416fedde (indirect)
 *   0x1416fee42 (indirect)
 *   0x1416fee4e (indirect)
 *   0x1416fee75 sub_1416ec160
 *   0x1416fee90 sub_1416ec160
 *   0x1416feea8 sub_1416ec160
 *   0x1416feec9 sub_1416ec160
 *   0x1416feee9 sub_1416ec160
 *   0x1416fef04 sub_1416ec160
 *   0x1416fef29 sub_1416f84e0
 *   0x1416fef4f (indirect)
 *   0x1416fef5d (indirect)
 *   0x1416fef68 fclose (import)
 *   0x1416fef7b __security_check_cookie
 *   0x1416fefbd (indirect)
 *   0x1416fefdc (indirect)
 * structure: 39 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142018610 "password"
 *   0x142031b88 "default"
 *   0x14205fed0 "rt"
 *   0x142064a0c " \t\n"
 *   0x142064a10 "machine"
 *   0x142064a18 "login"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416fec50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fec50 sub_1416fec50 (925 bytes)
// likely: the result (heuristic)
int32_t sub_1416fec50(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v13, *v17, *v21, *v22, *v23, *v25;
    uint64_t v3, v5, v24, v26;
    uint8_t v4, v7, v8, v9, v10, v14, v15, v18, v19;
    uint32_t v6, v16, v20;
    bool v12;
    uint8_t local_10a8;
    uint32_t local_10a4;
    uint32_t local_10a0;
    uint64_t local_1098;
    uint64_t local_1090;
    uint8_t local_1088[8];
    uint64_t local_1080;
    uint64_t local_1078;
    uint64_t local_1070;
    uint64_t local_1068;
    uint8_t local_1058[4096];

    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a3;
    local_1090 = a1;
    local_1078 = a5;
    v3 = a6;
    local_1080 = a4;
    local_1068 = (uint64_t)a3;
    local_1070 = (uint64_t)a2;
    local_10a0 = 1;
    if (v1 == NULL) {
        local_10a8 = 0;
    } else {
        v4 = *(uint8_t *)v1;
        local_10a8 = 1;
        if (v4 == 0) {
            local_10a8 = 0;
        }
    }
    local_10a4 = 0;
    v5 = fopen(v3, "rt") /* likely */;
    local_1098 = v5;
    if (v5 == 0) {
        return 1;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
    continue_b5:
        if (fgets(local_1058, 4096, v5) /* likely */ != 0) {
            v11 = (void *)sub_1416f84e0(local_1058, " \t\n", local_1088);
            v5 = local_1098;
            if (v11 == NULL || *(uint8_t *)v11 == 35) continue;
            for (;;) {
                v12 = v1 == NULL;
                if (!v12 && *(uint8_t *)v1 != 0 && v2 != NULL && *(uint8_t *)v2 != 0) break;
                if (v6 == 0) {
                    if ((uint32_t)sub_1416ec160("machine", v11) != 0) {
                        v6 = 1;
                        goto continue_b55;
                    }
                    if ((uint32_t)sub_1416ec160("default", v11) == 0) goto continue_b55;
                    local_10a0 = 0;
                } else {
                    if (v6 != 1) {
                        if (v6 != 2) goto continue_b55;
                        if (v7 != 0) {
                            if (local_10a8 != 0) {
                                local_10a4 = (uint32_t)sub_1416ec160(v1, v11);
                                v7 = 0;
                                goto continue_b55;
                            }
                            if (!v12) {
                                v13 = v1;
                                do {
                                    v14 = *(uint8_t *)v13;
                                    v15 = *(uint8_t *)(v13 + ((uint64_t)v11 - (uint64_t)v1));
                                    if (v14 != v15) break;
                                    v13 = v13 + 1;
                                } while (v15 != 0);
                                if (v14 == v15) {
                                    v7 = 0;
                                    goto continue_b55;
                                }
                            }
                            if (v8 != 0) {
                                ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
                                v8 = 0;
                            }
                            v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v11) /* likely */;
                            if (v1 == NULL) {
                                v16 = 0xffffffff;
                                goto L_b58;
                            }
                            v8 = 1;
                            v7 = 0;
                            goto continue_b55;
                        }
                        if (v9 == 0) {
                            if ((uint32_t)sub_1416ec160("login", v11) != 0) {
                                v7 = 1;
                                goto continue_b55;
                            }
                            if ((uint32_t)sub_1416ec160("password", v11) != 0) {
                                v9 = 1;
                                goto continue_b55;
                            }
                            if ((uint32_t)sub_1416ec160("machine", v11) == 0) goto continue_b55;
                            local_10a4 = 0;
                            v6 = 1;
                            goto continue_b55;
                        }
                        if (local_10a4 == 0 && local_10a8 != 0) {
                            v9 = 0;
                            goto continue_b55;
                        }
                        if (v2 != NULL) {
                            v17 = v2;
                            do {
                                v18 = *(uint8_t *)v17;
                                v19 = *(uint8_t *)(v17 + ((uint64_t)v11 - (uint64_t)v2));
                                if (v18 != v19) break;
                                v17 = v17 + 1;
                            } while (v19 != 0);
                            if (v18 == v19) {
                                v9 = 0;
                                goto continue_b55;
                            }
                        }
                        if (v10 != 0) {
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
                            v10 = 0;
                        }
                        v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v11) /* likely */;
                        if (v2 == NULL) {
                            v16 = 0xffffffff;
                            goto L_b58;
                        }
                        v10 = 1;
                        v9 = 0;
                        goto continue_b55;
                    }
                    if ((uint32_t)sub_1416ec160(local_1090, v11) == 0) {
                        v6 = 0;
                        goto continue_b55;
                    }
                    local_10a0 = 0;
                }
                v6 = 2;
            continue_b55:
                v11 = (void *)sub_1416f84e0(0, " \t\n", local_1088);
                if (v11 == NULL) {
                    v5 = local_1098;
                    goto continue_b5;
                }
            }
        }
        v20 = local_10a0;
        if (v20 != 0) {
            v16 = v20;
            goto L_b58;
        }
        v21 = (void *)local_1080;
        v22 = (void *)local_1078;
        *(uint8_t *)v21 = v20;
        *(uint8_t *)v22 = v20;
        if (v8 != 0) {
            v23 = (void *)local_1070;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v24) /* likely */;
            }
            *(ptr_u *)v23 = v1;
            *(uint8_t *)v21 = 1;
        }
        if (v10 == 0) {
            v16 = v20;
            break;
        }
        v25 = (void *)local_1068;
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v26) /* likely */;
        }
        *(ptr_u *)v25 = v2;
        *(uint8_t *)v22 = 1;
        v16 = v20;
        break;
    }
    fclose(local_1098) /* likely */;
    return v16;
L_b58:
    if (v8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    }
    if (v10 == 0) {
        fclose(local_1098) /* likely */;
        return v16;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    fclose(local_1098) /* likely */;
    return v16;
}
