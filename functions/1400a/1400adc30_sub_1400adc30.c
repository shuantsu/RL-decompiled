/* sub_1400adc30 @ 0x1400adc30
 * 1579 bytes, 78 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ae290, unwind sub_1400ae340, unwind sub_1400ae440, unwind sub_1400ae540, unwind sub_1400ae570, unwind sub_1400ae5a0
 * calls:
 *   0x1400adca1 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400addd5 sub_140092130
 *   0x1400addf6 sub_1400be1b0
 *   0x1400ade4b sub_1400be1b0
 *   0x1400adf4e sub_140092130
 *   0x1400ae00c sub_1400ae5d0
 *   0x1400ae037 sub_1400be1b0
 *   0x1400ae044 sub_1400be1b0
 *   0x1400ae0be free (import)
 *   0x1400ae17a free (import)
 *   0x1400ae23a free (import)
 * structure: 45 ifs, 0 switches, 14 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141fff900 "0123456789ABCDEF"
 *   0x141fff920 "0123456789abcdef"
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: i64@rax sub_1400adc30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400adc30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400adc30_1) == 44, "");

struct s_1400adc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400adc30_32) == 8, "");

// 0x1400adc30 sub_1400adc30 (1579 bytes)
// likely: the result (heuristic)
uint64_t sub_1400adc30(void *a1, struct s_1400adc30_1 *a2)
{
    uint64_t v1, v6, v7, v10, v12, v13, v14, v15, v20, v21, v22, v23, v26, v27, v31, v32, v34, v38, v39,
        v40, v41, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v57, v58;
    uint32_t v2, v3, v4, v8, v17, v18, v19, v24, v25, v28, v29, v30, v35, v36;
    uint8_t v5;
    void *v9, *v11, *v16, *v37, *v42, *v48, *v49, *v55, *v56;
    uint128_t v33;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = *(int32_u *)(*(uint64_u *)a1 + 4);
    v2 = *(uint32_u *)(a1 + v1 + 24) & 0xe00;
    if (v2 == 1024) {
        v3 = (v1 & 0xffffffffffffff00) | 111;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | 46;
    }
    v4 = v2 != 2048 ? (uint32_t)((uint64_t)(v2 != 1024) << 1) + 8 : 16;
    if (v2 == 2048) {
        v5 = 104;
    } else {
        v5 = v3;
    }
    local_49 = v5;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_88, a2);
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_b8 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_a8 = 0x1fffffffffffffff;
    *(uint64_u *)&local_a8[8] = 2;
    v6 = sub_140092130(16) /* likely */;
    local_98 = v6;
    local_90 = 0;
    *(uint128_u *)v6 = 0;
    if (a2->f0x28_32 != 1) {
        v7 = __clobbered_rdx;
    } else {
        sub_1400be1b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 45) /* likely */;
        v8 = local_60;
        if (v8 == 1) {
            v7 = __clobbered_rdx;
            local_60 = 1 - v8;
        } else {
            v9 = (void *)local_68;
            if (*(uint64_u *)v9 == 0) {
                v7 = *(uint64_u *)&local_78[8];
                while (v7 != 0) {
                    v10 = v7 - 1;
                    if (*(uint64_u *)(v9 + (v7 << 3) - 8) != 0) {
                        if ((uint32_t)v10 != -1) {
                            local_60 = 1 - v8;
                            v7 = v10;
                            break;
                        }
                        v7 = v10;
                        break;
                    }
                    v7 = v10;
                }
            } else {
                v7 = __clobbered_rdx;
                local_60 = 1 - v8;
            }
        }
        if (a2->f0x28_32 == 1) goto L_b17;
    }
    v11 = (void *)a2->f0x20_64;
    if (*(uint64_u *)v11 == 0) {
        v12 = a2->f0x18_64;
        for (;;) {
            if (v12 == 0) {
                sub_1400be1b0(a1, (v7 & 0xffffffffffffff00) | 48) /* likely */;
                goto L_b17;
            }
            v13 = v12 - 1;
            if (*(uint64_u *)(v11 + (v12 << 3) - 8) == 0) {
                v12 = v13;
            } else {
                break;
            }
        }
        if ((uint32_t)v13 == -1) {
            sub_1400be1b0(a1, (v7 & 0xffffffffffffff00) | 48) /* likely */;
        }
    }
L_b17:
    v14 = (*(uint8_t *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 24) & 4) == 0 ? (uint64_t)"0123456789abcdef" : (uint64_t)"0123456789ABCDEF";
    v15 = a2->f0x18_64;
    v16 = (void *)a2->f0x20_64;
    v17 = -((uint32_t)v15 << 6);
    for (;;) {
        if (v15 == 0) {
            v18 = 0;
            break;
        }
        v19 = v17 + 64;
        v20 = v15 - 1;
        if (*(uint64_u *)(v16 + (v15 << 3) - 8) != 0) {
            if ((uint32_t)v20 == -1) {
                v18 = 0;
                break;
            }
            v21 = *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v20 << 3));
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = 0;
                v22 = 64;
                do {
                    v24 = v23 + v22;
                    v25 = v24 >> 1;
                    if (v21 >> ((uint8_t)(v24 >> 1) & 0x3f) == 0) {
                        v22 = v25;
                    } else {
                        v23 = v25;
                    }
                } while ((uint32_t)v22 - (uint32_t)v23 > 1);
            }
            v18 = (uint32_t)v22 - v19;
            break;
        }
        v15 = v20;
        v17 = v19;
    }
    v26 = 0;
    v27 = 32;
    do {
        v28 = v26 + v27;
        v29 = v28 >> 1;
        if (v4 >> ((uint8_t)(v28 >> 1) & 0x1f) == 0) {
            v27 = v29;
        } else {
            v26 = v29;
        }
    } while ((uint32_t)v27 - (uint32_t)v26 > 1);
    v30 = v18 / ((uint32_t)v27 > 1 ? (uint32_t)(v27 - 1) : 1);
    v31 = v30 + 1;
    local_c0 = v31;
    if (v30 == -1) {
        local_58 = 0;
    } else {
        local_58 = sub_140092130(v31) /* likely */;
    }
    if (local_60 != 1) {
        v32 = 0;
        goto L_b41;
    }
    v32 = 0;
    do {
    L_b47:
        sub_1400ae5d0(&local_c8, &local_b8, &local_88, v4);
        *(uint8_t *)(local_58 + (uint32_t)v32) = *(uint8_t *)(v14 + local_c8);
        v33 = *(uint128_u *)local_78;
        *(uint128_u *)local_78 = *(uint128_u *)local_a8;
        *(uint128_u *)local_a8 = v33;
        v34 = local_68;
        local_68 = local_98;
        local_98 = v34;
        v35 = local_60;
        v36 = local_90;
        local_60 = v36;
        local_90 = v35;
        v32 = (uint32_t)v32 + 1;
    } while (v36 == 1);
