/* sub_140e3d290 @ 0x140e3d290
 * 1872 bytes, 101 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3d2bd sub_1403b2ec0
 *   0x140e3d2f2 sub_140324c10
 *   0x140e3d313 memcpy (import)
 *   0x140e3d322 sub_1403c4d50
 *   0x140e3d34b sub_140396550
 *   0x140e3d35e sub_140324820
 *   0x140e3d380 (indirect)
 *   0x140e3d394 sub_1402ee560
 *   0x140e3d3c2 sub_140396550
 *   0x140e3d3d5 sub_140324820
 *   0x140e3d3fe sub_140e57140
 *   0x140e3d421 (indirect)
 *   0x140e3d440 (indirect)
 *   0x140e3d450 (indirect)
 *   0x140e3d469 sub_1403a51f0
 *   0x140e3d49f sub_140324c10
 *   0x140e3d4b4 memcpy (import)
 *   0x140e3d4d9 sub_140324c10
 *   0x140e3d50a sub_1403963c0
 *   0x140e3d52a sub_1402ea820
 *   0x140e3d535 sub_140e5c110
 *   0x140e3d548 sub_140324820
 *   0x140e3d58a sub_140e363c0
 *   0x140e3d5b0 sub_140e31f80
 *   0x140e3d5e7 sub_140324c10
 *   0x140e3d608 memcpy (import)
 *   0x140e3d617 sub_1403c4d50
 *   0x140e3d64a sub_140396550
 *   0x140e3d65d sub_140324820
 *   0x140e3d673 sub_140324820
 *   0x140e3d689 sub_140324820
 *   0x140e3d69e sub_140e363c0
 *   0x140e3d6de sub_140324c10
 *   0x140e3d6ff memcpy (import)
 *   0x140e3d70e sub_1403c4d50
 *   0x140e3d73c sub_140396550
 *   0x140e3d74f sub_140324820
 *   0x140e3d765 sub_140324820
 *   0x140e3d777 sub_140e718e0
 *   0x140e3d7c0 sub_1403963c0
 *   0x140e3d7db sub_1402ea820
 *   0x140e3d7e6 sub_140e5c110
 *   0x140e3d803 sub_140e3a8b0
 *   0x140e3d81c sub_1403a4e40
 *   0x140e3d866 sub_1403963c0
 *   0x140e3d881 sub_1402ea820
 *   0x140e3d88c sub_140e5c110
 *   0x140e3d8a1 sub_140324820
 *   0x140e3d8bc sub_140e3a8b0
 *   0x140e3d8f5 sub_1403963c0
 *   0x140e3d911 sub_1402ea820
 *   0x140e3d91c sub_140e5c110
 *   0x140e3d92e sub_140324820
 *   0x140e3d95d sub_1403963c0
 *   0x140e3d978 sub_1402ea820
 *   0x140e3d983 sub_140e5c110
 *   0x140e3d9b9 (indirect)
 * structure: 50 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e547a8 u"%s is cancelled"
 *   0x141e547d0 u"%s received connection reset, resending"
 *   0x141e54820 u"Unable to uncompress web request"
 *   0x141e54868 u"%s RECV: %d %s"
 *   0x141e548b0 u"%s RECV: (%s) %d %s"
 *   0x141e548d8 u"not available in your country"
 *   0x141e54ac0 u"SetError() called with NULL InErrorType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512678 g_142512678 read 8
 *   0x1425131e0 g_1425131e0 read 8
 * interface:
 *   signature: void sub_140e3d290(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e3d290_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[36];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[27];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[32];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_0) == 192, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3d290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_32) == 12, "");

struct s_140e3d290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_33) == 152, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3d290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_34) == 136, "");

struct s_140e5c110_1; /* likely: accessed elsewhere (types.h) */

struct s_140e3d290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_35) == 12, "");

struct s_140e3d290_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_36) == 12, "");

struct s_140e3d290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_37) == 200, "");

struct s_140e3d290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_38) == 136, "");

struct s_140e3d290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_39) == 480, "");

struct s_140e3d290_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_40) == 136, "");

struct s_140e3d290_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_41) == 152, "");

struct s_140e3d290_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_42) == 136, "");

struct s_140e3d290_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_43) == 192, "");

struct s_140e3d290_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3d290_44) == 136, "");

