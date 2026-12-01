/* sub_140c413b0 @ 0x140c413b0
 * 1511 bytes, 69 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c41414 sub_140c3ed40
 *   0x140c4144e sub_140324c10
 *   0x140c41471 memcpy (import)
 *   0x140c41483 (indirect)
 *   0x140c41498 sub_140324820
 *   0x140c414b3 (indirect)
 *   0x140c414c5 (indirect)
 *   0x140c414d6 (indirect)
 *   0x140c414e2 QueryPerformanceCounter (import)
 *   0x140c41523 (indirect)
 *   0x140c4153f sub_140396550
 *   0x140c41556 (indirect)
 *   0x140c41575 sub_140959a90
 *   0x140c41598 (indirect)
 *   0x140c415b9 sub_140396550
 *   0x140c415ce sub_140324820
 *   0x140c415e0 sub_140c3a990
 *   0x140c415ef QueryPerformanceCounter (import)
 *   0x140c41636 sub_140c3eb80
 *   0x140c41643 sub_140c3e2d0
 *   0x140c41654 (indirect)
 *   0x140c4167a (indirect)
 *   0x140c416b0 (indirect)
 *   0x140c416da (indirect)
 *   0x140c416fc (indirect)
 *   0x140c4171c (indirect)
 *   0x140c41738 sub_140396550
 *   0x140c4175b sub_140c11ff0
 *   0x140c4179e (indirect)
 *   0x140c417bb (indirect)
 *   0x140c417e2 sub_140396550
 *   0x140c41800 sub_140396550
 *   0x140c4184d sub_140324c10
 *   0x140c41873 sub_1402d4220
 *   0x140c4188c sub_140c1b230
 *   0x140c418b6 sub_140396550
 *   0x140c418cb sub_140324820
 *   0x140c418e4 sub_140324820
 *   0x140c418f6 sub_140324820
 *   0x140c418ff sub_140c11ff0
 *   0x140c41916 QueryPerformanceCounter (import)
 *   0x140c41962 sub_140396550
 *   0x140c41975 __security_check_cookie
 * structure: 30 ifs, 1 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d7b8e0 u"FHttpDownload::Tick: Timeout processing request"
 *   0x141d7b9f0 u"HTTP download"
 *   0x141d7ba10 u"FHttpDownload::StateResolved(): Connect() failed [%s]"
 *   0x141d7bac0 u"FHttpDownload::StateConnecting() timed out"
 *   0x141d7bb20 u"FHttpDownload::StateConnecting() connection failed or refuse..."
 *   0x141d7c4d0 u"FHttpDownload::StateReceivingData: Socket error (%s)"
 *   0x141d7c540 u"FHttpDownload::StateReceivingData: Connection to HTTP server..."
 *   0x141d7c5d0 u"FHttpDownload request (%s?%s) completed"
 *   0x141d7c620 u"FHttpDownload::StatePostPayload() failed"
 *   0x141d7c680 u"HTTP POST payload sent, waiting for response"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c413b0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c413b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[48];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[96];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c413b0_0) == 276, "");

struct s_140c413b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c413b0_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c413b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c413b0_33) == 12, "");

struct s_140c413b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c413b0_34) == 12, "");

struct s_140c413b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c413b0_35) == 12, "");

// 0x140c413b0 sub_140c413b0 (1511 bytes)
// likely: that there is no result (heuristic)
void sub_140c413b0(struct s_140c413b0_0 *a1)
{
    uint32_t v1, v12, v21, v37;
    uint64_t v2, v3, v5, v10, v14, v16, v18, v19, v31, v38, v43, v44, v45;
    int32_t v4, v23, v24, v25, v26, v32, v33, v34;
    void *v6, *v7, *v8, *v9, *v11, *v17, *v20, *v22, *v27, *v28, *v29, *v30, *v35, *v36, *v39, *v41;
    int64_t v13;
    struct s_140c413b0_33 *v15;
    struct s_140c413b0_34 *v40;
    struct s_140c413b0_35 *v42;
    float v46;
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[1024];

    v1 = a1->f0x2c_32;
    if (v1 <= 8) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            sub_140c11ff0(a1);
            break;
        case 1:
            break;
        case 2:
            sub_140c3ed40(a1);
            break;
        case 3:
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
            *(uint64_u *)local_458 = 0;
            *(uint32_u *)local_450 = 14;
            *(uint32_u *)&local_450[4] = 14;
            v3 = sub_140324c10(0, 28, 8) /* likely */;
            *(uint64_u *)local_458 = v3;
            v4 = *(uint32_u *)local_450;
            if (v4 != 0) {
                memcpy(v3, u"HTTP download", (int64_t)v4 << 1) /* likely */;
            }
            a1->f0x30_64 = ((fn_t)v2)(*(uint64_u *)&g_14250ade0, local_458) /* likely */;
            *(uint64_u *)local_450 = 0;
            v5 = *(uint64_u *)local_458;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            v6 = (void *)a1->f0x30_64;
            if (v6 == NULL) {
                a1->f0x2c_32 = 0;
            } else {
                VCALL(v6, 21)(v6, 1) /* likely */;
                v7 = (void *)a1->f0x30_64;
                VCALL(v7, 19)(v7, 1) /* likely */;
                v8 = (void *)a1->f0x30_64;
                if ((uint32_t)VCALL(v8, 5)(v8, (void *)a1 + 56) /* likely */ == 0) {
                    v9 = *(ptr_u *)&g_14250ade0;
                    v10 = VCALL(v9, 18)(v9, 0xffffffff) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"FHttpDownload::StateResolved(): Connect() failed [%s]", v10) /* likely */;
                    a1->f0x2c_32 = 0;
                } else {
                    QueryPerformanceCounter(local_458) /* likely */;
                    a1->f0x68_f64 = (double)*(int64_u *)local_458 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                    a1->f0x2c_32 = 4;
                }
            }
            break;
        case 4:
            v11 = (void *)a1->f0x30_64;
            v12 = (uint32_t)VCALL(v11, 16)(v11, 0x140000000) /* likely */;
            if (v12 == 0) {
                QueryPerformanceCounter(local_458) /* likely */;
                if ((double)*(int64_u *)local_458 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > 30.0) {
                    v13 = 789;
                    v14 = (uint64_t)u"FHttpDownload::StateConnecting() timed out";
                    goto L_b46;
                }
            } else if (v12 == 1) {
                sub_140c3a990(a1);
            } else {
                v15 = (struct s_140c413b0_33 *)sub_140959a90((void *)a1 + 112, &local_448, 0);
                if (v15->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = v15->f0x0_64;
                }
                v17 = *(ptr_u *)&g_14250ade0;
                v18 = VCALL(v17, 18)(v17, 0xffffffff) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"FHttpDownload::StateConnecting() connection failed or refused with error (%s) (%s)", v18, v16) /* likely */;
                local_440 = 0;
                v19 = local_448;
                if (v19 == 0) {
                    a1->f0x2c_32 = 0;
                } else {
                    sub_140324820(v19) /* likely */;
                    a1->f0x2c_32 = 0;
                }
            }
            break;
        case 5:
            sub_140c3eb80(a1);
            break;
        case 6:
            sub_140c3e2d0(a1);
            break;
        case 7:
            v20 = (void *)a1->f0x30_64;
            v21 = (uint32_t)VCALL(v20, 16)(v20, 0x140000000) /* likely */;
            if (v21 != 1) {
                if (v21 == 2) {
                    v14 = (uint64_t)u"FHttpDownload::StateReceivingData: Connection to HTTP server failed";
                    v13 = 214;
                    goto L_b46;
                }
            } else {
                v22 = (void *)a1->f0x30_64;
                if ((uint32_t)VCALL(v22, 15)(v22, local_428, 1024, local_458) /* likely */ != 0) {
                    for (;;) {
                        v23 = *(uint32_u *)local_458;
                        if (v23 < 1) break;
                        v24 = a1->f0xd8_32;
                        v25 = v23 < v24 ? v23 : v24;
                        if (v25 < 1) {
                            v26 = v24;
                        } else {
                            v27 = (void *)a1->f0xd0_64;
                            VCALL(v27, 1)(v27, local_428, (uint32_t)v25) /* likely */;
                            a1->f0xd8_32 = a1->f0xd8_32 - v25;
                            v26 = a1->f0xd8_32;
                        }
                        if (v26 < 1) {
                            a1->f0x2c_32 = 9;
                            goto L_b48;
                        }
                        v28 = (void *)a1->f0x30_64;
                        if ((uint32_t)VCALL(v28, 15)(v28, local_428, 1024, local_458) /* likely */ == 0) goto L_b48;
                    }
                    v29 = *(ptr_u *)&g_14250ade0;
                    if ((uint32_t)VCALL(v29, 19)(v29) /* likely */ != 0x2733) {
                        v30 = *(ptr_u *)&g_14250ade0;
                        v31 = VCALL(v30, 18)(v30, 0xffffffff) /* likely */;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateReceivingData: Socket error (%s)", v31) /* likely */;
                        a1->f0x2c_32 = 0;
                    }
                }
            }
            break;
        case 8:
            v32 = a1->f0x110_32;
            v33 = a1->f0x108_32 - v32;
            v34 = v33 < 4097 ? v33 : 4096;
            if (v34 < 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"HTTP POST payload sent, waiting for response") /* likely */;
                a1->f0x2c_32 = 5;
            } else {
                *(uint32_u *)local_458 = 0;
                v35 = (void *)a1->f0x30_64;
                if ((uint32_t)VCALL(v35, 13)(v35, v32 + a1->f0x100_64, (uint32_t)v34, local_458) /* likely */ == 0) {
                    v36 = *(ptr_u *)&g_14250ade0;
                    v37 = (uint32_t)VCALL(v36, 19)(v36) /* likely */;
                    if (v37 != 0x2733 && v37 != 0x2747) {
                        v14 = (uint64_t)u"FHttpDownload::StatePostPayload() failed";
                        v13 = 214;
                        goto L_b46;
                    }
                } else {
                    a1->f0x110_32 = a1->f0x110_32 + *(uint32_u *)local_458;
                }
            }
            break;
        default:
            __unreachable();
        }
    }
