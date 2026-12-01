/* sub_14134f640 @ 0x14134f640
 * 1689 bytes, 109 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134f7f1 memcpy (import)
 *   0x14134f87a GetProcessHeap (import)
 *   0x14134f888 HeapAlloc (import)
 *   0x14134f8ae GetProcessHeap (import)
 *   0x14134f8bc HeapAlloc (import)
 *   0x14134f993 sub_14134edb0
 *   0x14134fc30 GetProcessHeap (import)
 *   0x14134fc40 HeapFree (import)
 *   0x14134fc46 GetProcessHeap (import)
 *   0x14134fc56 HeapFree (import)
 *   0x14134fc8f memset (import)
 * structure: 55 ifs, 0 switches, 12 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x142007e50 g_142007e50 addr
 *   0x142007f10 g_142007f10 addr
 *   0x142007f50 g_142007f50 addr
 * interface:
 *   signature: i64@rax sub_14134f640(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134f640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134f640_32) == 8, "");

// 0x14134f640 sub_14134f640 (1689 bytes)
// likely: the result (heuristic)
uint64_t sub_14134f640(int32_t a1, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v9, v16, v17, v18, v19, v20, v21, v27, v29, v30, v35, v37, v41, v43, v45, v48, v54,
        v55, v57, v60, v66, v72, v73, v75, v79;
    int64_t v2, v56;
    bool v3, v8, v13, v15;
    uint32_t v5, v6, v7, v10, v11, v12, v14, v23, v24, v25, v26, v32, v33, v42, v44, v46, v47, v51, v68,
        v69, v70, v71;
    void *v22, *v34, *v36, *v38, *v39, *v49, *v53, *v59, *v62, *v76, *v77;
    int32_t v28, v31, v40, v78;
    float v50, v58, v61, v63, v64, v65, v67;
    uint128_t v52;
    struct s_14134f640_32 *v74;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (uint32_t)a2;
    v2 = a1;
    if (a1 == 0 || a2 == 0) {
        return 0x80070057;
    }
    v3 = a3 == 0;
    if (!v3) {
        v4 = a3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            v7 = (uint32_t)v4 & (uint32_t)(v4 - 1);
            v4 = v7;
            v5 = v6;
        } while (v7 != 0);
        if ((uint32_t)a1 != v6) {
            return 0x80070057;
        }
    }
    v8 = a4 == 0;
    if (!v8) {
        v9 = a4;
        v10 = 0;
        do {
            v11 = v10 + 1;
            v12 = (uint32_t)v9 & (uint32_t)(v9 - 1);
            v9 = v12;
            v10 = v11;
        } while (v12 != 0);
        if ((uint32_t)a2 != v11) {
            return 0x80070057;
        }
    }
    shadow_0 = 1;
    v13 = a3 == 63;
    if ((v13 || a3 == 1551) && (a4 == 63 || a4 == 1551)) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    if (!v3 && !v8 && v14 == 0) {
        if (a3 != 4) {
            v15 = a1 != 8;
            if (v15 || a2 != 6) {
                if (a2 != 2 || a4 != 3) {
                    v16 = 0;
                } else if (v15) {
                    if (a1 != 6 || (!v13 && a3 != 1551)) {
                        v16 = 0;
                    } else {
                        v16 = (uint64_t)&g_142007f50;
                    }
                } else {
                    if (a3 == 255 || a3 == 1599) {
                        v16 = (uint64_t)&g_142007f10;
                        memcpy(a5, v16, (a2 * v2) << 2) /* likely */;
                        return 0;
                    }
                    v16 = 0;
                }
            } else {
                if ((a3 == 255 || a3 == 1599) && (a4 == 63 || a4 == 1551)) {
                    v16 = (uint64_t)&g_142007e50;
                    memcpy(a5, v16, (a2 * v2) << 2) /* likely */;
                    return 0;
                }
                v16 = 0;
            }
            if (v16 != 0) {
                memcpy(a5, v16, (a2 * v2) << 2) /* likely */;
                return 0;
            }
            v17 = v2 << 2;
            local_78 = u128(0xc3b4000000000000, 0x41f0000043a50000);
            local_58 = 0x43340000;
            local_68 = u128(0x4170000043ac8000, 0x4307000043610000);
            local_50 = 0x42dc0000;
            local_54 = 0x437a0000;
            local_80 = 0;
            v18 = GetProcessHeap(110.0f, 250.0f) /* likely */;
            v19 = HeapAlloc(v18, 0, v17) /* likely */;
            local_90 = v19;
            if (v19 != 0) {
                v20 = a2;
                v21 = GetProcessHeap() /* likely */;
                v22 = (void *)HeapAlloc(v21, 0, v20 << 2) /* likely */;
                local_80 = (uint64_t)v22;
                if (v22 == NULL) {
                    v23 = 0x8007000e;
                } else {
                    v24 = shadow_3;
                    v25 = shadow_2;
                    v26 = 1;
                    v27 = 0;
                    v28 = 0;
                    v29 = (uint64_t)&local_78;
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    for (;;) {
                        if ((v25 & v26) != 0) {
                            if (v27 == (uint64_t)v2) break;
                            *(uint32_u *)(local_90 + (v27 << 2)) = *(uint32_u *)v29;
                            v25 = shadow_2;
                            v27 = v27 + 1;
                            v28 = v28 + 1;
                        }
                        if ((v24 & v26) == 0) goto continue_b54;
                        if (v30 == v20) break;
                        *(uint32_u *)(v22 + (v30 << 2)) = *(uint32_u *)v29;
                        v30 = v30 + 1;
                        v31 = v31 + 1;
                    continue_b54:
                        v33 = v32 + 1;
                        if (v33 >= 11) {
                            v34 = (void *)local_90;
                            if (v28 < a1) {
                                v35 = a1 - v28;
                                v36 = v34 + ((int64_t)v28 << 2);
                                while (v35 != 0) {
                                    *(uint32_u *)v36 = 0xc3b40000;
                                    v35 = v35 - 1;
                                    v36 = v36 + 4;
                                }
                            }
                            if (v31 < a2) {
                                v37 = a2 - v31;
                                v38 = v22 + ((int64_t)v31 << 2);
                                while (v37 != 0) {
                                    *(uint32_u *)v38 = 0xc3b40000;
                                    v37 = v37 - 1;
                                    v38 = v38 + 4;
                                }
                            }
                            v39 = (void *)a5;
                            v40 = (uint32_t)sub_14134edb0((uint32_t)a1, v1, v34, v22, v39);
                            if (v40 < 0) {
                                v23 = v40;
                                goto L_b101;
                            }
                            local_88 = (uint64_t)&local_78;
                            local_94 = 0;
                            local_98 = 0;
                            v41 = (uint64_t)&local_78;
                            v42 = 0;
                            v43 = 0;
                            v44 = 1;
                            v45 = 0;
                            for (;;) {
                                if (!(0.0f > *(float_u *)v41)) goto continue_b97;
                                v46 = shadow_3 & v44;
                                if ((shadow_2 & v44) == 0) {
                                    if (v46 == 0 || ((uint8_t)v44 & 8) != 0) goto continue_b97;
                                } else {
                                    if (v46 != 0) {
                                        *(uint32_u *)(v39 + ((int64_t)(int32_t)((uint32_t)v45 * a1 + (uint32_t)v43) << 2)) = 0x3f800000;
                                        if (v46 != 0) goto continue_b97;
                                    }
                                    if (((uint8_t)v44 & 8) != 0) {
                                        if (a1 == 1) {
                                            if (a2 < 1) goto continue_b97;
                                            shadow_0 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a2)));
                                            v47 = shadow_0;
                                            v48 = v1;
                                            v49 = v39;
                                            while (v48 != 0) {
                                                *(uint32_u *)v49 = v47;
                                                v48 = v48 - 1;
                                                v49 = v49 + 4;
                                            }
                                            goto continue_b97;
                                        }
                                        v50 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(a1 - 1)));
                                        v51 = as_u32(v50);
                                        if (a2 < 1) goto continue_b97;
                                        v52 = v_sitof32x4((uint128_t)(uint32_t)a2);
                                        v53 = v39 + 12;
                                        v54 = 0;
                                        v55 = v1;
                                        do {
                                            if (a1 < 4) {
                                                v56 = 0;
                                            } else {
                                                v57 = (int32_t)v43;
                                                v58 = 1.0f / (v50 + as_f32((uint32_t)v52));
                                                v56 = 0;
                                                v59 = v53;
                                                do {
                                                    v60 = v54 + v56;
                                                    if ((uint64_t)v56 != v57) {
                                                        v61 = as_f32((uint32_t)v52) * *(float_u *)(v39 + (v60 << 2));
                                                    } else {
                                                        v61 = v50;
                                                    }
                                                    v62 = v39 + (v60 << 2);
                                                    *(float_u *)v62 = v58 * v61;
                                                    if ((uint64_t)(v56 + 1) != v57) {
                                                        v63 = as_f32((uint32_t)v52) * *(float_u *)(v62 + 4);
                                                    } else {
                                                        v63 = v50;
                                                    }
                                                    *(float_u *)(v62 + 4) = v58 * v63;
                                                    if ((uint64_t)(v56 + 2) != v57) {
                                                        v64 = as_f32((uint32_t)v52) * *(float_u *)(v59 - 4);
                                                    } else {
                                                        v64 = v50;
                                                    }
                                                    *(float_u *)(v59 - 4) = v58 * v64;
                                                    if ((uint64_t)(v56 + 3) != v57) {
                                                        v65 = as_f32((uint32_t)v52) * *(float_u *)v59;
                                                    } else {
                                                        v65 = as_f32(v51);
                                                    }
                                                    v56 = v56 + 4;
                                                    *(float_u *)v59 = v58 * v65;
                                                    v59 = v59 + 16;
                                                } while (v56 < v2 - 3);
                                            }
                                            if (v56 >= v2) goto continue_b93;
                                            do {
                                                v66 = v54 + v56;
                                                if (v56 != (int32_t)v43) {
                                                    v67 = as_f32((uint32_t)v52) * *(float_u *)(v39 + (v66 << 2));
                                                } else {
                                                    v67 = as_f32(v51);
                                                }
                                                v56 = v56 + 1;
                                                *(float_u *)(v39 + (v66 << 2)) = v67 / (as_f32((uint32_t)v52) + v50);
                                            } while (v56 < v2);
                                        continue_b93:
                                            v53 = v53 + v17;
                                            v54 = v54 + v2;
                                            v55 = v55 - 1;
                                        } while (v55 != 0);
                                        v42 = local_98;
                                        v41 = local_88;
                                        v44 = shadow_0;
                                        v45 = local_94;
                                        goto continue_b97;
                                    }
                                }
                                v23 = 0x80004001;
                                break;
                            continue_b97:
                                v68 = v42 + 1;
                                v41 = v41 + 4;
                                local_98 = v68;
                                local_88 = v41;
                                v69 = v44 << 1;
                                v70 = v44 & shadow_2;
                                shadow_0 = v69;
                                v71 = (v44 & shadow_3) == 0 ? (uint32_t)v45 : (uint32_t)(v45 + 1);
                                local_94 = v71;
                                if (v68 >= 11) {
                                    v23 = v40;
                                    break;
                                }
                                v42 = v68;
                                v43 = v70 == 0 ? (uint32_t)v43 : (uint32_t)(v43 + 1);
                                v44 = v69;
                                v45 = v71;
                            }
                            goto L_b101;
                        }
                        v26 = v26 << 1;
                        v29 = v29 + 4;
                        v32 = v33;
                    }
                    v23 = 0x80070057;
                }
            } else {
                v23 = 0x8007000e;
            }
        L_b101:
            v72 = GetProcessHeap() /* likely */;
            HeapFree(v72, 0, local_90) /* likely */;
            v73 = GetProcessHeap() /* likely */;
            HeapFree(v73, 0, local_80) /* likely */;
            return v23;
        }
        v74 = (struct s_14134f640_32 *)a5;
        v74->f0x0_32 = 0x3f800000;
        if (a2 < 2) {
            return 0;
        }
        v74->f0x4_32 = 0x3f800000;
        if (a2 < 3) {
            return 0;
        }
        v75 = a2 - 2;
        v76 = (void *)v74 + 8;
        while (v75 != 0) {
            *(uint32_u *)v76 = 0;
            v75 = v75 - 1;
            v76 = v76 + 4;
        }
        return 0;
    }
    v77 = (void *)a5;
    memset(v77, 0, (int64_t)(a1 * a2) << 2) /* likely */;
    v78 = a2 >= a1 ? a1 : a2;
    if (v78 >= 1) {
        v79 = (uint32_t)v78;
        do {
            *(uint32_u *)v77 = 0x3f800000;
            v77 = v77 + ((int64_t)(a1 + 1) << 2);
            v79 = v79 - 1;
        } while (v79 != 0);
    }
    return 0;
}
