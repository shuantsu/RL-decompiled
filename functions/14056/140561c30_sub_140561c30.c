/* sub_140561c30 @ 0x140561c30
 * 1166 bytes, 72 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140561c7a sub_140324c10
 *   0x140561c9d sub_140577db0
 *   0x140561e62 sub_140565ad0
 *   0x140561ed2 sub_140324c10
 *   0x140561ef3 memcpy (import)
 *   0x140561f02 sub_1403c4d50
 *   0x140561f44 sub_140324c10
 *   0x140561f65 memcpy (import)
 *   0x140561f74 sub_1403c4d50
 *   0x140561f97 sub_1403963c0
 *   0x140561faa sub_140324820
 *   0x140561fc0 sub_140324820
 *   0x140561ff4 sub_1402d7bd0
 *   0x140562016 sub_140324c10
 *   0x14056202c memmove (import)
 *   0x14056205c sub_1402d7bd0
 *   0x14056207e sub_140324c10
 *   0x140562094 memmove (import)
 * structure: 34 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bf2c30 u"Spline Path Warning!!! Exceeded maximum path visits while tr..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140561c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140561c30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140561c30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[556];
            uint64_t f0x268_64; /* pointer */
            uint32_t f0x270_32;
            uint8_t _pad_0x274[20];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[20];
            uint64_t f0x2a0_64; /* struct s_140561c30_0 * */
            uint64_t f0x2a8_64;
            uint64_t f0x2b0_64; /* struct s_140561c30_0 * */
            uint64_t f0x2b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[700];
            uint32_t f0x2bc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_0) == 704, "");

struct s_140561c30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_2) == 16, "");

struct s_140561c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[399];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[20];
    uint64_t f0x2a0_64; /* struct s_140561c30_35 * */
    uint64_t f0x2a8_64; /* struct s_140561c30_34 * */
    uint8_t _pad_0x2b0[12];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_32) == 704, "");

struct s_140561c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_33) == 660, "");

struct s_140561c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_34) == 680, "");

struct s_140561c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_35) == 688, "");

