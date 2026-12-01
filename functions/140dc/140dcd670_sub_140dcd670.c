/* sub_140dcd670 @ 0x140dcd670
 * 2205 bytes, 117 blocks, 531 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcd684 __chkstk
 *   0x140dcd6c3 GetForegroundWindow (import)
 *   0x140dcd747 sub_140dcf350
 *   0x140dcd756 sub_140dc65b0
 *   0x140dcd7a5 QueryPerformanceCounter (import)
 *   0x140dcd7f0 PostThreadMessageW (import)
 *   0x140dcd808 sub_140dd04c0
 *   0x140dcd83b (indirect)
 *   0x140dcd85c (indirect)
 *   0x140dcd86e (indirect)
 *   0x140dcd8cf (indirect)
 *   0x140dcd8e5 (indirect)
 *   0x140dcd8ef sub_140dce4d0
 *   0x140dcd8f9 sub_140dd04c0
 *   0x140dcd908 (indirect)
 *   0x140dcd91f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140dcd933 (indirect)
 *   0x140dcd94b (indirect)
 *   0x140dcd9fe GetCursorPos (import)
 *   0x140dcda10 ScreenToClient (import)
 *   0x140dcda50 sub_140dc5b40
 *   0x140dcda6e GetCursorPos (import)
 *   0x140dcda9f sub_140dc5b40
 *   0x140dcdb28 (indirect)
 *   0x140dcdb84 (indirect)
 *   0x140dcdbe7 (indirect)
 *   0x140dcdc3c (indirect)
 *   0x140dcdc6d (indirect)
 *   0x140dcdc9f (indirect)
 *   0x140dcdcd0 (indirect)
 *   0x140dcdd20 (indirect)
 *   0x140dcdd94 (indirect)
 *   0x140dcddd2 (indirect)
 *   0x140dcde1b (indirect)
 *   0x140dcde34 (indirect)
 *   0x140dcde62 (indirect)
 *   0x140dcde72 sub_140dc9f60
 *   0x140dcde81 __security_check_cookie
 *   0x140dcdeaf (indirect)
 *   0x140dcdeb9 sub_140dce4d0
 *   0x140dcdec3 sub_140dd04c0
 *   0x140dcded2 (indirect)
 *   0x140dcdf05 (indirect)
 * structure: 66 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141e427d8 g_141e427d8 addr
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x14238430c g_14238430c read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fcf98 g_1424fcf98 read 8
 *   0x1424fcfa0 g_1424fcfa0 read 8
 *   0x1424fcfa8 g_1424fcfa8 read 8
 *   0x1424fcfb0 g_1424fcfb0 read 8
 *   0x14250fdb0 g_14250fdb0 read 1
 *   0x1425106f0 g_1425106f0 read 4
 *   0x1425106f4 g_1425106f4 read 4
 *   0x1425106f8 g_1425106f8 read 4
 *   0x1425106fc g_1425106fc read 4
 *   0x142510710 g_142510710 read 8
 *   (16 more)
 * interface:
 *   signature: void sub_140dcd670(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc9f60_0; /* likely: accessed elsewhere (types.h) */

struct s_140dcd670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd670_32) == 88, "");

struct s_140dc5b40_0; /* likely: accessed elsewhere (types.h) */

struct s_140dcd670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd670_33) == 16, "");

