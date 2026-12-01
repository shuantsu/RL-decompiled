/* decoder_process @ 0x14122f570
 * name: decoder_process (string, likely)
 * source (likely, from 2 reporter calls): crypto\encode_decode\decoder_lib.c:814-819
 * name from strings (likely, unique): "decoder_process" in crypto\encode_decode\decoder_lib.c:814-819
 * 1002 bytes, 55 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f587 __chkstk
 *   0x14122f5e0 sub_1411ec540
 *   0x14122f60d sub_1411ec790
 *   0x14122f63b (indirect)
 *   0x14122f65e sub_141215d50
 *   0x14122f67d sub_1411e41b0
 *   0x14122f69c sub_141215d50
 *   0x14122f6ad sub_141215d10
 *   0x14122f6c4 sub_141215d50
 *   0x14122f6d5 sub_141215d10
 *   0x14122f6f4 sub_14122e040
 *   0x14122f71e sub_1411e2570
 *   0x14122f72a sub_1411f1920
 *   0x14122f742 sub_1411f1a40
 *   0x14122f753 sub_1411f1b40
 *   0x14122f75e sub_141265d80
 *   0x14122f767 sub_1411e2750
 *   0x14122f786 sub_141265e50
 *   0x14122f797 sub_1411f1920
 *   0x14122f7af sub_1411f1a40
 *   0x14122f7bf sub_1411f1b40
 *   0x14122f7da sub_1411ec790
 *   0x14122f80d sub_14122e040
 *   0x14122f81f sub_14122e5b0
 *   0x14122f838 sub_14122e5b0
 *   0x14122f85a sub_14122e040
 *   0x14122f887 sub_14122e040
 *   0x14122f8a3 sub_1411e2570
 *   0x14122f8b6 sub_1411e2570
 *   0x14122f8c4 sub_1411e9000
 *   0x14122f911 (indirect)
 *   0x14122f930 sub_1411e8dd0
 *   0x14122f948 sub_1411e88f0
 * structure: 36 ifs, 0 switches, 1 loops, 12 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f85fb0 "type-specific"
 *   0x141f85fc0 "decoder_process"
 * interface:
 *   signature: i32@rax decoder_process(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f570_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14122f570_32 * */
            uint64_t f0x8_64; /* struct s_1411e2570_0 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_1) == 36, "");

struct s_14122f570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_32) == 56, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_33) == 28, "");

struct s_141215d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141265d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f570_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_34) == 32, "");

struct s_14122f570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_35) == 120, "");

struct s_14122e5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f570_36) == 20, "");

// 0x14122f570 decoder_process (1002 bytes)
// likely: the result (heuristic)
int32_t decoder_process(void *a1, struct s_14122f570_1 *a2)
{
    uint64_t v1, v4, v6, v13, v14, v16, v18, v19, v23, v24, v28, v32;
    struct s_14122f570_32 *v2;
    void *v3, *v21, *v26;
    uint32_t v5, v27, v29, v30, v33, v34;
    bool v7;
    struct s_141265d80_0 *v8;
    struct s_14122f570_33 *v9;
    struct s_1411e2570_0 *v10;
    struct s_141215d10_0 *v11;
    struct s_141215d10_0 *v12;
    struct s_1411ec790_0 *v15;
    int32_t v17;
    struct s_14122f570_34 *v20;
    struct s_14122f570_35 *v22;
    struct s_14122e5b0_0 *v25;
    struct s_14122f570_36 *v31;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a2->f0x18_64;
    a2->f0x20_32 = a2->f0x20_32 | 1;
    v2 = (struct s_14122f570_32 *)a2->f0x0_64;
    local_88 = 0;
    shadow_0 = 0;
    local_80 = 0;
    shadow_3 = 0;
    local_70 = 0;
    local_68 = 0;
    *(uint64_u *)local_58 = 0;
    local_78 = (uint64_t)v2;
    local_60 = v1 + 1;
    if (a1 != NULL) {
        v3 = (void *)sub_1411ec790(v2->f0x18_64, a2->f0x10_32);
        if (v3 != NULL) {
            local_88 = *(uint64_u *)v3;
        } else {
            local_88 = 0;
        }
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffd;
        v4 = v2->f0x20_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = ((fn_t)v4)(v3, a1, v2->f0x30_64) /* likely */;
            a2->f0x20_32 = a2->f0x20_32 | 2;
            v7 = (int32_t)v6 > 0;
            shadow_0 = v7;
            if (v7) {
                v5 = v7;
                v8 = NULL;
                goto L_b25;
            }
            v5 = v7;
        }
        v9 = (struct s_14122f570_33 *)sub_141215d50(a1, "data");
        if (v9 == NULL) {
            v8 = NULL;
            goto L_b25;
        }
        if (v9->f0x8_32 != 5) {
            v8 = NULL;
            goto L_b25;
        }
        v10 = (struct s_1411e2570_0 *)sub_1411e41b0(v9->f0x10_64, v9->f0x18_32);
        local_70 = (uint64_t)v10;
        if (v10 == NULL) {
            v8 = NULL;
            goto L_b25;
        }
        v11 = (struct s_141215d10_0 *)sub_141215d50(a1, "data-type");
        if (v11 != NULL) {
            if ((uint32_t)sub_141215d10(v11, &local_80) == 0) {
                v8 = NULL;
                goto L_b25;
            }
        }
        v12 = (struct s_141215d10_0 *)sub_141215d50(a1, "data-structure");
        if (v12 != NULL) {
            if ((uint32_t)sub_141215d10(v12, &shadow_3) == 0) {
                v8 = NULL;
                goto L_b25;
            }
        }
        if (local_80 == 0) {
            v13 = a2->f0x10_64;
        } else if (shadow_3 == 0) {
            v13 = a2->f0x10_64;
        } else {
            v14 = sub_14122e040();
            shadow_3 = (uint32_t)v14 == 0 ? 0 : shadow_3;
            v13 = a2->f0x10_64;
        }
    } else if (v2 == NULL) {
        v10 = (struct s_1411e2570_0 *)a2->f0x8_64;
        a2->f0x10_64 = 0;
        v13 = 0;
        v5 = 0;
    } else {
        v15 = (struct s_1411ec790_0 *)v2->f0x18_64;
        if (v15 == NULL) {
            v10 = (struct s_1411e2570_0 *)a2->f0x8_64;
            a2->f0x10_64 = 0;
            v13 = 0;
            v5 = 0;
        } else {
            v16 = sub_1411ec540(v15);
            v10 = (struct s_1411e2570_0 *)a2->f0x8_64;
            v13 = (int32_t)v16;
            a2->f0x10_64 = v13;
            v5 = 0;
        }
    }
    if (v13 == 0) {
        v8 = NULL;
    } else {
        v17 = (uint32_t)sub_1411e2570(v10, 133, 0, 0) /* likely */;
        shadow_1 = v17;
        if (v17 > -1) {
            v8 = (struct s_141265d80_0 *)sub_141265e50(v10);
            shadow_2 = (uint64_t)v8;
            if (v8 != NULL) {
                v18 = a2->f0x10_64;
                if (v18 != 0) {
                    for (;;) {
                        v19 = v18 - 1;
                        v20 = (struct s_14122f570_34 *)sub_1411ec790(v2->f0x18_64, (uint32_t)v19);
                        if (v20 != NULL) {
                            v21 = (void *)v20->f0x10_64;
                            v22 = (struct s_14122f570_35 *)v20->f0x0_64;
                            v23 = v20->f0x18_64;
                            v24 = v20->f0x8_64;
                        } else {
                            v21 = NULL;
                            v22 = NULL;
                            v23 = 0;
                            v24 = 0;
                        }
                        v25 = (struct s_14122e5b0_0 *)local_88;
                        if (v25 != NULL) {
                            if ((uint32_t)sub_14122e5b0(v25, v21) == 0) goto L_b51;
                        } else if (v2->f0x0_64 != 0) {
                            if ((uint32_t)sub_14122e040() != 0) goto L_b51;
                        }
                        v26 = (void *)local_80;
                        if (v26 != NULL) {
                            if ((uint32_t)sub_14122e5b0(v22, v26) == 0) goto L_b51;
                        }
                        if (shadow_3 != 0) {
                            if (v23 == 0) goto L_b51;
                            if ((uint32_t)sub_14122e040() != 0) goto L_b51;
                        }
                        v27 = a2->f0x20_32;
                        if (((uint8_t)v27 & 4) == 0) {
                            if (v2->f0x8_64 != 0 && v23 != 0) {
                                a2->f0x20_32 = v27 | 4;
                                if ((uint32_t)sub_14122e040() != 0) goto L_b51;
                            }
                        }
                        sub_1411e2570(v10, 128, shadow_1, 0) /* likely */;
                        v28 = sub_1411e2570(v10, 133, 0, 0) /* likely */;
                        if ((uint32_t)v28 != shadow_1) break;
                        sub_1411e9000();
                        v29 = *(uint32_u *)local_58;
                        v30 = a2->f0x20_32 ^ v29;
                        local_68 = v19;
                        v31 = (struct s_14122f570_36 *)local_78;
                        *(uint32_u *)local_58 = v29 ^ (v30 & 4);
                        v32 = ((fn_t)v22->f0x70_64)(v24, shadow_2, v31->f0x10_32, decoder_process, &local_78, sub_141266710, (void *)v31 + 56) /* likely */;
                        v33 = (a2->f0x20_32 ^ *(uint32_u *)local_58) & 2;
                        shadow_0 = v32;
                        v34 = v33 ^ a2->f0x20_32;
                        a2->f0x20_32 = v34;
                        if ((uint32_t)v32 == 0 || ((uint8_t)v34 & 2) != 0) {
                            sub_1411e88f0();
                            break;
                        }
                        sub_1411e8dd0();
                        if ((*(uint8_t *)local_58 & 1) != 0) break;
                    L_b51:
                        if (v18 == 1) break;
                        v18 = v19;
                    }
                    v8 = (struct s_141265d80_0 *)shadow_2;
                    v5 = shadow_0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 819, "decoder_process");
                sub_1411f1b40((uint32_t)((uint64_t)v8 + 60), 0xc0100, 0) /* likely */;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 814, "decoder_process");
            sub_1411f1b40(60, 0x80020, 0) /* likely */;
            v8 = NULL;
        }
    }
L_b25:
    sub_141265d80(v8);
    sub_1411e2750(local_70);
    return v5;
}