L_b48:
    if (a1->f0x2c_32 == 9) {
        if (a1->f0xf0_32 == 0) {
            v38 = (uint64_t)&g_141a682c0;
        } else {
            v38 = a1->f0xe8_64;
        }
        *(uint64_u *)local_458 = 0;
        *(uint32_u *)local_450 = 2;
        *(uint32_u *)&local_450[4] = 2;
        v39 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        *(ptr_u *)local_458 = v39;
        *(uint32_u *)v39 = 47;
        v40 = (struct s_140c413b0_34 *)sub_1402d4220(local_458, &local_448, (void *)a1 + 152);
        if (v40->f0x8_32 == 0) {
            v41 = (void *)&g_141a682c0;
        } else {
            v41 = (void *)v40->f0x0_64;
        }
        v42 = (struct s_140c413b0_35 *)sub_140c1b230(&local_438, v41);
        if (v42->f0x8_32 == 0) {
            v43 = (uint64_t)&g_141a682c0;
        } else {
            v43 = v42->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload request (%s\?%s) completed", v43, v38) /* likely */;
        local_430 = 0;
        v44 = local_438;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
            local_438 = 0;
        }
        local_440 = 0;
        v45 = local_448;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
            local_448 = 0;
        }
        if (v39 != NULL) {
            sub_140324820(v39) /* likely */;
        }
        sub_140c11ff0(a1);
    }
    v46 = a1->f0x20_f32;
    if (v46 > 0.0f) {
        QueryPerformanceCounter(local_458, v46) /* likely */;
        if ((double)*(int64_u *)local_458 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x20_32)) && a1->f0x2c_32 != 9) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::Tick: Timeout processing request") /* likely */;
            a1->f0x2c_32 = 0;
        }
    }
    return;
L_b46:
    sub_140396550(*(uint64_u *)&g_1422b1420, v13, v14) /* likely */;
    a1->f0x2c_32 = 0;
    goto L_b48;
}
