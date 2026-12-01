/* sub_140fe9690 @ 0x140fe9690
 * 2117 bytes, 128 blocks, 573 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe96d0 EnterCriticalSection (import)
 *   0x140fe9706 sub_141050da0
 *   0x140fe9720 LeaveCriticalSection (import)
 *   0x140fe973c LeaveCriticalSection (import)
 *   0x140fe9777 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe9817 sub_140fe4300
 *   0x140fe986d sub_140fe4830
 *   0x140fe9885 sub_140fe4940
 *   0x140fe98af sub_140fe4830
 *   0x140fe98ec sub_140feb540
 *   0x140fe9927 sub_140fe4360
 *   0x140fe9995 sub_140feb770
 *   0x140fe99a8 sub_140fec3c0
 *   0x140fe99bb sub_140febe80
 *   0x140fe9a07 sub_140feaeb0
 *   0x140fe9a1b sub_140fe4960
 *   0x140fe9a48 sub_140fe46f0
 *   0x140fe9a5d sub_140fe47d0
 *   0x140fe9a8c void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fe9ac6 sub_140fe4360
 *   0x140fe9b49 EnterCriticalSection (import)
 *   0x140fe9b5a sub_140fed730
 *   0x140fe9b95 sub_140fe7bb0
 *   0x140fe9ba4 LeaveCriticalSection (import)
 *   0x140fe9bc4 sub_140fece70
 *   0x140fe9bcc LeaveCriticalSection (import)
 *   0x140fe9c05 sub_140fee590
 *   0x140fe9c5f sub_140fe45e0
 *   0x140fe9c8d sub_140fe45e0
 *   0x140fe9caf sub_140fe45e0
 *   0x140fe9ccc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe9cef sub_140fe45e0
 *   0x140fe9d1a sub_140ff6b60
 *   0x140fe9d24 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe9d52 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe9de4 sub_140fe4960
 *   0x140fe9e1b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe9e36 sub_140fe45e0
 *   0x140fe9e4a sub_140fe46f0
 *   0x140fe9e5d sub_140fe47d0
 *   0x140fe9e84 sub_140fec240
 *   0x140fe9e94 sub_140feb6c0
 *   0x140fe9ea1 sub_140fea2e0
 *   0x140fe9eba sub_140fe4300
 * structure: 65 ifs, 0 switches, 5 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bd8 g_142517bd8 read 8
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: i32@rax sub_140fe9690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feaeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe9690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9690_1) == 68, "");

struct s_140fe9690_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9690_32) == 108, "");

struct s_140fe9690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9690_33) == 24, "");

// 0x140fe9690 sub_140fe9690 (2117 bytes)
// likely: the result (heuristic)
int32_t sub_140fe9690(struct s_140feaeb0_0 *a1, struct s_140fe9690_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v5, v8, v10, v11, v12, v15, v18, v19, v22, v23, v24, v26, v27, v31, v33, v34,
        v35, v36, v38, v42, v43, v46, v48, v56, v57, v58;
    uint64_t v4, v14, v20, v28, v29, v30, v32, v37, v45, v47, v52, v53;
    struct s_140fe9690_32 *v6, *v13, *v25, *v41, *v44, *v49, *v50;
    uint8_t v7, v9, v16, v21;
    void *v17, *v54;
    int32_t v39, v40;
    bool v51;
    struct s_140fe9690_33 *v55;
    uint32_t local_a8;
    uint16_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    local_a8 = v1;
    v2 = a4;
    EnterCriticalSection(&g_142518d00) /* likely */;
    v3 = a2->f0x30_32;
    local_80 = v3;
    if (v3 != 2) {
        v4 = 0;
    } else {
        v4 = a2->f0x38_64;
    }
    v5 = a2->f0x4_32;
    *(uint32_u *)&local_98[4] = v5;
    *(uint32_u *)local_98 = v1;
    local_90 = v4;
    v6 = (struct s_140fe9690_32 *)sub_141050da0((void *)a1 + 160, local_98);
    if (v6 != NULL && (v6->f0x60_8 & 1) != 0) {
        LeaveCriticalSection(&g_142518d00) /* likely */;
        return 69;
    }
    LeaveCriticalSection(&g_142518d00) /* likely */;
    if (v6 != NULL) {
        v7 = a5;
        *(ptr_u *)a3 = v6;
        if (v7 == 0) {
            v8 = 1;
        } else {
            v6->f0x68_32 = v6->f0x68_32 + 1;
            v8 = 1;
        }
    } else {
        if (shadow_3 != 0) {
            v9 = 0;
            if (a5 == 0) {
                v10 = 0;
                v11 = 1;
                v12 = 0;
            } else {
                v10 = 0;
                v11 = 1;
                v12 = 1;
            }
        } else {
            v9 = 1;
            v10 = 1;
            v11 = 0;
            v12 = 0;
        }
        v13 = (struct s_140fe9690_32 *)AK__MemoryMgr__Malloc(0, 112) /* likely */;
        if (v13 != NULL) {
            if (a2->f0x30_32 != 2) {
                v14 = 0;
            } else {
                v14 = a2->f0x38_64;
            }
            v15 = a2->f0x8_32;
            v13->f0x8_64 = v14;
            v13->f0x18_64 = 0;
            v13->f0x20_64 = 0;
            v13->f0x28_32 = 0;
            v13->f0x2c_8 = 0;
            v13->f0x30_64 = 0;
            v13->f0x38_64 = 0;
            v13->f0x40_64 = 0;
            v13->f0x48_64 = 0;
            v13->f0x50_64 = 0;
            v16 = v13->f0x60_8 & 0xfe;
            v13->f0x0_32 = v15;
            v13->f0x4_32 = v5;
            v13->f0x58_32 = v10;
            v13->f0x60_8 = (v16 | v9) & 0xf1;
            v13->f0x5c_32 = v11;
            v13->f0x64_32 = 16;
            v13->f0x68_32 = v12;
        }
        a3 = (void *)shadow_2;
        v2 = shadow_3;
        *(ptr_u *)a3 = v13;
        v8 = v13 != NULL ? (uint32_t)1 : 52;
    }
    v17 = (void *)a1 + 8;
    sub_140fe4300(v17);
    v18 = a2->f0x30_32;
    v19 = v18 - 2;
    local_9c = v19 < 2;
    if (v5 - 1 < 29 || v5 > 31) {
        v8 = 100;
    } else if (v8 == 1) {
        if (v2 == 0) {
            if (v18 == v8) {
                v8 = (uint32_t)sub_140fe4830(v17, 0, local_a8, 0, v5, a2->f0x28_64, (uint8_t)v8);
                goto L_b31;
            }
            if (v19 <= 1) {
                v8 = (uint32_t)sub_140fe4940(v17, a2->f0x38_64, a2->f0x40_32);
                goto L_b30;
            }
        }
        v8 = (uint32_t)sub_140fe4830(v17, a2->f0x10_64, a2->f0x8_32, 0, v5, a2->f0x28_64, 1);
    }
