/* sub_14090b8c0 @ 0x14090b8c0
 * 1831 bytes, 95 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090b8f3 sub_1408f4b70
 *   0x14090b8ff sub_1408f6250
 *   0x14090b91c sub_14043adc0
 *   0x14090b92f sub_140324820
 *   0x14090b93c sub_14043adc0
 *   0x14090b96c (indirect)
 *   0x14090b98c (indirect)
 *   0x14090b9aa (indirect)
 *   0x14090b9d1 sub_140324c10
 *   0x14090b9ec (indirect)
 *   0x14090ba01 sub_140324820
 *   0x14090ba0e sub_1408f4690
 *   0x14090ba3c (indirect)
 *   0x14090ba56 (indirect)
 *   0x14090ba7c (indirect)
 *   0x14090ba96 (indirect)
 *   0x14090bab4 sub_1407604d0
 *   0x14090bac7 sub_140324820
 *   0x14090bad4 sub_140300940
 *   0x14090bb0f sub_140340df0
 *   0x14090bb1d sub_14033cb60
 *   0x14090bb31 sub_14033cb60
 *   0x14090bb3d sub_140279080
 *   0x14090bb4b sub_14033e710
 *   0x14090bb5d sub_140279080
 *   0x14090bb8b sub_140279080
 *   0x14090bba6 sub_1403488b0
 *   0x14090bbb2 sub_1403488b0
 *   0x14090bbd8 sub_140340df0
 *   0x14090bc1d (indirect)
 *   0x14090bc37 (indirect)
 *   0x14090bc49 sub_1408f63d0
 *   0x14090bc79 sub_1408f8250
 *   0x14090bcc3 (indirect)
 *   0x14090bccd (indirect)
 *   0x14090bcdb (indirect)
 *   0x14090bce9 (indirect)
 *   0x14090bd03 sub_1408f56b0
 *   0x14090bd18 sub_1408f6250
 *   0x14090bda0 sub_140324c10
 *   0x14090bdc1 memcpy (import)
 *   0x14090bdee sub_140324c10
 *   0x14090be0f memcpy (import)
 *   0x14090be1e sub_1403c4d50
 *   0x14090be58 sub_1403963c0
 *   0x14090be6d sub_140324820
 *   0x14090beb9 (indirect)
 *   0x14090bef8 sub_140324c10
 *   0x14090bf19 memcpy (import)
 *   0x14090bf4a sub_140324c10
 *   0x14090bf6b memcpy (import)
 *   0x14090bf7a sub_1403c4d50
 *   0x14090bfb0 sub_1403963c0
 *   0x14090bfc5 sub_140324820
 * structure: 48 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cdfd30 u"Section %d in LOD model %d of object %s doesn't have enough ..."
 *   0x141cdfe70 u"Section %d in LOD model %d of object %s doesn't have enough ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i64@rax sub_14090b8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408ed6b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14090b8c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[452];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[692];
    uint8_t f0x4b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090b8c0_2) == 1209, "");

struct s_14090b8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090b8c0_1) == 116, "");

struct s_14090b8c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[76];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64; /* struct class_1643 * */
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090b8c0_0) == 312, "");

struct s_1408f63d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce3ed8; /* likely: a class, its layout is in types.h */

