/* sub_140fd0ef0 @ 0x140fd0ef0
 * 1366 bytes, 92 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1013 sub_140fd27f0
 *   0x140fd1070 bool AK::SoundEngine::IsInitialized(void)
 *   0x140fd1087 sub_140fa39a0
 *   0x140fd1099 sub_140fd0ef0
 *   0x140fd10a3 sub_140fa0210
 *   0x140fd10de sub_140fd4480
 *   0x140fd1117 __chkstk
 *   0x140fd1181 (indirect)
 *   0x140fd119f class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd11b7 (indirect)
 *   0x140fd11c3 sub_140fceed0
 *   0x140fd11de bool AK::SoundEngine::IsInitialized(void)
 *   0x140fd11f5 sub_140fa39a0
 *   0x140fd1254 sub_140fceed0
 *   0x140fd125b sub_140fcf460
 *   0x140fd128a (indirect)
 *   0x140fd129c sub_140fceed0
 *   0x140fd12bf class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd12d7 (indirect)
 *   0x140fd12e5 QueryPerformanceCounter (import)
 *   0x140fd1302 (indirect)
 *   0x140fd1374 (indirect)
 *   0x140fd1387 sub_140fd27f0
 *   0x140fd13be (indirect)
 *   0x140fd13c8 sub_140fd9050
 * structure: 47 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd0 g_14238fcd0 read|write 1
 *   0x14238fcd4 g_14238fcd4 read|write 4
 *   0x14238fcdc g_14238fcdc read|write 4
 *   0x14238fe70 g_14238fe70 read|write 4
 *   0x142517b95 g_142517b95 read 1
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184bc g_1425184bc read 4
 *   0x1425184c0 g_1425184c0 read|write 4
 *   0x1425184c4 g_1425184c4 read|write 1
 *   0x1425184c8 g_1425184c8 read|write 4
 *   0x1425184cc g_1425184cc read|write 4
 *   0x1425184e0 g_1425184e0 read 8
 *   0x1425184f0 g_1425184f0 read 4
 *   0x142518500 g_142518500 read 8
 *   0x142518578 g_142518578 read 2
 *   0x142518620 g_142518620 read 8
 * interface:
 *   signature: i32@rax sub_140fd0ef0(i8 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd0ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0ef0_32) == 140, "");

struct s_140fd0ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd0ef0_33 * */
    uint8_t _pad_0x20[736];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0ef0_33) == 772, "");

struct s_140fd0ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd0ef0_34 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[332];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[188];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[136];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[1];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0ef0_34) == 774, "");