// 0x140dcd670 sub_140dcd670 (2205 bytes)
// likely: that there is no result (heuristic)
void sub_140dcd670(struct s_140dc9f60_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v6, v12, v24, v31, v54, v63, v70, v71, v74;
    uint32_t v2, v4, v5, v8, v10, v13, v20, v27, v28, v29, v30, v32, v44, v46, v47, v48, v49, v51, v52,
        v53, v56, v57, v69, v76;
    uint8_t v7;
    bool v9, v19, v22, v35, v40;
    double v11;
    struct s_140dcd670_32 *v14, *v17;
    void *v15, *v18, *v21, *v23, *v25, *v26, *v34, *v36, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v55,
        *v58, *v59, *v60, *v61, *v62, *v64, *v65, *v66, *v67, *v68, *v72, *v73, *v75;
    int32_t v16, v33;
    struct s_140dc5b40_0 *v50;
    uint8_t local_18d8[64];
    uint32_t local_1898;
    uint32_t local_1894;
    uint64_t local_1890;
    uint8_t local_1888[8];
    uint8_t local_1880[4];
    uint16_t local_1878;
    uint16_t local_1874;
    uint64_t local_1870;
    uint8_t local_1868[6144];

    __chkstk();
    v1 = *(uint64_u *)&g_142510720;
    local_1890 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = GetForegroundWindow() /* likely */;
        if (v3 == *(uint64_u *)&g_142510720) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    if (*(int32_u *)&g_1425106f8 <= *(int32_u *)&g_1425106f0) {
        v4 = 0;
    } else if (*(int32_u *)&g_1425106fc > *(int32_u *)&g_1425106f4) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = *(uint32_u *)&g_1423b8e00;
    local_1898 = v4;
    if (v5 != 0) {
        v6 = 0;
    } else if (*(uint32_u *)&g_142510850 == 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = *(uint8_t *)&g_14250fdb0;
    if ((uint32_t)v6 == 0) {
        v8 = 0;
    } else if (v2 == 0) {
        v8 = 0;
    } else if (v4 == 0) {
        v8 = 0;
    } else if (v7 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v9 = v8 != 0;
    v10 = (uint32_t)-(int32_t)v9 & 0x130;
    sub_140dcf350(v6);
    if (v10 != *(uint32_u *)&g_142510854) {
        sub_140dc65b0();
        if (!v9) {
            *(uint32_u *)&g_142510c60 = *(uint32_u *)&g_14251085c;
            *(uint32_u *)&g_142510848 = 0;
            *(uint32_u *)&g_14251084c = 0;
        }
        *(uint32_u *)&g_142510854 = v10;
        *(uint64_u *)&g_142510c88 = 0;
    }
    if (v10 != *(uint32_u *)&g_14238430c) {
        if (*(uint32_u *)&g_142510834 != 0) {
            QueryPerformanceCounter(local_1888) /* likely */;
            v11 = (double)*(int64_u *)local_1888 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            if (v11 >= *(double_u *)&g_142510c88) {
                v12 = *(uint32_u *)&g_142510834;
                *(double_u *)&g_142510c88 = v11 + 1.0;
                PostThreadMessageW(v12, 0x8036, 0, 0) /* likely */;
            }
        }
    }
    sub_140dd04c0(0);
    v13 = *(uint32_u *)&g_142510818;
    local_1870 = 0;
    if (v13 == 0) {
        v14 = NULL;
        v15 = NULL;
    } else {
        v16 = 0;
        v15 = NULL;
        v14 = NULL;
        for (;;) {
            v17 = *(ptr_u *)(*(uint64_u *)&g_142510810 + ((int64_t)v16 << 3));
            v18 = (void *)v17->f0x50_64;
            v19 = (uint32_t)VCALL(&v17->f0x8_64, 11)((void *)v17 + 8) /* likely */ == 0;
            v15 = v19 ? v15 : v18;
            v14 = v19 ? v14 : v17;
            if ((uint32_t)VCALL(&v17->f0x8_64, 10)((void *)v17 + 8) /* likely */ == 0) {
                if (v18 == NULL) goto continue_b26;
                if ((uint32_t)VCALL(v18, 26)(v18) /* likely */ == 0) goto continue_b26;
            }
            v15 = v18;
            v14 = v17;
            break;
        continue_b26:
            v20 = v16 + 1;
            if (v20 >= *(uint32_u *)&g_142510818) break;
            v16 = v20;
        }
        local_1870 = (uint64_t)v15;
        if (v15 != NULL) goto L_b31;
    }
    *(uint32_u *)&g_142510848 = 0;
    *(uint32_u *)&g_14251084c = 0;
    *(uint32_u *)&g_142510c60 = *(uint32_u *)&g_14251085c;
L_b31:
    v21 = *(ptr_u *)&g_1423b8df0;
    v22 = v14 == NULL;
    VCALL(v21, 4)(v21, 33, v22 ? 0 : (uint64_t)&v14->f0x8_64, 0) /* likely */;
    v23 = *(ptr_u *)&g_142510710;
    if (v23 != NULL) {
        v24 = VCALL(v23, 25)(v23) /* likely */;
        if ((int32_t)v24 <= -1) {
            sub_140dce4d0();
            sub_140dd04c0(1);
            v25 = *(ptr_u *)&g_142510710;
            v24 = VCALL(v25, 25)(v25) /* likely */;
        }
        if ((int32_t)~(uint32_t)v24 <= -1) {
            AK__TempAlloc__DumpTempAllocsToFile();
            if (v15 != NULL) {
                if ((uint32_t)VCALL(v15, 12)(v15) /* likely */ != 0) {
                    if (!v22) {
                        if ((uint32_t)VCALL(&v14->f0x8_64, 45)((void *)v14 + 8) /* likely */ != 0) goto L_b111;
                    }
                    if (*(int32_u *)&g_14238430c < 1 || ((uint8_t)*(uint32_u *)&g_14238430c & 0x30) == 0 || *(uint32_u *)&g_142510858 == 0) {
                        if (*(uint32_u *)&g_1423b8e00 != 0 || local_1898 != 0) {
                            v26 = *(ptr_u *)&g_142510710;
                            local_1898 = 256;
                            if ((int32_t)VCALL(v26, 10)(v26, 24, local_1868, &local_1898, 0) /* likely */ < 0) {
                                a1 = (struct s_140dc9f60_0 *)local_1890;
                                goto L_b105;
                            }
                            v27 = 0xffffffff;
                            v28 = 0;
                            v29 = 0;
                            while (local_1898 != 0) {
                                v30 = 0;
                                do {
                                    v31 = (uint64_t)local_18d8 + (uint64_t)v30 * 24;
                                    v32 = *(uint32_u *)(v31 + 112);
                                    if (v32 == 0) {
                                        v29 = v29 + *(uint32_u *)(v31 + 116);
                                    } else if (v32 == 4) {
                                        v28 = v28 - *(uint32_u *)(v31 + 116);
                                    } else if (v32 == 8) {
                                        if ((int32_t)v27 <= -1) {
                                            if (!v22) {
                                                if ((uint32_t)VCALL(&v14->f0x8_64, 17)((void *)v14 + 8) /* likely */ != 0) {
                                                    v27 = 1;
                                                    goto L_b78;
                                                }
                                            }
                                            v27 = 0;
                                            goto continue_b93;
                                        }
                                        if ((v27 == 0) | ((v27 >> 31) & 1)) goto continue_b93;
                                    L_b78:
                                        v33 = *(uint32_u *)(v31 + 116);
                                        if (v33 > -1) {
                                            if (v33 >= 1) {
                                                v34 = *(ptr_u *)v15;
                                                v35 = v14 != NULL;
                                                if (v35) {
                                                    v36 = (void *)v14 + 8;
                                                } else {
                                                    v36 = NULL;
                                                }
                                                VTCALL(v34, 5)(v15, v36, 0, *(uint64_u *)&g_1424fcfa8, 0, 0x3f800000, 0) /* likely */;
                                                v37 = *(ptr_u *)v15;
                                                if (v35) {
                                                    v38 = (void *)v14 + 8;
                                                } else {
                                                    v38 = NULL;
                                                }
                                                VTCALL(v37, 5)(v15, v38, 0, *(uint64_u *)&g_1424fcfa8, 1, 0x3f800000, 0) /* likely */;
                                            }
                                        } else {
                                            v39 = *(ptr_u *)v15;
                                            v40 = v14 != NULL;
                                            if (v40) {
                                                v41 = (void *)v14 + 8;
                                            } else {
                                                v41 = NULL;
                                            }
                                            VTCALL(v39, 5)(v15, v41, 0, *(uint64_u *)&g_1424fcfb0, 0, 0x3f800000, 0) /* likely */;
                                            v42 = *(ptr_u *)v15;
                                            if (v40) {
                                                v43 = (void *)v14 + 8;
                                            } else {
                                                v43 = NULL;
                                            }
                                            VTCALL(v42, 5)(v15, v43, 0, *(uint64_u *)&g_1424fcfb0, 1, 0x3f800000, 0) /* likely */;
                                        }
                                    }
                                continue_b93:
                                    v44 = v30 + 1;
                                    v30 = v44;
                                } while (v30 < local_1898);
                                if (local_1898 < 256) break;
                                v45 = *(ptr_u *)&g_142510710;
                                local_1898 = 256;
                                if ((int32_t)VCALL(v45, 10)(v45, 24, local_1868, &local_1898, 0) /* likely */ <= -1) break;
                            }
                        } else {
                            v29 = *(uint32_u *)&g_142510c64;
                            v28 = *(uint32_u *)&g_142510c68;
                            *(uint32_u *)&g_142510c64 = 0;
                            *(uint32_u *)&g_142510c68 = 0;
                        }
                    } else {
                        v46 = *(uint32_u *)&g_142510848;
                        *(uint32_u *)&g_142510848 = 0;
                        local_1898 = v46;
                        v47 = *(uint32_u *)&g_14251084c;
                        *(uint32_u *)&g_14251084c = 0;
                        v48 = *(uint32_u *)&g_142510c60;
                        v49 = *(uint32_u *)&g_14251085c;
                        local_1894 = v47;
                        if (v48 == v49) {
                            v28 = v47;
                        } else {
                            v50 = (struct s_140dc5b40_0 *)local_1890;
                            v51 = v48;
                            do {
                                v52 = v51 + 1;
                                v53 = *(uint32_u *)(g_142510860 + ((uint64_t)(uint8_t)v51 << 2));
                                *(uint32_u *)local_1880 = v53;
                                *(uint32_u *)&g_142510c60 = v52;
                                if (v50 == NULL || v22) goto continue_b53;
                                GetCursorPos(&local_1878) /* likely */;
                                ScreenToClient(*(uint64_u *)&g_142510720, &local_1878) /* likely */;
                                v54 = ((uint32_t)local_1874 << 16) | (uint64_t)local_1878;
                                v55 = (void *)&g_141e427d8;
                                v56 = 0;
                                do {
                                    if ((*(uint16_u *)(v55 - 8) & (uint16_t)v53) != 0) {
                                        sub_140dc5b40(v50, v14, *(uint32_u *)(v55 - 4), (uint64_t)*(uint16_u *)v55 << 16, v54);
                                    }
                                    v57 = v56 + 1;
                                    v55 = v55 + 12;
                                    v56 = v57;
                                } while (v56 < 10);
                                if ((v53 >> 10) & 1) {
                                    GetCursorPos(local_1888) /* likely */;
                                    sub_140dc5b40(v50, v14, 522, (uint32_t)*(uint16_u *)&local_1880[2] << 16, ((uint32_t)*(uint16_u *)&local_1888[4] << 16) | (uint64_t)*(uint16_u *)local_1888);
                                }
                            continue_b53:
                                v51 = v52;
                            } while (v51 != *(uint32_u *)&g_14251085c);
                            v15 = (void *)local_1870;
                            v28 = local_1894;
                        }
                        v29 = local_1898;
                    }
                    if (v29 != 0) {
                        if (*(uint32_u *)&g_142510728 != 0) {
                            v29 = (int32_t)v29 / 50;
                        }
                        v58 = *(ptr_u *)v15;
                        if (v14 != NULL) {
                            v59 = (void *)v14 + 8;
                        } else {
                            v59 = NULL;
                        }
                        VTCALL(v58, 7)(v15, v59, 0, *(uint64_u *)&g_1424fcf98, (uint32_t)v_sitof32x4((uint128_t)v29), (uint32_t)a2, 0) /* likely */;
                    }
                    if (v28 == 0) {
                        a1 = (struct s_140dc9f60_0 *)local_1890;
                        goto L_b105;
                    }
                    if (*(uint32_u *)&g_142510728 != 0) {
                        v28 = (int32_t)v28 / 50;
                    }
                    v60 = *(ptr_u *)v15;
                    if (v14 != NULL) {
                        v61 = (void *)v14 + 8;
                    } else {
                        v61 = NULL;
                    }
                    VTCALL(v60, 7)(v15, v61, 0, *(uint64_u *)&g_1424fcfa0, (uint32_t)v_sitof32x4((uint128_t)v28), (uint32_t)a2, 0) /* likely */;
                    a1 = (struct s_140dc9f60_0 *)local_1890;
                    goto L_b105;
                }
            }
        L_b111:
            v62 = *(ptr_u *)&g_142510710;
            if (v62 != NULL) {
                v63 = VCALL(v62, 25)(v62) /* likely */;
                if ((int32_t)v63 <= -1) {
                    sub_140dce4d0();
                    sub_140dd04c0(1);
                    v64 = *(ptr_u *)&g_142510710;
                    v63 = VCALL(v64, 25)(v64) /* likely */;
                }
                if ((int32_t)~(uint32_t)v63 <= -1) {
                    v65 = *(ptr_u *)&g_142510710;
                    local_1894 = 0xffffffff;
                    VCALL(v65, 10)(v65, 24, 0, &local_1894, 0) /* likely */;
                }
            }
        }
    }
L_b105:
    v66 = *(ptr_u *)&g_1423b8df0;
    v67 = *(ptr_u *)v66;
    if (v14 != NULL) {
        v68 = (void *)v14 + 8;
    } else {
        v68 = NULL;
    }
    VTCALL(v67, 4)(v66, 34, v68, 0) /* likely */;
    if (*(uint32_u *)&g_142510818 != 0) {
        v69 = 0;
        do {
            v70 = (int64_t)(int32_t)v69 << 3;
            v71 = *(uint64_u *)(*(uint64_u *)&g_142510810 + v70);
            v72 = *(ptr_u *)&g_1423b8df0;
            VCALL(v72, 4)(v72, 33, v71 == 0 ? 0 : v71 + 8, 0) /* likely */;
            v73 = (void *)(*(uint64_u *)(*(uint64_u *)&g_142510810 + v70) + 8);
            VCALL(v73, 30)(v73, a2) /* likely */;
            v74 = *(uint64_u *)(*(uint64_u *)&g_142510810 + v70);
            v75 = *(ptr_u *)&g_1423b8df0;
            VCALL(v75, 4)(v75, 34, v74 == 0 ? 0 : v74 + 8, 0) /* likely */;
            v76 = v69 + 1;
            v69 = v76;
        } while (v69 < *(uint32_u *)&g_142510818);
    }
    sub_140dc9f60(a1);
    return;
}