L_b41:
    v37 = (void *)local_68;
    if (*(uint64_u *)v37 != 0) goto L_b47;
    v38 = *(uint64_u *)&local_78[8];
    while (v38 != 0) {
        v39 = v38 - 1;
        if (*(uint64_u *)(v37 + (v38 << 3) - 8) != 0) {
            if ((uint32_t)v38 == 0) {
                v38 = v39;
                break;
            }
            goto L_b47;
        }
        v38 = v39;
    }
    for (;;) {
        if ((uint32_t)v32 == 0) break;
        v32 = (uint32_t)v32 - 1;
        sub_1400be1b0(a1, *(uint8_t *)(local_58 + v32)) /* likely */;
        v38 = __clobbered_rdx;
    }
    v40 = sub_1400be1b0(a1, (v38 & 0xffffffffffffff00) | local_49) /* likely */;
    v41 = local_c0;
    if ((uint32_t)v41 != 0) {
        v42 = (void *)(local_58 + v41);
        v43 = v41 & 7;
        v44 = v41;
        while (v43 != 0) {
            v44 = v44 - 1;
            v42 = v42 - 1;
            *(uint8_t *)v42 = 0;
            v43 = v43 - 1;
        }
        if (v41 - 1 >= 7) {
            do {
                *(uint8_t *)(v42 - 1) = 0;
                *(uint8_t *)(v42 - 2) = 0;
                *(uint8_t *)(v42 - 3) = 0;
                *(uint8_t *)(v42 - 4) = 0;
                *(uint8_t *)(v42 - 5) = 0;
                *(uint8_t *)(v42 - 6) = 0;
                *(uint8_t *)(v42 - 7) = 0;
                v42 = v42 - 8;
                *(uint8_t *)v42 = 0;
                v44 = v44 - 8;
            } while (v44 != 0);
        }
    }
    free(local_58) /* likely */;
    local_b8 = (uint64_t)&g_141fff7e0;
    v45 = *(uint64_u *)local_a8;
    v46 = *(uint64_u *)&local_a8[8];
    v47 = v45 < v46 ? v45 : v46;
    v48 = (void *)local_98;
    if (v47 != 0) {
        v49 = v48 + (v47 << 3);
        v50 = v47 & 7;
        v51 = v47;
        while (v50 != 0) {
            v51 = v51 - 1;
            v49 = v49 - 8;
            *(uint64_u *)v49 = 0;
            v50 = v50 - 1;
        }
        if (v47 - 1 >= 7) {
            do {
                *(uint64_u *)(v49 - 8) = 0;
                *(uint64_u *)(v49 - 16) = 0;
                *(uint64_u *)(v49 - 24) = 0;
                *(uint64_u *)(v49 - 32) = 0;
                *(uint64_u *)(v49 - 40) = 0;
                *(uint64_u *)(v49 - 48) = 0;
                *(uint64_u *)(v49 - 56) = 0;
                v49 = v49 - 64;
                *(uint64_u *)v49 = 0;
                v51 = v51 - 8;
            } while (v51 != 0);
        }
    }
    free(v48) /* likely */;
    local_88 = (uint64_t)&g_141fff7e0;
    v52 = *(uint64_u *)local_78;
    v53 = *(uint64_u *)&local_78[8];
    v54 = v52 < v53 ? v52 : v53;
    v55 = (void *)local_68;
    if (v54 == 0) {
        free(v55) /* likely */;
        return v40;
    }
    v56 = v55 + (v54 << 3);
    v57 = v54 & 7;
    v58 = v54;
    while (v57 != 0) {
        v58 = v58 - 1;
        v56 = v56 - 8;
        *(uint64_u *)v56 = 0;
        v57 = v57 - 1;
    }
    if (v54 - 1 >= 7) {
        do {
            *(uint64_u *)(v56 - 8) = 0;
            *(uint64_u *)(v56 - 16) = 0;
            *(uint64_u *)(v56 - 24) = 0;
            *(uint64_u *)(v56 - 32) = 0;
            *(uint64_u *)(v56 - 40) = 0;
            *(uint64_u *)(v56 - 48) = 0;
            *(uint64_u *)(v56 - 56) = 0;
            v56 = v56 - 64;
            *(uint64_u *)v56 = 0;
            v58 = v58 - 8;
        } while (v58 != 0);
    }
    free(v55) /* likely */;
    return v40;
}
