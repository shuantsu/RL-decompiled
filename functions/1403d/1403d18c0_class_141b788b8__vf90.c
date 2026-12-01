/* class_141b788b8::vf90 @ 0x1403d18c0
 * name: class_141b788b8::vf90 (vtable); C name class_141b788b8__vf90
 * 2062 bytes, 111 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d18dd __chkstk
 *   0x1403d1915 sub_1403ddde0
 *   0x1403d192a __security_check_cookie
 *   0x1403d1a5b sub_140338f40
 *   0x1403d1a67 sub_14033a0d0
 *   0x1403d1a82 sub_1403bd850
 *   0x1403d1a94 sub_1403378d0
 *   0x1403d1aad sub_1403378d0
 *   0x1403d1acf sub_1403ad9a0
 *   0x1403d1adb sub_1403ae6f0
 *   0x1403d1af6 sub_1403bd850
 *   0x1403d1b2a sub_1403c5410
 *   0x1403d1b5c sub_1403c5410
 *   0x1403d1b94 sub_140324c10
 *   0x1403d1bb7 memcpy (import)
 *   0x1403d1be6 sub_140324c10
 *   0x1403d1c09 memcpy (import)
 *   0x1403d1c19 sub_1403c4d50
 *   0x1403d1c5a sub_140396550
 *   0x1403d1c6f sub_140324820
 *   0x1403d1cdc (indirect)
 *   0x1403d1d4c (indirect)
 *   0x1403d1da5 sub_14030bc60
 *   0x1403d1db8 sub_14030bc60
 *   0x1403d1e06 sub_140324c10
 *   0x1403d1e29 memcpy (import)
 *   0x1403d1e39 sub_1403c4d50
 *   0x1403d1e7d sub_140324c10
 *   0x1403d1ea0 memcpy (import)
 *   0x1403d1eb0 sub_1403c4d50
 *   0x1403d1edc sub_140396550
 *   0x1403d1ef1 sub_140324820
 *   0x1403d1f0a sub_140324820
 *   0x1403d1f3e sub_140324c10
 *   0x1403d1f61 memcpy (import)
 *   0x1403d1f71 sub_1403c4d50
 *   0x1403d1fb5 sub_140324c10
 *   0x1403d1fd8 memcpy (import)
 *   0x1403d1fe8 sub_1403c4d50
 *   0x1403d2014 sub_140396550
 *   0x1403d2029 sub_140324820
 *   0x1403d2042 sub_140324820
 *   0x1403d2097 sub_1403a6150
 *   0x1403d20c8 __report_rangecheckfailure
 * structure: 55 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73240 u"Function %s does not match param types with delegate %s"
 *   0x141b732b0 u"Function %s does not match number of params with delegate %s"
 *   0x141b73330 u"Unable to find delegate function %s in object %s (found clas..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * class: class_141b788b8 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i64@rax class_141b788b8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403d18c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403d18c0_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403d18c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_32) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d18c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_33) == 60, "");

struct s_1403d18c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64; /* struct s_1403d18c0_37 * */
    uint8_t _pad_0x90[181];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_34) == 326, "");

struct s_1403d18c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d18c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_35) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d18c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_1403d18c0_39 * */
    uint8_t _pad_0x90[181];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_36) == 326, "");

struct s_1403d18c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d18c0_38 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403d18c0_37 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_37) == 124, "");

struct s_1403d18c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_38) == 492, "");

struct s_1403d18c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d18c0_40 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403d18c0_39 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_39) == 124, "");

struct s_1403d18c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_40) == 492, "");

struct s_1403d18c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_41) == 16, "");

struct s_1403d18c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d18c0_42) == 8, "");