struct s_1408f56b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408f6250_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14090b8c0 sub_14090b8c0 (1831 bytes)
// likely: the result (heuristic)
uint64_t sub_14090b8c0(struct s_14090b8c0_0 *a1, struct s_14090b8c0_1 *a2, struct s_14090b8c0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v8, v15, v32, v33, v35, v37, v42, v44, v46, v47, v53, v55, v57;
    int32_t v3, v4, v5, v10, v11, v13, v14, v21, v23, v24, v31, v43, v45, v54, v56;
    uint32_t v7, v20, v26, v34, v38, v39, v40, v41, v50, v51, v52;
    void *v9, *v12, *v16, *v17, *v18, *v19, *v22, *v36, *v48, *v49;
    struct s_1408f63d0_0 *v25;
    struct class_141ce3ed8 *v27, *v28, *v29, *v30;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    sub_1408f4b70(a2, a1);
    sub_1408f6250(a2, (void *)a1 + 64);
    if ((int32_t)a2->f0x8_32 <= 685) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_14043adc0(a2, &local_48);
        *(uint64_u *)local_40 = 0;
        v1 = local_48;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    }
    sub_14043adc0(a2, (void *)a1 + 32);
    if ((int32_t)a2->f0x8_32 <= 685) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        VCALL(a2, 6)(a2, 0, 0) /* likely */;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_40, 4) /* likely */;
        } else {
            v2 = (uint64_t)&local_40[3];
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        v5 = *(uint32_u *)local_40;
        v6 = local_48;
        if (a2->f0x18_32 == 0) {
            v7 = v5;
        } else {
            *(uint32_u *)&local_40[4] = v5;
            if (v6 != 0 || v5 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
                local_48 = v6;
                v7 = *(uint32_u *)local_40;
            } else {
                v7 = v5;
            }
        }
        VCALL(a2, 1)(a2, v6, v7) /* likely */;
        *(uint64_u *)local_40 = 0;
        v8 = local_48;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    sub_1408f4690(a2, (void *)a1 + 16);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 80, 4) /* likely */;
    } else {
        v9 = (void *)a1 + 83;
        v10 = 3;
        do {
            VCALL(a2, 1)(a2, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 84, 4) /* likely */;
    } else {
        v12 = (void *)a1 + 87;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    if ((int32_t)a2->f0x8_32 <= 685) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_1407604d0(a2, &local_48);
        *(uint64_u *)local_40 = 0;
        v15 = local_48;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    sub_140300940(a2, (void *)a1 + 48);
    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 805) {
        sub_140340df0((void *)a1 + 328, a2, a3, 0xffffffff, 0);
    } else {
        v16 = (void *)a1 + 416;
        sub_140340df0(v16, a2, a3, 0xffffffff, 0);
        v17 = (void *)sub_14033cb60(v16, 1);
        v18 = (void *)a1 + 328;
        sub_14033cb60(v18, 2);
        v19 = (void *)sub_14033e710(v18, (uint32_t)sub_140279080(v16));
        if ((int32_t)sub_140279080(v16) >= 1) {
            v20 = 0;
            for (;;) {
                *(uint32_u *)v19 = *(uint16_u *)v17;
                v21 = v20 + 1;
                if (v21 < (int32_t)sub_140279080(v16)) {
                    v17 = v17 + 2;
                    v19 = v19 + 4;
                    v20 = v21;
                } else {
                    break;
                }
            }
        }
        sub_1403488b0(v16);
        sub_1403488b0(v18);
        a3 = (struct s_14090b8c0_2 *)shadow_2;
    }
    if (a2->f0x18_32 != 0) {
        a1->f0xa8_32 = (a3->f0x200_32 >> 3) & 1;
    }
    if ((int32_t)a2->f0x8_32 > 708) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 88, 4) /* likely */;
        } else {
            v22 = (void *)a1 + 91;
            v23 = 3;
            do {
                VCALL(a2, 1)(a2, v22, 1) /* likely */;
                v24 = v23 - 1;
                v22 = v22 - 1;
                v23 = v24;
            } while (v23 > -1);
        }
    } else {
        a1->f0x58_32 = 1;
    }
    v25 = (struct s_1408f63d0_0 *)sub_1408f63d0(a2, (void *)a1 + 112);
    if ((int32_t)a2->f0x8_32 >= 710 && (a3->f0x4b8_8 & 2) != 0) {
        if (a2->f0x18_32 == 0) {
            v25 = NULL;
        } else {
            sub_1408f8250((void *)a1 + 240);
            if (a2->f0x18_32 == 0) {
                v25 = NULL;
            } else if (*(uint32_u *)&g_1423c174c == 0) {
                v25 = (struct s_1408f63d0_0 *)1;
            } else {
                v25 = NULL;
            }
        }
        if (a2->f0x1c_32 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x2002) != 0) {
            v26 = 0;
        } else {
            v26 = 1;
        }
        if ((uint32_t)(uint64_t)v25 == 0) {
            if (v26 == 0 && a2->f0x70_32 == v26) goto L_b59;
        }
        v27 = (struct class_141ce3ed8 *)a1->f0x120_64;
        if (v27 != NULL) {
            v27->vt->vf6__purecall(v27, a2) /* likely */;
            v28 = (struct class_141ce3ed8 *)a1->f0x120_64;
            a1->f0x128_64 = v28->vt->vf3__purecall(v28) /* likely */;
            v29 = (struct class_141ce3ed8 *)a1->f0x120_64;
            a1->f0x130_32 = (uint32_t)v29->vt->vf2__purecall(v29) /* likely */;
            v30 = (struct class_141ce3ed8 *)a1->f0x120_64;
            v25 = (struct s_1408f63d0_0 *)v30->vt->vf4__purecall(v30) /* likely */;
            a1->f0x134_32 = (uint32_t)(uint64_t)v25;
        }
    }