L_b30:
L_b31:
    local_58 = 0;
    shadow_1 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    if (v8 != 1) {
        sub_140fe4300(v17);
        return v8;
    }
    v20 = sub_140feb540(a1, local_78, &shadow_1);
    v21 = shadow_1;
    for (;;) {
    continue_b33:
        v8 = v20;
        for (;;) {
        continue_b34:
            if (v8 != 1) {
                sub_140fe4300(v17);
                return v8;
            }
            local_a0 = 0;
            v22 = (uint32_t)sub_140fe4360(v17, local_98, 8, &local_a0, 0xffffffff);
            if (v22 != 1) {
                v8 = v22;
                sub_140fe4300(v17);
                return v8;
            }
            v23 = local_a0;
            if (v23 != 8) {
                v8 = v23 != 0 ? 7 : v22;
                sub_140fe4300(v17);
                return v8;
            }
            v24 = *(uint64_u *)local_98;
            if (v21 != 0) {
                if (v24 != 0x41544144 && v24 != 0x58444944) {
                    sub_140fea2e0(*(uint32_u *)local_78);
                    v8 = 64;
                    sub_140fe4300(v17);
                    return v8;
                }
            }
            if (v24 > 0x53564e45) {
                if (v24 == 0x54414c50) {
                    v20 = sub_140feb6c0(a1, *(uint32_u *)&local_98[4]);
                    goto continue_b33;
                }
                if (v24 == 0x54494e49) {
                    v20 = sub_140fec240(a1, *(uint32_u *)&local_98[4]);
                    goto continue_b33;
                }
                if (v24 == 0x58444944) {
                    if (v2 != 0 && v2 != 1) {
                        if (v2 == 2) goto L_140fe9a11;
                        if (v2 != 3) {
                            v8 = v22;
                            continue;
                        }
                    }
                    v25 = *(ptr_u *)a3;
                    if (v25->f0x30_32 != 0) {
                        sub_140fe4960(v17, *(uint32_u *)&local_98[4], local_7c);
                        v8 = 1;
                        continue;
                    }
                    v26 = *(uint32_u *)&local_98[4] / 12;
                    v27 = v26 * 12;
                    if (local_80 == 2) {
                        v28 = sub_140fe46f0(v17, v27);
                        if (v25->f0x20_64 == 0) {
                            v25->f0x20_64 = v28;
                        }
                        sub_140fe47d0(v17);
                        v8 = 1;
                    } else {
                        v29 = AK__MemoryMgr__Malloc(0, v27) /* likely */;
                        v25->f0x20_64 = v29;
                        if (v29 == 0) {
                            v8 = 52;
                        } else {
                            v25->f0x60_8 = v25->f0x60_8 | 2;
                            sub_140fe45e0(v17, v29, v27);
                            v8 = 1;
                        }
                    }
                    v21 = shadow_1;
                    if (v25->f0x20_64 != 0) {
                        v25->f0x34_32 = v26;
                    }
                    a3 = (void *)shadow_2;
                    continue;
                }
            } else {
                if (v24 == 0x53564e45) {
                    if (*(uint32_u *)&local_98[4] == 0) {
                        v8 = 56;
                        v2 = shadow_3;
                        a3 = (void *)shadow_2;
                        continue;
                    }
                    v30 = 0;
                    v31 = 0;
                    for (;;) {
                        v32 = 0;
                        v33 = 0;
                        do {
                            v34 = (uint32_t)sub_140fe45e0(v17, &local_9b, 1);
                            if (v34 != 1) {
                                v8 = v34;
                            } else {
                                *(uint8_t *)(v32 + v30 + *(uint64_u *)&g_142517bd8) = local_9b != 0;
                                v35 = (uint32_t)sub_140fe45e0(v17, &local_9a, 1);
                                local_a4 = 0;
                                if (v35 != 1) {
                                    v8 = v35;
                                } else {
                                    v36 = (uint32_t)sub_140fe45e0(v17, &local_a4, 2);
                                    if (v36 != 1) {
                                        v8 = v36;
                                    } else {
                                        v37 = AK__MemoryMgr__Malloc(0, (uint64_t)local_a4 * 12) /* likely */;
                                        if (v37 == 0) {
                                            v8 = 52;
                                        } else {
                                            v38 = (uint32_t)sub_140fe45e0(v17, v37, (uint32_t)((uint64_t)local_a4 * 3) << 2);
                                            if (v38 == 1) goto continue_140fe9cfb;
                                            AK__MemoryMgr__Free(0) /* likely */;
                                            v8 = v38;
                                        }
                                    }
                                }
                            }
                        L_b100:
                            v21 = shadow_1;
                            a1 = (struct s_140feaeb0_0 *)shadow_0;
                            v2 = shadow_3;
                            a3 = (void *)shadow_2;
                            goto continue_b34;
                        continue_140fe9cfb:
                            sub_140ff6b60(*(uint64_u *)&g_142517bd8, v31, v33, local_a4, v37, local_9a);
                            AK__MemoryMgr__Free(0) /* likely */;
                            v39 = v33 + 1;
                            v32 = v32 + 1;
                            v33 = v39;
                        } while ((int32_t)v33 < 3);
                        v40 = v31 + 1;
                        if (v40 > 1) {
                            v8 = v38;
                            goto L_b100;
                        }
                        v30 = v30 + 3;
                        v31 = v40;
                    }
                }
                if (v24 == 0x41544144) {
                    v41 = *(ptr_u *)a3;
                    if (*(uint32_u *)local_78 < 135) {
                        v42 = 16;
                    } else {
                        v42 = *(uint16_u *)&local_78[12];
                    }
                    v41->f0x64_32 = v42;
                    if (v2 == 0) {
                        if (local_9c == 0 || local_80 != 2) {
                            v43 = *(uint32_u *)&local_98[4];
                            if (v43 == 0) {
                                v8 = 1;
                            } else {
                                v44 = *(ptr_u *)a3;
                                v45 = AK__MemoryMgr__Malign((((uint32_t)v44->f0x60_8 & 8) << 27) | 0x20000003) /* likely */;
                                v44->f0x18_64 = v45;
                                if (v45 == 0) {
                                    v8 = 52;
                                    continue;
                                }
                                v44->f0x28_32 = v43;
                                *(uint32_u *)local_88 = 0;
                                v46 = (uint32_t)sub_140fe4360(v17, v45, v43, local_88, 0xffffffff);
                                if (v46 == 1 && *(uint32_u *)local_88 != v43) {
                                    v8 = 7;
                                    continue;
                                }
                                v8 = v46;
                            }
                            *(uint64_u *)local_88 = *(uint64_u *)(*(uint64_u *)a3 + 24);
                            if (v8 != 1) {
                                sub_140fe4300(v17);
                                return v8;
                            }
                        } else {
                            v47 = sub_140fe46f0(v17, *(uint32_u *)&local_98[4]);
                            v48 = *(uint32_u *)&local_98[4];
                            v49 = *(ptr_u *)a3;
                            *(uint64_u *)local_88 = v47;
                            v49->f0x28_32 = v48;
                            sub_140fe47d0(v17);
                        }
                        v50 = *(ptr_u *)a3;
                        if (v50->f0x30_32 == 0) {
                            v51 = v50->f0x34_32 == 0;
                            if (!v51) {
                                if (v50->f0x20_64 != 0) {
                                    if (v51) {
                                        v52 = 0;
                                        v8 = 52;
                                    } else {
                                        v52 = 0;
                                        v8 = 52;
                                        for (;;) {
                                            v53 = v50->f0x20_64 + v52 * 12;
                                            if (*(uint32_u *)v53 == 0) goto continue_b76;
                                            v54 = (void *)a1 + 96;
                                            EnterCriticalSection(v54) /* likely */;
                                            v55 = (struct s_140fe9690_33 *)sub_140fed730((void *)a1 + 136, *(uint32_u *)v53);
                                            if (v55 != NULL) {
                                                v55->f0x10_32 = *(uint32_u *)v53;
                                                v56 = v55->f0x14_32;
                                                v55->f0x14_32 = (((v56 + 1) ^ v56) & 0x3fffffff) ^ v56;
                                                v57 = (uint32_t)sub_140fe7bb0(v55, *(uint32_u *)(v53 + 4) + *(uint64_u *)local_88, *(uint32_u *)(v53 + 8), v50);
                                                if (v57 == 1) {
                                                    LeaveCriticalSection(v54) /* likely */;
                                                    a1 = (struct s_140feaeb0_0 *)shadow_0;
                                                    v8 = v57;
                                                    goto continue_b76;
                                                }
                                                sub_140fece70(v55);
                                                v8 = v57;
                                            }
                                            LeaveCriticalSection(v54) /* likely */;
                                            break;
                                        continue_b76:
                                            v50->f0x30_32 = v50->f0x30_32 + 1;
                                            v58 = (uint32_t)v52 + 1;
                                            if (v58 >= v50->f0x34_32) {
                                                v52 = v58;
                                                break;
                                            }
                                            v52 = v58;
                                        }
                                        v2 = shadow_3;
                                    }
                                    if (v50->f0x34_32 != (uint32_t)v52) {
                                        if (v8 != 1) {
                                            a1 = (struct s_140feaeb0_0 *)shadow_0;
                                            goto L_b86;
                                        }
                                    } else {
                                        v8 = 1;
                                    }
                                    v21 = shadow_1;
                                    a1 = (struct s_140feaeb0_0 *)shadow_0;
                                    a3 = (void *)shadow_2;
                                    continue;
                                }
                                v8 = 52;
                            L_b86:
                                sub_140fee590(a1, v50);
                                v21 = shadow_1;
                                a3 = (void *)shadow_2;
                                continue;
                            }
                        }
                        v8 = 1;
                        v21 = shadow_1;
                        continue;
                    }
                    if (v2 == 1) break;
                    if (v2 != 2) {
                        if (v2 == 3) break;
                        v8 = v22;
                        continue;
                    }
                } else {
                    if (v24 == 0x43524948) {
                        v20 = sub_140febe80(a1, *(uint64_u *)a3);
                        goto continue_b33;
                    }
                    if (v24 == 0x44495453) {
                        v20 = sub_140fec3c0(a1, *(uint32_u *)&local_98[4]);
                        goto continue_b33;
                    }
                    if (v24 == 0x474d5453) {
                        v20 = sub_140feb770(a1, *(uint32_u *)&local_98[4]);
                        goto continue_b33;
                    }
                }
            }
        L_140fe9a11:
            sub_140fe4960(v17, *(uint32_u *)&local_98[4], &local_a0);
            if (local_a0 != *(uint32_u *)&local_98[4]) {
                v8 = 7;
                sub_140fe4300(v17);
                return v8;
            }
            v8 = v22;
        }
        v20 = sub_140feaeb0(a1, *(uint64_u *)a3, *(uint32_u *)&local_98[4], a6);
    }
}
