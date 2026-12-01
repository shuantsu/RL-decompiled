/* class_141e4b820::vf1_off8 @ 0x140320d00
 * name: class_141e4b820::vf1_off8 (vtable); C name class_141e4b820__vf1_off8
 * 1797 bytes, 87 blocks, 460 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140320d7e Sleep (import)
 *   0x140320db7 TryEnterCriticalSection (import)
 *   0x140320dc4 EnterCriticalSection (import)
 *   0x140320e01 sub_1403192c0
 *   0x140320e2c sub_1402d7bd0
 *   0x140320e4d sub_140ddc960
 *   0x140320e6c (indirect)
 *   0x140320ea1 wcslen (import)
 *   0x140320ed3 sub_140ddc960
 *   0x140320eee (indirect)
 *   0x140320f08 memcpy (import)
 *   0x140320f3d LeaveCriticalSection (import)
 *   0x140320f5a sub_14031ae40
 *   0x140320f98 sub_140ddc960
 *   0x140320faa (indirect)
 *   0x140320fd4 sub_140ddc960
 *   0x140320fe6 (indirect)
 *   0x140321050 TryEnterCriticalSection (import)
 *   0x14032105d EnterCriticalSection (import)
 *   0x140321075 (indirect)
 *   0x1403210ab sub_1402d3fe0
 *   0x1403211e3 sub_140ddc960
 *   0x1403211f5 (indirect)
 *   0x140321239 memmove (import)
 *   0x140321252 LeaveCriticalSection (import)
 *   0x14032126d sub_1403192c0
 *   0x14032128e (indirect)
 *   0x14032129c sub_140320a90
 *   0x1403212ae sub_14031ae40
 *   0x1403212c8 (indirect)
 *   0x1403212e3 sub_140319d80
 *   0x140321308 TryEnterCriticalSection (import)
 *   0x140321315 EnterCriticalSection (import)
 *   0x140321338 (indirect)
 *   0x14032133f LeaveCriticalSection (import)
 *   0x14032135d (indirect)
 *   0x140321383 (indirect)
 *   0x1403213a2 sub_140ddc960
 *   0x1403213b4 (indirect)
 *   0x1403213d0 __security_check_cookie
 * structure: 47 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141e4b820 (slot 1 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4b8c8 vtable_141e4b8c8 [code]
 * interface:
 *   signature: i32@rax class_141e4b820__vf1_off8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140320d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320d00_0) == 168, "");

struct s_140320d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320d00_32) == 16, "");

// 0x140320d00 class_141e4b820__vf1_off8 (1797 bytes)
// likely: the result (heuristic)
int32_t class_141e4b820__vf1_off8(struct s_140320d00_0 *a1)
{
    void *v1, *v9, *v10, *v11, *v14, *v16, *v18, *v20, *v30, *v31, *v37, *v38, *v39, *v47, *v49, *v52,
        *v60, *v61, *v63;
    uint64_t v2, v3, v6, v15, v17, v19, v22, v26, v28, v29, v32, v33, v36, v43, v44, v45, v46, v48, v51,
        v54, v56, v57, v58, v59, v62;
    uint32_t v4, v7, v34, v40, v41, v55;
    struct s_140320d00_32 *v5, *v25, *v27;
    int32_t v8, v12, v13, v21, v23, v35, v42, v50;
    bool v24;
    uint128_t v53;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_84[4];
    uint8_t local_80[8];
    uint8_t local_78[4];
    uint64_t local_70;

    if ((int32_t)a1->f0x8c_32 < 1) {
        return 0;
    }
    v1 = (void *)a1 - 8;
    do {
        if (*(uint32_u *)&g_1423b8e64 == 0) {
            while ((int32_t)a1->f0x98_32 >= 1) {
                Sleep(0.005f) /* likely */;
                if (*(uint32_u *)&g_1423b8e64 != 0) break;
            }
        }
        local_140 = 0;
        *(uint64_u *)local_138 = 0;
        v2 = a1->f0x18_64;
        *(uint64_u *)local_108 = v2;
        v3 = v2 + 8;
        local_128 = v3;
        if ((uint32_t)TryEnterCriticalSection(v3) /* likely */ == 0) {
            EnterCriticalSection(v3) /* likely */;
        }
        local_148 = 0;
        if ((int32_t)a1->f0x78_32 < 1) {
            v4 = 0;
            v5 = NULL;
        } else {
            v6 = 0;
            v4 = 0;
            v7 = 0;
            v5 = NULL;
            v8 = 0;
            do {
                v9 = (void *)a1->f0x70_64;
                local_130 = (uint64_t)v9;
                v10 = v9 + v6;
                if ((*(uint8_t *)(v10 + 84) & 3) != 0) goto continue_b33;
                v11 = v10 + 16;
                if (sub_1403192c0(v1, v11) != 0) goto continue_b33;
                v12 = v4 + 1;
                *(uint32_u *)local_138 = v12;
                if (v12 > (int32_t)v7) {
                    v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v7, 16);
                    *(uint32_u *)&local_138[4] = v13;
                    if (v5 != NULL || v13 >= 1) {
                        v14 = *(ptr_u *)&g_1423b8e90;
                        if (v14 == NULL) {
                            sub_140ddc960();
                            v14 = *(ptr_u *)&g_1423b8e90;
                        }
                        v5 = (struct s_140320d00_32 *)VCALL(v14, 3)(v14, v5, (uint32_t)(v13 << 4), 8) /* likely */;
                        local_140 = (uint64_t)v5;
                        v7 = v13;
                    } else {
                        v7 = v13;
                    }
                }
                v15 = ((int64_t)(int32_t)v4 << 4) + (uint64_t)v5;
                *(uint64_u *)local_118 = v15;
                if (v15 == 0) {
                    v4 = v12;
                } else {
                    if (*(uint32_u *)(v10 + 24) == 0) {
                        v16 = (void *)&g_141a682c0;
                        v17 = 0;
                    } else {
                        v16 = *(ptr_u *)v11;
                        if (v16 == NULL) {
                            v17 = 0;
                        } else if (*(uint16_u *)v16 == 0) {
                            v17 = 0;
                        } else {
                            v17 = (uint32_t)(wcslen(v16) /* likely */ + 1);
                        }
                    }
                    *(uint64_u *)v15 = 0;
                    v18 = (void *)(v15 + 8);
                    *(uint32_u *)v18 = v17;
                    *(uint32_u *)(v15 + 12) = v17;
                    if ((int32_t)v17 < 1) {
                        v19 = 0;
                    } else {
                        v20 = *(ptr_u *)&g_1423b8e90;
                        if (v20 == NULL) {
                            sub_140ddc960();
                            v20 = *(ptr_u *)&g_1423b8e90;
                        }
                        v19 = VCALL(v20, 3)(v20, 0, (uint32_t)(v17 << 1), 8) /* likely */;
                        *(uint64_u *)v15 = v19;
                    }
                    v21 = *(uint32_u *)v18;
                    if (v21 != 0) {
                        memcpy(v19, v16, (int64_t)v21 << 1) /* likely */;
                    }
                    v4 = *(uint32_u *)local_138;
                }
                v22 = local_130 + v6 + 84;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 2;
                v8 = local_148;
            continue_b33:
                v23 = v8 + 1;
                local_148 = v23;
                v6 = v6 + 112;
                v8 = v23;
            } while (v8 < (int32_t)a1->f0x78_32);
        }
        LeaveCriticalSection(local_128) /* likely */;
        v24 = (int32_t)v4 < 1;
        if (!v24) {
            v25 = v5;
            v26 = v4;
            do {
                sub_14031ae40(v1, local_e8, v25);
                v25 = (void *)v25 + 16;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        if (!v24) {
            v27 = v5;
            v28 = (int32_t)v4;
            do {
                v27->f0x8_64 = 0;
                v29 = v27->f0x0_64;
                if (v29 == 0) goto continue_b44;
                v30 = *(ptr_u *)&g_1423b8e90;
                if (v30 == NULL) {
                    sub_140ddc960();
                    v30 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v30, 4)(v30, v29) /* likely */;
                v27->f0x0_64 = 0;
            continue_b44:
                v27 = (void *)v27 + 16;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
        *(uint64_u *)local_138 = 0;
        if (v5 != NULL) {
            v31 = *(ptr_u *)&g_1423b8e90;
            if (v31 == NULL) {
                sub_140ddc960();
                v31 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v31, 4)(v31, v5) /* likely */;
            local_140 = 0;
        }
        local_d8 = 0;
        local_d0 = 0xffffffff;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffffffffffff;
        *(uint64_u *)local_b0 = 0xffffffffffffffff;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_88 = 0;
        *(uint32_u *)local_84 = *(uint32_u *)local_84 & 0xfffffffa;
        local_70 = 0;
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)local_78 = 0;
        v32 = a1->f0x18_64;
        *(uint64_u *)local_118 = v32;
        v33 = v32 + 8;
        local_128 = v33;
        if ((uint32_t)TryEnterCriticalSection(v33) /* likely */ == 0) {
            EnterCriticalSection(v33) /* likely */;
        }
        if (a1->f0x78_32 == 0) {
            v34 = 0;
        } else {
            v35 = (uint32_t)VCALL(v1, 19)(v1) /* likely */;
            if (v35 == -1) {
                v34 = 0;
            } else {
                v36 = (int64_t)v35 * 112;
                v37 = (void *)a1->f0x70_64;
                v38 = v37 + v36;
                local_d8 = *(uint64_u *)v38;
                local_d0 = *(uint32_u *)(v38 + 8);
                sub_1402d3fe0(&local_c8, v37 + 16 + v36);
                local_b8 = *(uint64_u *)(v38 + 32);
                *(uint32_u *)local_b0 = *(uint32_u *)(v38 + 40);
                *(uint32_u *)&local_b0[4] = *(uint32_u *)(v38 + 44);
                local_a8 = *(uint64_u *)(v38 + 48);
                local_a0 = *(uint32_u *)(v38 + 56);
                local_98 = *(uint64_u *)(v38 + 64);
                local_90 = *(uint64_u *)(v38 + 72);
                local_88 = *(uint32_u *)(v38 + 80);
                v39 = v38 + 84;
                v40 = (*(uint32_u *)v39 & 1) | (*(uint32_u *)local_84 & 0xfffffffe);
                *(uint32_u *)local_84 = v40;
                v41 = ((v40 ^ *(uint32_u *)v39) & 2) ^ v40;
                *(uint32_u *)local_84 = v41;
                *(uint32_u *)local_84 = ((v41 ^ *(uint32_u *)v39) & 4) ^ v41;
                *(uint8_t *)local_80 = *(uint8_t *)(v38 + 88);
                *(uint8_t *)&local_80[1] = *(uint8_t *)(v38 + 89);
                *(uint8_t *)&local_80[2] = *(uint8_t *)(v38 + 90);
                *(uint8_t *)&local_80[3] = *(uint8_t *)(v38 + 91);
                *(uint8_t *)&local_80[4] = *(uint8_t *)(v38 + 92);
                *(uint8_t *)&local_80[5] = *(uint8_t *)(v38 + 93);
                *(uint8_t *)&local_80[6] = *(uint8_t *)(v38 + 94);
                *(uint8_t *)&local_80[7] = *(uint8_t *)(v38 + 95);
                *(uint8_t *)local_78 = *(uint8_t *)(v38 + 96);
                *(uint8_t *)&local_78[1] = *(uint8_t *)(v38 + 97);
                *(uint8_t *)&local_78[2] = *(uint8_t *)(v38 + 98);
                *(uint8_t *)&local_78[3] = *(uint8_t *)(v38 + 99);
                local_70 = *(uint64_u *)(v38 + 104);
                v42 = v35 + 1;
                local_130 = v42;
                if (v35 >= v42) {
                    v43 = v42;
                } else {
                    v44 = v36;
                    v45 = v42 - (int64_t)v35;
                    do {
                        v46 = v44 + a1->f0x70_64;
                        *(uint64_u *)(v46 + 24) = 0;
                        v47 = (void *)(v46 + 16);
                        v48 = *(uint64_u *)v47;
                        if (v48 == 0) goto continue_b59;
                        v49 = *(ptr_u *)&g_1423b8e90;
                        if (v49 == NULL) {
                            sub_140ddc960();
                            v49 = *(ptr_u *)&g_1423b8e90;
                        }
                        VCALL(v49, 4)(v49, v48) /* likely */;
                        *(uint64_u *)v47 = 0;
                    continue_b59:
                        v44 = v44 + 112;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                    v43 = local_130;
                    v33 = local_128;
                }
                v50 = a1->f0x78_32 + ~v35;
                if (v50 != 0) {
                    v51 = a1->f0x70_64;
                    memmove(v51 + v36, v43 * 112 + v51, (int64_t)v50 * 112, v51) /* likely */;
                }
                a1->f0x78_32 = a1->f0x78_32 - 1;
                a1->f0x88_32 = a1->f0x88_32 + 1;
                v34 = 1;
            }
        }
        LeaveCriticalSection(v33) /* likely */;
        if (v34 == 0) {
            if (a1->f0x78_32 == 0) {
                v52 = (void *)a1->f0x80_64;
                VCALL(v52, 5)(v52, 0xffffffff) /* likely */;
            }
        } else {
            if ((*(uint8_t *)local_84 & 1) == 0) {
                sub_14031ae40(v1, &local_f8, &local_c8);
                v53 = local_f8;
                *(uint128_u *)local_118 = v53;
                if ((uint32_t)VCALL(v1, 18)(v1, local_118) /* likely */ != 0) {
                    if (*(uint32_u *)&local_b0[4] == 0) {
                        v54 = local_a8;
                        v55 = *(uint32_u *)local_b0;
                        v56 = local_b8;
                        v57 = a1->f0xa0_64;
                        *(uint64_u *)local_118 = v57;
                        v58 = v57 + 8;
                        if ((uint32_t)TryEnterCriticalSection(v58) /* likely */ == 0) {
                            EnterCriticalSection(v58) /* likely */;
                        }
                        *(uint128_u *)local_108 = v53;
                        VCALL(v1, 15)(v1, local_108, v56, v55, v54) /* likely */;
                        LeaveCriticalSection(v58) /* likely */;
                    } else {
                        sub_140319d80(v1, &local_d8, &local_f8);
                    }
                }
            } else {
                v59 = sub_1403192c0(v1, &local_c8);
                if (v59 != 0) {
                    *(uint128_u *)local_118 = *(uint128_u *)v59;
                    VCALL(v1, 17)(v1, local_118) /* likely */;
                    sub_140320a90((void *)a1 + 32, &local_c8);
                }
            }
            v60 = (void *)local_98;
            if (v60 != NULL) {
                *(uint32_u *)v60 = *(uint32_u *)v60 - 1;
            }
            v61 = (void *)local_90;
            if (v61 != NULL) {
                VCALL(v61, 2)(v61) /* likely */;
            }
            a1->f0x88_32 = a1->f0x88_32 - 1;
        }
        local_c0 = 0;
        v62 = local_c8;
        if (v62 == 0) continue;
        v63 = *(ptr_u *)&g_1423b8e90;
        if (v63 == NULL) {
            sub_140ddc960();
            v63 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v63, 4)(v63, v62) /* likely */;
    } while ((int32_t)a1->f0x8c_32 > 0);
    return 0;
}