struct s_140fd4480_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd0ef0 sub_140fd0ef0 (1366 bytes)
// likely: the result (heuristic)
int32_t sub_140fd0ef0(uint8_t a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    int32_t v1, v2;
    int64_t v3;
    uint32_t v4, v5, v7, v10, v11, v12, v13, v26, v28, v29, v31, v32, v36, v38, v40, v41, v43, v45, v49,
        v50, v51, v52, v53, v54;
    uint64_t v6, v15, v18, v19, v20, v21, v23, v30, v33, v35, v39, v42, v48;
    uint8_t v8, v22, v24, v25, v34;
    bool v9;
    struct s_140fd0ef0_33 *v14;
    struct s_140fd0ef0_34 *v16;
    struct s_140fd4480_0 *v17;
    void *v27, *v37, *v44, *v46, *v47;
    uint8_t local_88[56];
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = *(uint32_u *)&g_14238fe70;
    if (v1 > 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_14238fe70 = 10;
        v2 = 10;
    }
    v3 = 1000 / (int64_t)v2;
    if ((int32_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136) % (uint32_t)v3 < *(uint16_u *)&g_142518578 ? 1 : (uint32_t)a1;
    v5 = *(uint32_u *)&g_1425184cc;
    shadow_1 = v4;
    if (v5 != 0) {
        v6 = v4;
    } else {
        v7 = *(uint32_u *)&g_1425184c8;
        if (((v7 - 1) & 0xfffffffd) != 0) {
            v6 = v4;
        } else {
            v8 = *(uint8_t *)&g_14238fcd0;
            v9 = v7 == 1;
            v10 = v9 ? (uint32_t)2 : 0;
            if (v10 != v7) {
                if (v10 != v7) {
                    if (v7 != 1 || v7 != 0) {
                        v11 = ((uint64_t)((uint32_t)v9 ^ 1) << 1) + 1;
                        v12 = *(uint32_u *)&g_14238fcd4;
                    } else {
                        v13 = *(uint32_u *)&g_14238fcdc;
                        *(uint32_u *)&g_14238fcd4 = v13;
                        *(uint32_u *)&g_14238fcdc = 0;
                        v11 = 1;
                        v12 = v13;
                    }
                    *(uint32_u *)&g_1425184c8 = v11;
                    *(uint32_u *)&g_1425184cc = 0;
                    if (v2 != 0) {
                        if (v11 != 1) {
                            v14 = *(ptr_u *)&g_142518500;
                            *(uint32_u *)&g_14238fcdc = v12;
                            *(uint8_t *)&g_14238fcd0 = 1;
                            *(uint32_u *)&g_14238fcd4 = 0xbf800000;
                            *(uint32_u *)&g_1425184c8 = 0;
                            while (v14 != NULL) {
                                if (v14->f0x300_32 == 2) goto continue_b20;
                                v14->f0x300_32 = 2;
                                if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
                                    sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
                                }
                            continue_b20:
                                v14 = (struct s_140fd0ef0_33 *)v14->f0x18_64;
                            }
                            sub_140fd0ef0(1) /* likely */;
                            v15 = 4096;
                        } else {
                            if ((uint32_t)sub_140fd27f0(v8, 1) /* likely */ != 1) goto L_b23;
                            *(uint32_u *)&g_1425184c8 = 2;
                            v15 = 2048;
                        }
                        sub_140fa0210(v15);
                    }
                } else {
                    *(uint8_t *)&g_14238fcd0 = v9 ? (uint32_t)v8 : 1;
                }
            }
        L_b23:
            v6 = shadow_1;
        }
    }
    v16 = *(ptr_u *)&g_142518500;
    if (*(uint32_u *)&g_1425184c0 != *(uint32_u *)&g_1425184bc) {
        if (v16 != NULL) {
            v17 = *(ptr_u *)&g_142518620;
            *(uint32_u *)&g_1425184c0 = *(uint32_u *)&g_1425184bc;
            if (v17 != NULL) {
                sub_140fd4480(v17);
                v6 = __clobbered_r8;
            }
            v16 = *(ptr_u *)&g_142518500;
            v6 = (v6 & 0xffffffffffffff00) | 0;
            shadow_1 = v6;
        }
    }
    v18 = *(uint32_u *)&g_1425184f0;
    v19 = v18 << 3;
    v20 = v19 + 15;
    if (v20 <= v19) {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = (uint64_t)local_88 - (v20 & 0xfffffffffffffff0);
    shadow_2 = 0xffffffff;
    v22 = *(uint8_t *)&g_1425184c4;
    shadow_0 = v22;
    shadow_3 = 0;
    v23 = v21 + 48;
    local_50 = v23;
    if (v16 == NULL) {
        v24 = 1;
        v25 = v22;
        v26 = 0;
    } else {
        v26 = 0;
        v24 = 1;
        do {
            v27 = (void *)v16->f0x270_64;
            v28 = v16->f0x300_32;
            if (v27 != NULL) {
                if (*(uint32_u *)&g_1425184c8 > 1) {
                    v29 = v28;
                    goto L_b43;
                }
                if ((uint32_t)VCALL(v27, 7)(v27, &shadow_3, v6) /* likely */ != 2) {
                    v29 = v28 != 1 ? 2 : v28;
                    v6 = shadow_1;
                    goto L_b43;
                }
                v30 = *(uint64_u *)&g_1425184e0;
                if (v30 != 0) {
                    v31 = v16->f0x58_32;
                    v32 = v16->f0x54_32;
                    v33 = AK__SoundEngine__GetGlobalPluginContext();
                    *(uint32_u *)(v21 + 32) = 1;
                    ((fn_t)v30)(v33, v32, v31, 2, 1) /* likely */;
                    v23 = local_50;
                }
                sub_140fceed0(v16, 0);
                if (v16->f0x300_32 != 2) {
                    v16->f0x300_32 = 2;
                    if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
                        sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
                    }
                }
                v6 = shadow_1;
            }
            v29 = 2;
        L_b43:
            if (v16->f0x305_8 == 0 || v16->f0x300_32 == 0 || v16->f0x28_32 == 0xb50007) {
                v34 = 1;
            } else {
                v34 = 0;
            }
            if (v29 != 1) {
                if (v29 != 2 || (uint8_t)v6 == 0) goto continue_b68;
                if (*(uint8_t *)&g_142517b95 == 0) {
                    v35 = sub_140fcf460(v16);
                } else {
                    v35 = sub_140fceed0(v16, 1);
                }
                if ((uint32_t)v35 != 1) {
                    if (v16->f0x1b0_32 != 0) {
                        v36 = 0;
                        do {
                            v37 = *(ptr_u *)(((uint64_t)v36 << 5) + v16->f0x1a8_64 + 8);
                            if (v37 != NULL) {
                                VCALL(v37, 2)(v37) /* likely */;
                            }
                            v38 = v36 + 1;
                            v36 = v38;
                        } while (v36 < v16->f0x1b0_32);
                    }
                    sub_140fceed0(v16, 0);
                    *(ptr_u *)(v23 + ((uint64_t)v26 << 3)) = v16;
                    v26 = v26 + 1;
                    goto continue_b68;
                }
                v39 = *(uint64_u *)&g_1425184e0;
                if (v39 != 0) {
                    v40 = v16->f0x58_32;
                    v41 = v16->f0x54_32;
                    v42 = AK__SoundEngine__GetGlobalPluginContext();
                    *(uint32_u *)(v21 + 32) = 1;
                    ((fn_t)v39)(v42, v41, v40, 0, 1) /* likely */;
                    v23 = local_50;
                }
                QueryPerformanceCounter(*(uint64_u *)&g_142517c30) /* likely */;
                v43 = v26 + 1;
                *(ptr_u *)(v23 + ((uint64_t)v26 << 3)) = v16;
                v44 = (void *)v16->f0x270_64;
                if ((uint32_t)VCALL(v44, 7)(v44, &shadow_3) /* likely */ != 1) {
                    v26 = v43;
                    goto continue_b68;
                }
                v26 = v43;
            }
            if (v34 == 0) {
                v45 = shadow_3;
                shadow_2 = shadow_2 < v45 ? shadow_2 : v45;
            }
            v24 = v24 & v34;
        continue_b68:
            v16 = (struct s_140fd0ef0_34 *)v16->f0x18_64;
            v6 = shadow_1;
        } while (v16 != NULL);
        v18 = *(uint32_u *)&g_1425184f0;
        v16 = *(ptr_u *)&g_142518500;
        v25 = shadow_0;
    }
    *(uint8_t *)&g_1425184c4 = v24;
    if ((uint32_t)v18 == 0) {
        shadow_2 = 0;
    } else {
        if (v24 == 0) {
            if (v25 != 0 && *(uint32_u *)&g_1425184c8 == 0) {
                v46 = (void *)v16->f0x270_64;
                VCALL(v46, 7)(v46, &shadow_2, v6) /* likely */;
            }
        } else {
            v47 = (void *)v16->f0x270_64;
            if (v47 == NULL) {
                *(uint32_u *)&g_1425184c0 = *(uint32_u *)&g_1425184c0 - 1;
                return 0;
            }
            v48 = VCALL(v47, 7)(v47, &shadow_2, v6) /* likely */;
            if ((uint32_t)v48 != 1) {
                *(uint32_u *)&g_1425184c0 = *(uint32_u *)&g_1425184c0 - 1;
                return 0;
            }
            if (v25 == 0) {
                sub_140fd27f0((uint8_t)v48, (uint8_t)v48) /* likely */;
                shadow_2 = 0;
            }
        }
        if (v26 != 0) {
            sub_140fd9050(0);
        }
        v49 = shadow_2;
        if (v49 == 0) {
            return shadow_2;
        }
        v50 = *(uint32_u *)&g_14238fe70;
        v51 = *(uint32_u *)&g_1425184cc;
        v52 = v49 * v50;
        if (v51 <= v52) {
            v53 = *(uint32_u *)&g_1425184c8;
            if (v53 == 1) {
                *(uint32_u *)&g_1425184cc = 0;
                v54 = v51 / v50;
                shadow_2 = v54 > 1 ? v54 : 1;
            } else if (v53 == 3) {
                *(uint32_u *)&g_1425184cc = 0;
            }
        } else {
            *(uint32_u *)&g_1425184cc = v51 - v52;
        }
    }
    return shadow_2;
}