struct s_140561c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561c30_36) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140561c30 sub_140561c30 (1166 bytes)
// likely: the result (heuristic)
int32_t sub_140561c30(struct s_140561c30_0 *a1, struct s_140561c30_0 *a2, struct s_140561c30_2 *a3)
{
    uint64_t v1, v5, v7, v16, v18, v21, v23, v26, v28, v29, v34, v35, v36, v40, v41, v42;
    uint32_t v2, v6, v10, v13, v14, v20, v25, v43, v44;
    struct s_140561c30_0 *v3, *v30;
    int32_t v4, v11, v19, v22, v27, v31, v32, v33, v37, v38, v39;
    struct s_140561c30_32 *v8;
    struct s_140561c30_33 *v9;
    float v12;
    struct s_140561c30_34 *v15;
    struct s_140561c30_35 *v17;
    struct s_140561c30_36 *v24;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v1 = a3->f0x0_64;
        if (v1 != 0) {
            a3->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if (a2 != NULL) {
        if (a1 != a2) {
            a1->f0x2b8_64 = 0;
            v2 = 0;
            for (;;) {
                v3 = (struct s_140561c30_0 *)a1->f0x2a0_64;
                shadow_1 = (uint64_t)v3;
                if (v3 != NULL) {
                    v3->f0x2a8_64 = 0;
                }
                a1->f0x2a8_64 = 0;
                a1->f0x2a0_64 = 0;
                if (a1 != a2) {
                    v4 = v2 + 1;
                    if (v4 <= 1024) {
                        if ((int32_t)a1->f0x270_32 < 1) goto continue_b41;
                        v5 = 0;
                        v6 = 0;
                        for (;;) {
                            v7 = a1->f0x268_64 + v5;
                            v8 = *(ptr_u *)(v7 + 8);
                            v9 = *(ptr_u *)v7;
                            if (v8 == NULL || v9 == NULL) goto continue_b40;
                            if ((v8->f0xf8_8 & 0x10) != 0 || (v8->f0x10_64 & 0x2000000000000000) != 0) goto continue_b40;
                            v10 = v8->f0x288_32;
                            if (((uint8_t)v10 & 1) != 0) goto continue_b40;
                            v11 = v9->f0x290_32;
                            if (v11 < 1) {
                                v12 = 0.0f;
                            } else {
                                v12 = *(float_u *)((int64_t)v11 * 28 + v9->f0x288_64 - 28);
                            }
                            local_68 = (uint64_t)a1;
                            *(ptr_u *)local_60 = v8;
                            local_58 = -((int32_t)f32_to_i32_nearest(-0.5f - (v12 + v12)) >> 1);
                            if (v8->f0x2a8_64 != 0 || v8->f0x2a0_64 != 0 || (void *)v3 == v8) {
                                v13 = 1;
                            } else {
                                v13 = 0;
                            }
                            v14 = v10 & 2;
                            if (v14 != 0 || v13 == 1) {
                                if ((int32_t)v8->f0x2bc_32 <= (int32_t)(a1->f0x2bc_32 + 1)) goto continue_b40;
                                if (v14 != 0) {
                                    v8->f0x288_32 = v8->f0x288_32 & 0xfffffffd;
                                }
                                if (v13 == 1) {
                                    v15 = (struct s_140561c30_34 *)v8->f0x2a8_64;
                                    v16 = v8->f0x2a0_64;
                                    if (v15 == NULL) {
                                        shadow_1 = v16;
                                    } else {
                                        v15->f0x2a0_64 = v16;
                                    }
                                    v17 = (struct s_140561c30_35 *)v8->f0x2a0_64;
                                    if (v17 != NULL) {
                                        v17->f0x2a8_64 = v8->f0x2a8_64;
                                        v8->f0x2a0_64 = 0;
                                    }
                                    v8->f0x2a8_64 = 0;
                                }
                            }
                            v18 = sub_140565ad0(&shadow_1, v8, a2, 1, &local_68);
                            v3 = (struct s_140561c30_0 *)shadow_1;
                            if ((uint32_t)v18 == 0) goto continue_b41;
                        continue_b40:
                            v19 = v6 + 1;
                            if (v19 >= (int32_t)a1->f0x270_32) goto continue_b41;
                            v5 = v5 + 16;
                            v6 = v19;
                        }
                    }
                    if (a2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a2 + 72, &local_68);
                        v20 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v21 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v21;
                        v22 = *(uint32_u *)local_60;
                        if (v22 == 0) {
                            v20 = v22;
                        } else {
                            memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                            v20 = *(uint32_u *)local_60;
                        }
                    }
                    v23 = v20 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v24 = (struct s_140561c30_36 *)shadow_0;
                    if (v24->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v24 + 72, &local_78);
                        v25 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v26 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v26;
                        v27 = *(uint32_u *)local_70;
                        if (v27 == 0) {
                            v25 = v27;
                        } else {
                            memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                            v25 = *(uint32_u *)local_70;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Spline Path Warning!!! Exceeded maximum path visits while trying to path from %s to %s, Returning best guess.", v25 != 0 ? local_78 : (uint64_t)&g_141a682c0, v23) /* likely */;
                    *(uint64_u *)local_70 = 0;
                    v28 = local_78;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                        local_78 = 0;
                    }
                    *(uint64_u *)local_60 = 0;
                    v29 = local_68;
                    if (v29 != 0) {
                        sub_140324820(v29) /* likely */;
                    }
                    a2->f0x2b0_64 = (uint64_t)a1;
                }
                v30 = (struct s_140561c30_0 *)shadow_0;
                while (a2 != NULL) {
                    v31 = a3->f0x8_32;
                    v32 = v31 + 1;
                    a3->f0x8_32 = v32;
                    v33 = a3->f0xc_32;
                    if (v32 <= v33) goto continue_b64;
                    v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                    a3->f0xc_32 = v34;
                    v35 = a3->f0x0_64;
                    if (v35 != 0 || (int32_t)v34 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                    }
                continue_b64:
                    v36 = a3->f0x0_64;
                    memmove(v36 + 8, v36, (int64_t)v31 << 3) /* likely */;
                    *(ptr_u *)a3->f0x0_64 = a2;
                    a2 = (struct s_140561c30_0 *)a2->f0x2b0_64;
                    if (a2 == v30) break;
                }
                v37 = a3->f0x8_32;
                v38 = v37 + 1;
                a3->f0x8_32 = v38;
                v39 = a3->f0xc_32;
                if (v38 > v39) {
                    v40 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 8);
                    a3->f0xc_32 = v40;
                    v41 = a3->f0x0_64;
                    if (v41 != 0 || (int32_t)v40 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v41, (uint32_t)(v40 << 3), 8) /* likely */;
                    }
                }
                v42 = a3->f0x0_64;
                memmove(v42 + 8, v42, (int64_t)v37 << 3) /* likely */;
                *(ptr_u *)a3->f0x0_64 = v30;
                v43 = 1;
                break;
            continue_b41:
                a1->f0x288_32 = a1->f0x288_32 | 2;
                if (v3 == NULL) {
                    v43 = 0;
                    break;
                }
                a1 = v3;
                v2 = v4;
            }
            v44 = v43;
        } else {
            sub_140577db0(a3, &shadow_0, 0);
            v44 = 1;
        }
    } else {
        v44 = 0;
    }
    return v44;
}