// 0x140e3d290 sub_140e3d290 (1872 bytes)
// likely: that there is no result (heuristic)
void sub_140e3d290(struct s_140e3d290_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    struct s_140e3d290_32 *v2;
    uint64_t v3, v4, v12, v14, v16, v18, v20, v21, v23, v25, v26, v28, v30, v31, v32, v34, v38, v43, v45;
    bool v5, v22;
    uint32_t v6, v7, v8, v11, v17, v27, v42;
    struct s_1402ea820_0 *v9;
    int32_t v10, v13, v19, v29, v44;
    struct s_140e3d290_36 *v15;
    struct s_140e3d290_35 *v24;
    struct s_1402ea820_0 *v33;
    void *v35, *v39, *v40;
    struct s_1402ea820_0 *v36;
    struct s_1402ea820_0 *v37;
    struct s_1402ea820_0 *v41;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2ec0(a1);
    v1 = a1->f0x60_32;
    if ((v1 & 0x40) == 0) {
        if ((v1 & 0x20) == 0 && a3 != NULL) {
            if ((uint32_t)VCALL(a3, 85)(a3) /* likely */ == 911) {
                v2 = (struct s_140e3d290_32 *)sub_1402ee560(a1, &local_58);
                if (v2->f0x8_32 == 0) {
                    v3 = (uint64_t)&g_141a682c0;
                } else {
                    v3 = v2->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"%s received connection reset, resending", v3) /* likely */;
                *(uint64_u *)local_50 = 0;
                v4 = local_58;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                a1->f0x60_32 = a1->f0x60_32 | 0x20;
                a1->f0x64_8 = 0;
                local_48 = 0;
                local_40 = 0;
                local_38 = 0;
                local_30 = 0;
                sub_140e57140(a1, (void *)a1 + 104, &local_48) /* likely */;
                return;
            }
        }
        a1->f0x80_64 = (uint64_t)a3;
        v5 = a3 == NULL;
        if (v5) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = (uint32_t)VCALL(a3, 85)(a3) /* likely */;
            VCALL(a3, 84)(a3, (void *)a1 + 168) /* likely */;
            if ((uint32_t)VCALL(a3, 87)(a3) /* likely */ != 0) {
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                if ((uint32_t)sub_1403a51f0((void *)a1 + 168, &local_68) == 0) {
                    v9 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 144);
                    if (a1->f0x64_8 != 3) {
                        if (v9 == NULL) {
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType") /* likely */;
                            v9 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
                        }
                        sub_140e5c110(a1, sub_1402ea820(v9, u"Unable to uncompress web request", 0xffffffff));
                    }
                } else if ((void *)&a1->f0xa8_64 != &local_68) {
                    v10 = *(uint32_u *)local_60;
                    a1->f0xb0_32 = 0;
                    v11 = a1->f0xb4_32;
                    if (v10 < 1) {
                        if (v11 != 0) {
                            a1->f0xb4_32 = 0;
                            v12 = a1->f0xa8_64;
                            if (v12 != 0) {
                                a1->f0xa8_64 = sub_140324c10(v12, 0, 8) /* likely */;
                            }
                        }
                    } else {
                        if (v11 == (uint32_t)v10) {
                            v13 = v10;
                        } else {
                            a1->f0xb4_32 = v10;
                            a1->f0xa8_64 = sub_140324c10(a1->f0xa8_64, (uint32_t)v10, 8) /* likely */;
                            v13 = *(uint32_u *)local_60;
                        }
                        memcpy(a1->f0xa8_64, local_68, (int64_t)v13) /* likely */;
                        a1->f0xb0_32 = *(uint32_u *)local_60;
                    }
                }
                *(uint64_u *)local_60 = 0;
                v14 = local_68;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                }
            }
            if (v8 == 200 || v8 == 204 || v8 == 304) {
                v7 = 1;
                v6 = v8;
            } else {
                v6 = v8;
                v7 = 0;
            }
        }
        if ((a1->f0x60_8 & 0x10) != 0) {
            v15 = (struct s_140e3d290_36 *)sub_140e363c0(a1, &local_48, v6);
            if (v15->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v15->f0x0_64;
            }
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_78);
                v17 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v18 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v18;
                v19 = *(uint32_u *)local_70;
                if (v19 == 0) {
                    v17 = v19;
                } else {
                    memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                    v17 = *(uint32_u *)local_70;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s RECV: %d %s", v17 != 0 ? local_78 : (uint64_t)&g_141a682c0, v6, v16) /* likely */;
            *(uint64_u *)local_70 = 0;
            v20 = local_78;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_78 = 0;
            }
            local_40 = 0;
            v21 = local_48;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            if (v7 != 0) {
                v22 = a1->f0xb8_64 == 0;
                goto L_b99;
            }
            v23 = (uint64_t)&g_141a682c0;
        } else {
            if (v7 != 0) {
                v22 = a1->f0xb8_64 == 0;
                goto L_b99;
            }
            v24 = (struct s_140e3d290_35 *)sub_140e363c0(a1, &local_48, v6);
            if (v24->f0x8_32 == v7) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = v24->f0x0_64;
            }
            sub_140e31f80(&local_58, (void *)a1 + 104, 0);
            v26 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_78);
                v27 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v28 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v28;
                v29 = *(uint32_u *)local_70;
                if (v29 == 0) {
                    v27 = v29;
                } else {
                    memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                    v27 = *(uint32_u *)local_70;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s RECV: (%s) %d %s", v27 != 0 ? local_78 : (uint64_t)&g_141a682c0, v26, v6, v25) /* likely */;
            *(uint64_u *)local_70 = 0;
            v30 = local_78;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v31 = local_58;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_58 = 0;
            }
            local_40 = 0;
            v32 = local_48;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            v23 = (uint64_t)&g_141a682c0;
        }
        if ((uint32_t)sub_140e718e0(a1) == 0) {
            v33 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 184);
            if (a1->f0x64_8 == 3) {
                v22 = a1->f0xb8_64 == 0;
            } else {
                if (v33 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType") /* likely */;
                    v33 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
                }
                sub_140e5c110(a1, sub_1402ea820(v33, 0, 0xffffffff));
                v22 = a1->f0xb8_64 == 0;
            }
        } else {
            if (!v5) {
                if (v6 != 404) {
                    if (v6 == 403) {
                        sub_140e3a8b0(a1, &local_78);
                        v34 = sub_1403a4e40(*(uint32_u *)local_70 != 0 ? local_78 : v23, u"not available in your country");
                        v35 = (void *)local_78;
                        if (v34 == 0 || (uint32_t)((v34 - (*(uint32_u *)local_70 != 0 ? (uint64_t)v35 : v23)) >> 1) != 0) {
                            v36 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 472);
                            if (a1->f0x64_8 != 3) {
                                if (v36 == NULL) {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType") /* likely */;
                                    v36 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
                                }
                                sub_140e5c110(a1, sub_1402ea820(v36, 0, 403));
                                v35 = (void *)local_78;
                            }
                        }
                        *(uint64_u *)local_70 = 0;
                        if (v35 != NULL) {
                            sub_140324820(v35) /* likely */;
                        }
                    }
                } else {
                    v37 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 192);
                    if (a1->f0x64_8 != 3) {
                        if (v37 == NULL) {
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType") /* likely */;
                            v37 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
                        }
                        sub_140e5c110(a1, sub_1402ea820(v37, 0, 404));
                    }
                }
            }
            v38 = a1->f0xb8_64;
            if (v38 != 0) {
                v22 = v38 == 0;
            } else {
                sub_140e3a8b0(a1, &local_58);
                v39 = (void *)local_58;
                v40 = (void *)(*(uint32_u *)local_50 != 0 ? (uint64_t)v39 : v23);
                v41 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 144);
                if (a1->f0x64_8 != 3) {
                    if (v41 == NULL) {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType", __noarg, v41) /* likely */;
                        v41 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
                    }
                    sub_140e5c110(a1, sub_1402ea820(v41, v40, v6));
                    v39 = (void *)local_58;
                }
                *(uint64_u *)local_50 = 0;
                if (v39 == NULL) {
                    v22 = a1->f0xb8_64 == 0;
                } else {
                    sub_140324820(v39) /* likely */;
                    v22 = a1->f0xb8_64 == 0;
                }
            }
        }
    L_b99:
        a1->f0x64_8 = !v22 + 2;
        shadow_0 = (uint64_t)a1;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_1425131e0, (void *)a1 + 192, &shadow_0, 0) /* likely */;
    } else {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_78);
            v42 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v43 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v43;
            v44 = *(uint32_u *)local_70;
            if (v44 == 0) {
                v42 = v44;
            } else {
                memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                v42 = *(uint32_u *)local_70;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"%s is cancelled", v42 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_70 = 0;
        v45 = local_78;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
    }
    return;
}