// 0x1403d18c0 class_141b788b8__vf90 (2062 bytes)
// likely: the result (heuristic)
uint64_t class_141b788b8__vf90(struct class_141b788b8 *this, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403d18c0_32 *v1, *v12;
    uint16_t v2, v6, v8, v10, v13, v14, v17;
    int32_t v3, v16, v25, v27, v32, v36, v46, v50, v53;
    uint64_t v4, v5, v7, v15, v18, v24, v26, v28, v31, v33, v35, v37, v38, v45, v47, v49, v51, v52;
    void *v9, *v19, *v20;
    struct s_1403d18c0_33 *v11;
    struct s_1403d18c0_34 *v21, *v40;
    struct s_1403d18c0_35 *v22;
    uint32_t v23, v30, v34, v43, v44, v48;
    struct s_1403d18c0_36 *v29, *v42;
    struct s_1403d18c0_37 *v39;
    struct s_1403d18c0_39 *v41;
    bool v54;
    struct s_1403d18c0_41 *v55;
    uint8_t local_10b8[48];
    uint64_t local_1088;
    uint8_t local_1080[8];
    uint32_t local_1078;
    uint64_t local_1070;
    uint8_t local_1068[8];
    uint32_t local_1060;
    uint64_t local_1058;
    uint64_t local_1050;
    uint16_t local_1048;
    uint8_t local_fb8[1904];
    uint8_t local_848[2048];

    __chkstk();
    local_1050 = a3;
    v1 = (struct s_1403d18c0_32 *)a5;
    if ((uint32_t)sub_1403ddde0(this, a4, a6) != 0) {
        v2 = *(uint16_u *)a2;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = v2;
            v5 = 0;
            v3 = 0;
            do {
                if ((uint16_t)v4 <= 46 && ((uint64_t)0x520100000200 >> (v4 & 0x3f)) & 1) break;
                *(uint16_u *)(local_fb8 + v5 + 1904) = v4;
                *(uint16_u *)(local_10b8 + v5 + 112) = v4;
                v3 = v3 + 1;
                a2 = a2 + 2;
                v6 = *(uint16_u *)a2;
                v4 = v6;
                v5 = v5 + 2;
            } while (v6 != 0);
        }
        v7 = (int64_t)v3 << 1;
        if (v7 > 2047) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint16_u *)(local_10b8 + v7 + 112) = 0;
        *(uint16_u *)(local_fb8 + v7 + 1904) = 0;
        for (;;) {
            v8 = *(uint16_u *)a2;
            if (v8 != 32 && v8 != 9) break;
            v9 = a2 + 2;
            if ((uint64_t)a2 == 0xfffffffffffffffe) {
                a2 = v9;
                break;
            }
            a2 = v9;
        }
        v10 = *(uint16_u *)a2;
        if (v10 == 0) {
            local_1048 = 0;
            local_1058 = (uint64_t)v1;
            v11 = (struct s_1403d18c0_33 *)v1->f0x50_64;
            v12 = v1;
        } else if (v10 == 41) {
            local_1048 = 0;
            local_1058 = (uint64_t)v1;
            v11 = (struct s_1403d18c0_33 *)v1->f0x50_64;
            v12 = v1;
        } else if (v10 == 44) {
            local_1048 = 0;
            local_1058 = (uint64_t)v1;
            v11 = (struct s_1403d18c0_33 *)v1->f0x50_64;
            v12 = v1;
        } else {
            a2 = a2 + 2;
            v13 = *(uint16_u *)a2;
            v14 = v13;
            v15 = (uint64_t)local_848;
            v16 = 0;
            while (v14 != 0) {
                if (v14 == 41 || v14 == 44) break;
                *(uint16_u *)v15 = v14;
                v16 = v16 + 1;
                a2 = a2 + 2;
                v17 = *(uint16_u *)a2;
                v14 = v17;
                v15 = v15 + 2;
            }
            v18 = (int64_t)v16 << 1;
            if (v18 > 2047) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint16_u *)(local_fb8 + v18 + 1904) = 0;
            if (local_1048 == 0) {
                local_1058 = (uint64_t)v1;
                v11 = (struct s_1403d18c0_33 *)v1->f0x50_64;
                v12 = v1;
            } else {
                v19 = *(ptr_u *)&g_1423de378;
                if (v19 == NULL) {
                    *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                    sub_14033a0d0();
                    v19 = *(ptr_u *)&g_1423de378;
                }
                v11 = (struct s_1403d18c0_33 *)sub_1403bd850(v19, 0xffffffffffffffff, &local_1048, 0);
                if (v11 == NULL) {
                    v20 = *(ptr_u *)&g_142471e78;
                    if (v20 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v20 = *(ptr_u *)&g_142471e78;
                    }
                    v12 = (struct s_1403d18c0_32 *)sub_1403bd850(v20, 0xffffffffffffffff, &local_1048, 0);
                    local_1058 = (uint64_t)v12;
                    if (v12 != NULL) {
                        v11 = (struct s_1403d18c0_33 *)v12->f0x50_64;
                    }
                } else if ((uint64_t)v1 != sub_1403378d0(v11, 0)) {
                    v12 = (struct s_1403d18c0_32 *)sub_1403378d0(v11, 0);
                    local_1058 = (uint64_t)v12;
                } else {
                    local_1058 = 0;
                    v12 = NULL;
                }
            }
        }
        v21 = (struct s_1403d18c0_34 *)sub_1403c5410(v11, local_848);
        if (v21 == NULL) {
            if (v12 == v1) {
                v22 = (struct s_1403d18c0_35 *)v1->f0x40_64;
                if (v22 != NULL) {
                    local_1058 = (uint64_t)v22;
                    v11 = (struct s_1403d18c0_33 *)v22->f0x50_64;
                    v21 = (struct s_1403d18c0_34 *)sub_1403c5410(v11, local_848);
                    if (v21 != NULL) goto L_b50;
                }
            }
            if (v11 != NULL) {
                if (v11->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v11 + 72, &local_1088);
                    v23 = *(uint32_u *)local_1080;
                } else {
                    local_1088 = 0;
                    *(uint32_u *)local_1080 = 16;
                    *(uint32_u *)&local_1080[4] = 16;
                    v24 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1088 = v24;
                    v25 = *(uint32_u *)local_1080;
                    if (v25 == 0) {
                        v23 = v25;
                    } else {
                        memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                        v23 = *(uint32_u *)local_1080;
                    }
                }
            } else {
                local_1088 = 0;
                *(uint32_u *)local_1080 = 5;
                *(uint32_u *)&local_1080[4] = 5;
                v26 = sub_140324c10(0, 10, 8) /* likely */;
                local_1088 = v26;
                v27 = *(uint32_u *)local_1080;
                if (v27 == 0) {
                    v23 = v27;
                } else {
                    memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                    v23 = *(uint32_u *)local_1080;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Unable to find delegate function %s in object %s (found class: %s)", local_848, &local_1048, v23 != 0 ? local_1088 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_1080 = 0;
            v28 = local_1088;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            goto L_b105;
        }
    L_b50:
        v29 = (struct s_1403d18c0_36 *)this->f0xc8_64;
        if (v21->f0x145_8 != v29->f0x145_8) {
            if (v29->f0x38_32 != -1) {
                sub_1403c4d50((void *)v29 + 72, &local_1070);
                v30 = *(uint32_u *)local_1068;
            } else {
                local_1070 = 0;
                *(uint32_u *)local_1068 = 16;
                *(uint32_u *)&local_1068[4] = 16;
                v31 = sub_140324c10(0, 32, 8) /* likely */;
                local_1070 = v31;
                v32 = *(uint32_u *)local_1068;
                if (v32 == 0) {
                    v30 = v32;
                } else {
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                    v30 = *(uint32_u *)local_1068;
                }
            }
            v33 = v30 != 0 ? local_1070 : (uint64_t)&g_141a682c0;
            if (v21->f0x38_32 != -1) {
                sub_1403c4d50((void *)v21 + 72, &local_1088);
                v34 = *(uint32_u *)local_1080;
            } else {
                local_1088 = 0;
                *(uint32_u *)local_1080 = 16;
                *(uint32_u *)&local_1080[4] = 16;
                v35 = sub_140324c10(0, 32, 8) /* likely */;
                local_1088 = v35;
                v36 = *(uint32_u *)local_1080;
                if (v36 == 0) {
                    v34 = v36;
                } else {
                    memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                    v34 = *(uint32_u *)local_1080;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Function %s does not match number of params with delegate %s", v34 != 0 ? local_1088 : (uint64_t)&g_141a682c0, v33) /* likely */;
            *(uint64_u *)local_1080 = 0;
            v37 = local_1088;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_1088 = 0;
            }
            *(uint64_u *)local_1068 = 0;
            v38 = local_1070;
            if (v38 == 0) {
                v21 = NULL;
            } else {
                sub_140324820(v38) /* likely */;
                v21 = NULL;
            }
        } else {
            local_1070 = (uint64_t)v21;
            v39 = (struct s_1403d18c0_37 *)v21->f0x88_64;
            *(ptr_u *)local_1068 = v39;
            local_1060 = 1;
            v40 = v21;
            for (;;) {
                while (v39 != NULL) {
                    if ((*(uint32_u *)(v39->f0x50_64 + 488) & 0x8000) != 0) {
                        local_1070 = (uint64_t)v40;
                        goto break_b60;
                    }
                    v39 = (struct s_1403d18c0_37 *)v39->f0x60_64;
                }
                v40 = (struct s_1403d18c0_34 *)VCALL(v40, 82)(v40) /* likely */;
                if (v40 == NULL) {
                    local_1070 = (uint64_t)v40;
                    break;
                }
                v39 = (struct s_1403d18c0_37 *)v40->f0x88_64;
            }
        break_b60:
            local_1088 = (uint64_t)v29;
            v41 = (struct s_1403d18c0_39 *)v29->f0x88_64;
            *(ptr_u *)local_1080 = v41;
            local_1078 = 1;
            v42 = v29;
            for (;;) {
                while (v41 != NULL) {
                    if ((*(uint32_u *)(v41->f0x50_64 + 488) & 0x8000) != 0) {
                        local_1088 = (uint64_t)v42;
                        goto break_b69;
                    }
                    v41 = (struct s_1403d18c0_39 *)v41->f0x60_64;
                }
                v42 = (struct s_1403d18c0_36 *)VCALL(v42, 82)(v42) /* likely */;
                if (v42 == NULL) {
                    local_1088 = (uint64_t)v42;
                    break;
                }
                v41 = (struct s_1403d18c0_39 *)v42->f0x88_64;
            }
        break_b69:
            if (v29->f0x145_8 != 0) {
                v43 = 0;
                for (;;) {
                    if (v39->f0x50_64 != v41->f0x50_64 || ((v41->f0x78_32 ^ v39->f0x78_32) >> 8) & 1) {
                        if (v29->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v29 + 72, &local_1070);
                            v44 = *(uint32_u *)local_1068;
                        } else {
                            local_1070 = 0;
                            *(uint32_u *)local_1068 = 16;
                            *(uint32_u *)&local_1068[4] = 16;
                            v45 = sub_140324c10(0, 32, 8) /* likely */;
                            local_1070 = v45;
                            v46 = *(uint32_u *)local_1068;
                            if (v46 == 0) {
                                v44 = v46;
                            } else {
                                memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                                v44 = *(uint32_u *)local_1068;
                            }
                        }
                        v47 = v44 != 0 ? local_1070 : (uint64_t)&g_141a682c0;
                        if (v21->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v21 + 72, &local_1088);
                            v48 = *(uint32_u *)local_1080;
                        } else {
                            local_1088 = 0;
                            *(uint32_u *)local_1080 = 16;
                            *(uint32_u *)&local_1080[4] = 16;
                            v49 = sub_140324c10(0, 32, 8) /* likely */;
                            local_1088 = v49;
                            v50 = *(uint32_u *)local_1080;
                            if (v50 == 0) {
                                v48 = v50;
                            } else {
                                memcpy(v49, u"<uninitialized>", (int64_t)v50 << 1) /* likely */;
                                v48 = *(uint32_u *)local_1080;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Function %s does not match param types with delegate %s", v48 != 0 ? local_1088 : (uint64_t)&g_141a682c0, v47) /* likely */;
                        *(uint64_u *)local_1080 = 0;
                        v51 = local_1088;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            local_1088 = 0;
                        }
                        *(uint64_u *)local_1068 = 0;
                        v52 = local_1070;
                        if (v52 != 0) {
                            sub_140324820(v52) /* likely */;
                        }
                        v21 = NULL;
                        break;
                    }
                    *(uint64_u *)local_1068 = v39->f0x60_64;
                    sub_14030bc60(&local_1070);
                    *(uint64_u *)local_1080 = v41->f0x60_64;
                    sub_14030bc60(&local_1088);
                    v53 = v43 + 1;
                    if (v53 >= v29->f0x145_8) break;
                    v41 = *(ptr_u *)local_1080;
                    v39 = *(ptr_u *)local_1068;
                    v43 = v53;
                }
            }
        }
    L_b105:
        v54 = v21 != NULL;
        v55 = (struct s_1403d18c0_41 *)local_1050;
        v55->f0x0_64 = v54 ? local_1058 : 0;
        if (v21 == NULL) {
            v55->f0x8_64 = 0;
            return v54 ? (uint64_t)a2 : 0;
        }
        if (v21->f0x38_32 == -1) {
            v55->f0x8_64 = *(uint64_u *)sub_1403a6150(&local_1050, u"<uninitialized>", 1);
            return v54 ? (uint64_t)a2 : 0;
        }
        v55->f0x8_64 = v21->f0x48_64;
        return v54 ? (uint64_t)a2 : 0;
    }
    return 0;
}
