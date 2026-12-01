/* sub_140ee2c90 @ 0x140ee2c90
 * 913 bytes, 48 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee2cad sub_140f49810
 *   0x140ee2cde sub_140f4a310
 *   0x140ee2d79 sub_140afc070
 *   0x140ee2d85 sub_140afe170
 *   0x140ee2e00 sub_140afc070
 *   0x140ee2e0c sub_140afe170
 *   0x140ee2e1e sub_1403ada40
 *   0x140ee2e54 sub_1403b9410
 *   0x140ee2e66 sub_140af8870
 *   0x140ee2e75 sub_140b064c0
 *   0x140ee2ead sub_1408d5c20
 *   0x140ee2ed2 sub_1402d7bd0
 *   0x140ee2efa sub_140324c10
 *   0x140ee2f20 sub_1408669f0
 *   0x140ee2f45 sub_1402d7bd0
 *   0x140ee2f6d sub_140324c10
 *   0x140ee2fa4 sub_1402d7bd0
 *   0x140ee2fcc sub_140324c10
 * structure: 27 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: void sub_140ee2c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_64, f0x118_64 */

struct s_140ee2c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee2c90_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_1408d5c20_0 * */
    uint8_t _pad_0x278[1408];
    uint64_t f0x7f8_64; /* struct s_1408d5c20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_32) == 2048, "");

struct s_140ee2c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee2c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_33) == 136, "");

struct s_140ee2c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_34) == 644, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ee2c90_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64; /* struct s_140ee2c90_36 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_35) == 40, "");

struct s_140ee2c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee2c90_37 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64; /* struct s_140b064c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_36) == 616, "");

struct s_140ee2c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee2c90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_37) == 136, "");

struct s_1408d5c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee2c90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2c90_38) == 724, "");

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ee2c90 sub_140ee2c90 (913 bytes)
// likely: that there is no result (heuristic)
void sub_140ee2c90(struct class_141ec22e0 *a1)
{
    struct s_140ee2c90_32 *v1, *v16;
    bool v2;
    struct s_1408d5c20_0 *v3;
    uint64_t v4, v6, v7, v11, v22, v23, v27, v28, v32, v33;
    struct s_140ee2c90_33 *v5, *v8;
    struct s_140ee2c90_34 *v9;
    void *v10;
    struct s_140ee2c90_35 *v12;
    struct class_141b5e8a8 *v13;
    struct s_140ee2c90_36 *v14;
    struct s_140ee2c90_37 *v15;
    struct s_140ee2c90_38 *v17;
    int32_t v18, v19, v20, v21, v24, v25, v26, v29, v30, v31;

    v1 = (struct s_140ee2c90_32 *)a1->f0x110_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v4 = sub_140f49810();
        if (v4 == 0) {
            v3 = (struct s_1408d5c20_0 *)v1->f0x270_64;
        } else {
            v5 = (struct s_140ee2c90_33 *)v1->f0x50_64;
            while (v5 != NULL) {
                if ((uint64_t)v5 == v4) {
                    v3 = (struct s_1408d5c20_0 *)v1->f0x270_64;
                    goto L_b11;
                }
                v5 = (struct s_140ee2c90_33 *)v5->f0x80_64;
            }
            if (v2) {
                v3 = NULL;
            } else {
                v6 = sub_140f4a310();
                if (v6 != 0) {
                    v7 = (uint64_t)&v1->f0x50_64;
                    for (;;) {
                        v8 = *(ptr_u *)v7;
                        if (v8 == NULL) {
                            v3 = NULL;
                            goto L_b11;
                        }
                        if ((uint64_t)v8 == v6) break;
                        v7 = (uint64_t)&v8->f0x80_64;
                    }
                }
                v3 = (struct s_1408d5c20_0 *)v1->f0x7f8_64;
            }
        }
    }
L_b11:
    v9 = (struct s_140ee2c90_34 *)a1->f0x118_64;
    v10 = (void *)v9->f0x278_64;
    v11 = (int64_t)(int32_t)v9->f0x280_32 * 304 + (uint64_t)v10;
    if ((uint64_t)v10 == v11) {
        return;
    }
    v12 = v10 + 16;
    v13 = *(ptr_u *)&g_142508d60;
    do {
        v14 = (struct s_140ee2c90_36 *)v12->f0x20_64;
        if (v14 == NULL) goto continue_b44;
        if (v13 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v13 = *(ptr_u *)&g_142508d60;
            if (v13 == NULL) goto L_b22;
        }
        v15 = (struct s_140ee2c90_37 *)v14->f0x50_64;
        if (v15 == NULL) goto continue_b44;
        while ((void *)v15 != v13) {
            v15 = (struct s_140ee2c90_37 *)v15->f0x80_64;
            if (v15 == NULL) goto continue_b44;
        }
    L_b22:
        v16 = (struct s_140ee2c90_32 *)a1->f0x110_64;
        if (v13 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v13 = *(ptr_u *)&g_142508d60;
        }
        if ((uint64_t)v16 == 0xffffffffffffffff) {
            v16 = (struct s_140ee2c90_32 *)sub_1403ada40();
        }
        v17 = (struct s_140ee2c90_38 *)sub_1403b9410(v13, v16, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v17->f0x2d0_32 = v17->f0x2d0_32 & 0xfffffffe;
        sub_140af8870(v17);
        sub_140b064c0(v17, v14->f0x260_64);
        v18 = v12->f0x0_32;
        if (v18 >= 0 && v18 < *(int32_u *)&g_1424f1f20) {
            if (*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)v18 << 3)) != 0) {
                sub_1408d5c20(v3, v17, v12->f0x0_64);
                v19 = a1->f0x108_32;
                v20 = a1->f0x10c_32;
                v21 = v19 + 1;
                a1->f0x108_32 = v21;
                if (v21 > v20) {
                    v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                    a1->f0x10c_32 = v22;
                    v23 = a1->f0x100_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        a1->f0x100_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(a1->f0x100_64 + ((int64_t)v19 << 3)) = v12->f0x0_64;
                goto L_b39;
            }
        }
        sub_1408669f0(a1->f0x110_64, v17);
        v24 = a1->f0x108_32;
        v25 = a1->f0x10c_32;
        v26 = v24 + 1;
        a1->f0x108_32 = v26;
        if (v26 <= v25) {
            *(ptr_u *)(a1->f0x100_64 + ((int64_t)v24 << 3)) = v3;
        } else {
            v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
            a1->f0x10c_32 = v27;
            v28 = a1->f0x100_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a1->f0x100_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                *(ptr_u *)(a1->f0x100_64 + ((int64_t)v24 << 3)) = v3;
            } else {
                *(ptr_u *)(a1->f0x100_64 + ((int64_t)v24 << 3)) = v3;
            }
        }
    L_b39:
        v29 = a1->f0xf8_32;
        v30 = a1->f0xfc_32;
        v31 = v29 + 1;
        a1->f0xf8_32 = v31;
        if (v31 <= v30) {
            *(ptr_u *)(a1->f0xf0_64 + ((int64_t)v29 << 3)) = v17;
            v13 = *(ptr_u *)&g_142508d60;
        } else {
            v32 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v30, 8);
            a1->f0xfc_32 = v32;
            v33 = a1->f0xf0_64;
            if (v33 != 0 || (int32_t)v32 >= 1) {
                a1->f0xf0_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                *(ptr_u *)(a1->f0xf0_64 + ((int64_t)v29 << 3)) = v17;
                v13 = *(ptr_u *)&g_142508d60;
            } else {
                *(ptr_u *)(a1->f0xf0_64 + ((int64_t)v29 << 3)) = v17;
                v13 = *(ptr_u *)&g_142508d60;
            }
        }
    continue_b44:
        v10 = v10 + 304;
        v12 = (void *)v12 + 304;
    } while ((uint64_t)v10 != v11);
    return;
}