L_b59:
    if ((int32_t)a2->f0x8_32 >= 534) {
        v25 = (struct s_1408f63d0_0 *)sub_1408f56b0(a2, (void *)a1 + 312);
    }
    if ((int32_t)a2->f0x8_32 >= 841) {
        v25 = (struct s_1408f63d0_0 *)sub_1408f6250(a2, (void *)a1 + 96);
    }
    if (a2->f0x18_32 == 0) {
        return (uint64_t)v25;
    }
    v31 = a1->f0x8_32 - 1;
    shadow_2 = v31;
    if (v31 < 1) {
        v25 = (struct s_1408f63d0_0 *)(uint64_t)(uint32_t)v31;
    } else {
        v32 = 0;
        v33 = v31;
        v34 = 0;
        v25 = (struct s_1408f63d0_0 *)(uint64_t)(uint32_t)v31;
        do {
            v35 = v32 + a1->f0x0_64;
            v36 = (void *)(v35 + 12);
            if (*(uint8_t *)v36 != 5) {
                v37 = v33;
                goto continue_b79;
            }
            v38 = *(uint32_u *)(v35 + 20) - *(uint32_u *)(v35 + 4);
            v39 = *(uint32_u *)(v35 + 8);
            v40 = v39 * 6;
            if (v40 <= v38) {
                v37 = v33;
                v25 = (struct s_1408f63d0_0 *)(uint64_t)v39;
                goto continue_b79;
            }
            if (a3 != NULL) {
                if (a3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a3 + 72, &local_48);
                    v41 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v42 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v42;
                    v43 = *(uint32_u *)local_40;
                    if (v43 == 0) {
                        v41 = v43;
                    } else {
                        memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
                        v41 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v44 = sub_140324c10(0, 10, 8) /* likely */;
                local_48 = v44;
                v45 = *(uint32_u *)local_40;
                if (v45 == 0) {
                    v41 = v45;
                } else {
                    memcpy(v44, u"None", (int64_t)v45 << 1) /* likely */;
                    v41 = *(uint32_u *)local_40;
                }
            }
            v25 = (struct s_1408f63d0_0 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Section %d in LOD model %d of object %s doesn't have enough indices (%d, while %d are needed) to allow TRISORT_CustomLeftRight mode, resetting to TRISORT_None", v34, shadow_3, v41 != 0 ? local_48 : (uint64_t)&g_141a682c0, v38, v40) /* likely */;
            *(uint64_u *)local_40 = 0;
            v46 = local_48;
            if (v46 != 0) {
                v25 = (struct s_1408f63d0_0 *)sub_140324820(v46) /* likely */;
                local_48 = 0;
            }
            *(uint8_t *)v36 = 0;
            v37 = shadow_2;
        continue_b79:
            v33 = v37 - 1;
            shadow_2 = v33;
            v32 = v32 + 16;
            v34 = v34 + 1;
        } while (v37 != 1);
    }
    v47 = ((int64_t)(int32_t)a1->f0x8_32 << 4) + a1->f0x0_64;
    v48 = (void *)(v47 - 4);
    if (*(uint8_t *)v48 != 5) {
        return (uint64_t)v25;
    }
    v49 = (void *)a1->f0x48_64;
    v25 = (struct s_1408f63d0_0 *)VCALL(v49, 12)(v49, 0) /* likely */;
    v50 = (uint32_t)(uint64_t)v25 - *(uint32_u *)(v47 - 12);
    v51 = *(uint32_u *)(v47 - 8) * 6;
    if (v51 <= v50) {
        return (uint64_t)v25;
    }
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_48);
            v52 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v53 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v53;
            v54 = *(uint32_u *)local_40;
            if (v54 == 0) {
                v52 = v54;
            } else {
                memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                v52 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = (uint64_t)a3;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v55 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v55;
        v56 = *(uint32_u *)local_40;
        if (v56 == 0) {
            v52 = v56;
        } else {
            memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
            v52 = *(uint32_u *)local_40;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Section %d in LOD model %d of object %s doesn't have enough indices (%d, while %d are needed) to allow TRISORT_CustomLeftRight mode, resetting to TRISORT_None", a1->f0x8_32 - 1, shadow_3, v52 != 0 ? local_48 : (uint64_t)&g_141a682c0, v50, v51) /* likely */;
    *(uint64_u *)local_40 = 0;
    v57 = local_48;
    if (v57 == 0) {
        v25 = NULL;
    } else {
        v25 = (struct s_1408f63d0_0 *)sub_140324820(v57) /* likely */;
    }
    *(uint8_t *)v48 = 0;
    return (uint64_t)v25;
}
