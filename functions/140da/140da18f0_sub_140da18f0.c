/* sub_140da18f0 @ 0x140da18f0
 * 1593 bytes, 75 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f48e0, unwind sub_1419f4910, unwind sub_1419f4940, unwind sub_1419f4970
 * calls:
 *   0x140da192b sub_1403963c0
 *   0x140da193a sub_1403963c0
 *   0x140da194f enum AKRESULT AK::SoundEngine::Query::GetPlayingIDsFromGameObject(uint64_t, unsigned int&, unsigned int*)
 *   0x140da1962 sub_1403963c0
 *   0x140da19d5 sub_140324c10
 *   0x140da19f6 memcpy (import)
 *   0x140da1a05 sub_1403c4d50
 *   0x140da1a44 sub_140324c10
 *   0x140da1a65 memcpy (import)
 *   0x140da1a74 sub_1403c4d50
 *   0x140da1ac5 sub_140324820
 *   0x140da1aec sub_140324820
 *   0x140da1b03 sub_1403963c0
 *   0x140da1b1f sub_1403963c0
 *   0x140da1b2e sub_140da1640
 *   0x140da1b6a sub_140324c10
 *   0x140da1b8b memcpy (import)
 *   0x140da1ba1 sub_1403c4d50
 *   0x140da1bce sub_1403963c0
 *   0x140da1be5 sub_140324820
 *   0x140da1c63 sub_1402d7bd0
 *   0x140da1c84 sub_140324c10
 *   0x140da1caf sub_140da1f30
 *   0x140da1cc5 sub_140da2270
 *   0x140da1ce4 sub_1403963c0
 *   0x140da1d40 sub_140324c10
 *   0x140da1d61 memcpy (import)
 *   0x140da1d70 sub_1403c4d50
 *   0x140da1dad sub_140324c10
 *   0x140da1dce memcpy (import)
 *   0x140da1ddd sub_1403c4d50
 *   0x140da1e29 sub_140324820
 *   0x140da1e50 sub_140324820
 *   0x140da1e77 sub_1403963c0
 *   0x140da1e8b sub_140324820
 *   0x140da1ed7 sub_140324820
 *   0x140da1f0f sub_140324820
 * structure: 39 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e30a50 u"MUSIC:"
 *   0x141e30a60 u"   ActiveSounds: %d"
 *   0x141e30af8 u"%s:"
 *   0x141e30b48 u"  Params: %s:"
 *   0x141e30ba8 u"    Sources: %d:"
 *   0x141e30be8 u"     %d %s:"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e30a48 g_141e30a48 arg
 *   0x141e30acc g_141e30acc arg
 * interface:
 *   signature: i64@rax sub_140da18f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da18f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_0) == 324, "");

struct s_140da18f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140da18f0_33 * */
    uint8_t _pad_0x98[128];
    uint64_t f0x118_64; /* struct s_140da18f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_32) == 288, "");

struct s_140da18f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_33) == 60, "");

struct s_140da18f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[268];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_34) == 340, "");

struct s_140da18f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140da18f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_35) == 152, "");

struct s_140da18f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da18f0_36) == 60, "");

// 0x140da18f0 sub_140da18f0 (1593 bytes)
// likely: the result (heuristic)
uint64_t sub_140da18f0(struct s_140da18f0_0 *a1, struct s_1403963c0_0 *a2)
{
    uint64_t v1, v3, v9, v11, v12, v13, v15, v18, v20, v24, v27, v28, v29, v30, v33, v39, v40, v43, v47,
        v49, v50, v51, v53, v56, v58;
    void *v2, *v31, *v34;
    uint32_t v4, v16, v17, v19, v22, v23, v26, v44, v54, v55, v57;
    int32_t v5, v6, v10, v14, v25, v35, v36, v37, v38, v48, v52, v59, v60;
    struct s_140da18f0_32 *v7;
    struct s_140da18f0_33 *v8;
    struct s_140da18f0_34 *v21, *v41;
    int64_t v32;
    struct s_1403963c0_0 *v42;
    struct s_140da18f0_35 *v45;
    struct s_140da18f0_36 *v46;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    sub_1403963c0(a2, &g_141e30a48) /* likely */;
    sub_1403963c0(a2, u"MUSIC:") /* likely */;
    shadow_3 = 0;
    AK__SoundEngine__Query__GetPlayingIDsFromGameObject(1, &shadow_3, 0);
    v1 = sub_1403963c0(a2, u"   ActiveSounds: %d", shadow_3) /* likely */;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    shadow_3 = 0;
    if ((int32_t)a1->f0x140_32 < 1) {
        v2 = NULL;
    } else {
        local_70 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        do {
            v1 = a1->f0x138_64;
            v7 = *(ptr_u *)(v3 + v1);
            if (v7 == NULL) goto continue_b70;
            v8 = (struct s_140da18f0_33 *)v7->f0x90_64;
            if (v8 == NULL) {
                if (v7->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v7 + 72, &local_c8);
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v9 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v9;
                    v10 = *(uint32_u *)local_c0;
                    if (v10 != 0) {
                        memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    }
                }
                v11 = local_c8;
                v4 = v4 | 0xc02;
                v12 = (uint64_t)&local_c8;
            } else {
                if (v8->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v8 + 72, &local_b8);
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 16;
                    *(uint32_u *)&local_b0[4] = 16;
                    v13 = sub_140324c10(0, 32, 8) /* likely */;
                    local_b8 = v13;
                    v14 = *(uint32_u *)local_b0;
                    if (v14 != 0) {
                        memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    }
                }
                v11 = local_b8;
                v4 = v4 | 0x301;
                v12 = (uint64_t)&local_b8;
            }
            local_78 = v11;
            shadow_2 = v4;
            local_58 = v11;
            *(uint64_u *)v12 = 0;
            v15 = v12 + 8;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)local_50 = v16;
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v12 + 12);
            *(uint64_u *)v15 = 0;
            if (((uint8_t)v4 & 2) != 0) {
                v17 = v4 & 0xfffffffd;
                shadow_2 = v17;
                *(uint64_u *)local_c0 = 0;
                v18 = local_c8;
                if (v18 == 0) {
                    v4 = v17;
                } else {
                    sub_140324820(v18) /* likely */;
                    local_c8 = 0;
                    v4 = v17;
                }
            }
            if (((uint8_t)v4 & 1) != 0) {
                v19 = v4 & 0xfffffffe;
                shadow_2 = v19;
                *(uint64_u *)local_b0 = 0;
                v20 = local_b8;
                if (v20 == 0) {
                    v4 = v19;
                } else {
                    sub_140324820(v20) /* likely */;
                    local_b8 = 0;
                    v4 = v19;
                }
            }
            sub_1403963c0(a2, &g_141e30acc) /* likely */;
            sub_1403963c0(a2, u"%s:", v16 != 0 ? v11 : (uint64_t)&g_141a682c0) /* likely */;
            v1 = sub_140da1640(a2, (void *)v7 + 288);
            v21 = (struct s_140da18f0_34 *)v7->f0x118_64;
            if (v21 != NULL) {
                if (v21->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v21 + 72, &local_d8);
                    v22 = v4 | 0x2000;
                    v23 = *(uint32_u *)local_d0;
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 16;
                    *(uint32_u *)&local_d0[4] = 16;
                    v24 = sub_140324c10(0, 32, 8) /* likely */;
                    local_d8 = v24;
                    v25 = *(uint32_u *)local_d0;
                    if (v25 == 0) {
                        v23 = v25;
                    } else {
                        memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                        v23 = *(uint32_u *)local_d0;
                    }
                    v22 = v4 | 0x2000;
                }
                v26 = v22 | 0x1000;
                shadow_2 = v26;
                sub_1403963c0(a2, u"  Params: %s:", v23 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_d0 = 0;
                v27 = local_d8;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_d8 = 0;
                }
                v28 = (int64_t)v5 << 3;
                v29 = (uint64_t)v2 + v28;
                v30 = v7->f0x118_64;
                v31 = v2;
                while ((uint64_t)v31 < v29) {
                    if (*(uint64_u *)v31 != v30) goto continue_140da1c09;
                    v32 = (uint64_t)v31 - (uint64_t)v2;
                    if ((uint32_t)((uint64_t)v32 >> 3) == -1) break;
                    v4 = v26;
                    v1 = v32 >> 3;
                    goto L_b67;
                continue_140da1c09:
                    v31 = v31 + 8;
                }
                if (v5 >= 1) {
                    v33 = v7->f0x118_64;
                    v34 = v2;
                    v35 = 0;
                    do {
                        if (*(uint64_u *)v34 == v33) goto L_b42;
                        v36 = v35 + 1;
                        v34 = v34 + 8;
                        v35 = v36;
                    } while (v35 < v5);
                }
                v37 = v5 + 1;
                *(uint32_u *)local_80 = v37;
                v38 = *(uint32_u *)&local_80[4];
                if (v37 <= v38) {
                    *(uint64_u *)(v2 + v28) = v7->f0x118_64;
                    v5 = v37;
                } else {
                    v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
                    *(uint32_u *)&local_80[4] = v39;
                    if (v2 != NULL || (int32_t)v39 >= 1) {
                        v40 = sub_140324c10(v2, (uint32_t)(v39 << 3), 8) /* likely */;
                        local_88 = v40;
                        *(uint64_u *)(v40 + v28) = v7->f0x118_64;
                        v5 = v37;
                    } else {
                        *(uint64_u *)(v2 + v28) = v7->f0x118_64;
                        v5 = v37;
                    }
                }
            L_b42:
                sub_140da1f30(a2, v7, v7->f0x118_64 + 168);
                sub_140da2270(a2, v7->f0x118_64 + 248);
                v41 = (struct s_140da18f0_34 *)v7->f0x118_64;
                v1 = sub_1403963c0(shadow_1, u"    Sources: %d:", v41->f0x150_32) /* likely */;
                if ((int32_t)v41->f0x150_32 < 1) {
                    v4 = v26;
                    a2 = (struct s_1403963c0_0 *)shadow_1;
                    v2 = (void *)local_88;
                } else {
                    v42 = (struct s_1403963c0_0 *)shadow_1;
                    v43 = 0;
                    v4 = v26;
                    v44 = 0;
                    do {
                        v45 = *(ptr_u *)(v43 + v41->f0x148_64);
                        v46 = (struct s_140da18f0_36 *)v45->f0x90_64;
                        if (v46 == NULL) {
                            if (v45->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v45 + 72, &local_a8);
                            } else {
                                local_a8 = 0;
                                *(uint32_u *)local_a0 = 16;
                                *(uint32_u *)&local_a0[4] = 16;
                                v47 = sub_140324c10(0, 32, 8) /* likely */;
                                local_a8 = v47;
                                v48 = *(uint32_u *)local_a0;
                                if (v48 != 0) {
                                    memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                                }
                            }
                            v4 = v4 | 0xc8;
                            v49 = local_a8;
                            v50 = (uint64_t)&local_a8;
                        } else {
                            if (v46->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v46 + 72, &local_98);
                            } else {
                                local_98 = 0;
                                *(uint32_u *)local_90 = 16;
                                *(uint32_u *)&local_90[4] = 16;
                                v51 = sub_140324c10(0, 32, 8) /* likely */;
                                local_98 = v51;
                                v52 = *(uint32_u *)local_90;
                                if (v52 != 0) {
                                    memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                                }
                            }
                            v4 = v4 | 0x34;
                            v49 = local_98;
                            v50 = (uint64_t)&local_98;
                        }
                        shadow_2 = v4;
                        local_68 = v49;
                        *(uint64_u *)v50 = 0;
                        v53 = v50 + 8;
                        v54 = *(uint32_u *)v53;
                        *(uint32_u *)local_60 = v54;
                        *(uint32_u *)&local_60[4] = *(uint32_u *)(v50 + 12);
                        *(uint64_u *)v53 = 0;
                        if (((uint8_t)v4 & 8) != 0) {
                            v55 = v4 & 0xfffffff7;
                            shadow_2 = v55;
                            *(uint64_u *)local_a0 = 0;
                            v56 = local_a8;
                            if (v56 == 0) {
                                v4 = v55;
                            } else {
                                sub_140324820(v56) /* likely */;
                                local_a8 = 0;
                                v4 = v55;
                            }
                        }
                        if (((uint8_t)v4 & 4) != 0) {
                            v57 = v4 & 0xfffffffb;
                            shadow_2 = v57;
                            *(uint64_u *)local_90 = 0;
                            v58 = local_98;
                            if (v58 == 0) {
                                v4 = v57;
                            } else {
                                sub_140324820(v58) /* likely */;
                                local_98 = 0;
                                v4 = v57;
                            }
                        }
                        v1 = sub_1403963c0(v42, u"     %d %s:", v44, v54 != 0 ? v49 : (uint64_t)&g_141a682c0) /* likely */;
                        *(uint64_u *)local_60 = 0;
                        if (v49 != 0) {
                            v1 = sub_140324820(v49) /* likely */;
                            local_68 = 0;
                        }
                        v59 = v44 + 1;
                        v43 = v43 + 8;
                        v44 = v59;
                    } while ((int32_t)v44 < (int32_t)v41->f0x150_32);
                    v11 = local_78;
                    a2 = (struct s_1403963c0_0 *)shadow_1;
                    v5 = *(uint32_u *)local_80;
                    v2 = (void *)local_88;
                }
            }
        L_b67:
            *(uint64_u *)local_50 = 0;
            if (v11 != 0) {
                v1 = sub_140324820(v11) /* likely */;
                local_58 = 0;
            }
            v6 = shadow_3;
            v3 = local_70;
            a1 = (struct s_140da18f0_0 *)shadow_0;
        continue_b70:
            v60 = v6 + 1;
            shadow_3 = v60;
            v3 = v3 + 8;
            local_70 = v3;
            v6 = v60;
        } while (v6 < (int32_t)a1->f0x140_32);
    }
    if (v2 != NULL) {
        v1 = sub_140324820(v2) /* likely */;
    }
    return v1;
}
