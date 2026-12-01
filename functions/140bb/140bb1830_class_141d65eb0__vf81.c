/* class_141d65eb0::vf81 @ 0x140bb1830
 * name: class_141d65eb0::vf81 (vtable); C name class_141d65eb0__vf81
 * 1165 bytes, 72 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb188f (indirect)
 *   0x140bb18ac (indirect)
 *   0x140bb1904 sub_1403ab3f0
 *   0x140bb1940 sub_140324c10
 *   0x140bb1965 memcpy (import)
 *   0x140bb1987 sub_14038f7b0
 *   0x140bb19a6 sub_1403bd850
 *   0x140bb19bc sub_140324820
 *   0x140bb1a29 sub_1403ab3f0
 *   0x140bb1a53 sub_140396550
 *   0x140bb1a66 sub_140324820
 *   0x140bb1a7c sub_140324820
 *   0x140bb1aaf sub_1405b61e0
 *   0x140bb1abb sub_1405ba710
 *   0x140bb1b1f (indirect)
 *   0x140bb1b54 sub_140307700
 *   0x140bb1b8f (indirect)
 *   0x140bb1bb5 (indirect)
 *   0x140bb1bcf (indirect)
 *   0x140bb1bff (indirect)
 *   0x140bb1c1c (indirect)
 *   0x140bb1c45 sub_140324c10
 *   0x140bb1c66 memcpy (import)
 *   0x140bb1c74 sub_1403ad960
 *   0x140bb1c81 sub_14038f7b0
 *   0x140bb1c94 sub_140324820
 * structure: 38 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141d622d0 u"Forged object: got %s, expecting %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141d65eb0 (slot 81, overrides class_141d65bd8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i32@rax class_141d65eb0__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb1830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1830_1) == 84, "");

struct class_141d65eb0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct s_140bb1830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140bb1830_33 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1830_32) == 249, "");

struct s_140bb1830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb1830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1830_33) == 136, "");

struct s_140bb1830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[15];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1830_34) == 176, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bb1830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb1830_35) == 112, "");

// 0x140bb1830 class_141d65eb0__vf81 (1165 bytes)
// likely: the result (heuristic)
int32_t class_141d65eb0__vf81(struct class_141d65eb0 *this, struct s_140bb1830_1 *a2, struct s_1403ab3f0_0 *a3, void *a4)
{
    struct s_140bb1830_32 *v1, *v13, *v26, *v29;
    void *v2;
    struct s_140bb1830_33 *v3, *v27;
    struct s_140bb1830_35 *v4;
    uint32_t v5, v9, v30;
    uint64_t v6, v10, v14, v16, v17, v20, v25, v28, v31, v33, v34;
    int32_t v7, v8, v11, v12, v15, v18, v19, v21, v22, v23, v32;
    struct s_140bb1830_34 *v24;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            return 1;
        }
        v1 = *(ptr_u *)a4;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424f7ea8;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v2 = *(ptr_u *)&g_1424f7ea8;
                if (v2 == NULL) goto L_b49;
            }
            v3 = (struct s_140bb1830_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b44;
            while (v3 != v2) {
                v3 = (struct s_140bb1830_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b44;
            }
        L_b49:
            if (((uint64_t)v1->f0x10_32 & 0x600) == 0 && (v1->f0xf8_8 & 9) == 0) {
                v4 = (struct s_140bb1830_35 *)sub_140307700(this->f0x118_64 + 0xb108, v1);
                *(uint32_u *)shadow_1 = 0;
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    *(uint32_u *)shadow_1 = v4->f0x6c_32;
                    v5 = v4->f0x68_32 & 1;
                }
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
                    return v5;
                }
                v6 = (uint64_t)&shadow_1[3];
                v7 = 3;
                do {
                    VCALL(a2, 1)(a2, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
                return v5;
            }
        }
    L_b44:
        v9 = a2->f0x50_32;
        if (*(uint64_u *)a4 != 0) {
            *(uint32_u *)shadow_1 = 0xffffffff;
            if (v9 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v10 = (uint64_t)&shadow_1[3];
                v11 = 3;
                do {
                    VCALL(a2, 1)(a2, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            v13 = *(ptr_u *)a4;
            if (v13 != NULL) {
                sub_1403ad960(v13, &local_48, 0);
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v14 = sub_140324c10(v13, 10, 8) /* likely */;
                local_48 = v14;
                v15 = *(uint32_u *)local_40;
                if (v15 != 0) {
                    memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                }
            }
            sub_14038f7b0(a2, &local_48);
            *(uint64_u *)local_40 = 0;
            v16 = local_48;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
        } else {
            *(uint32_u *)shadow_1 = 0;
            if (v9 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v17 = (uint64_t)&shadow_1[3];
                v18 = 3;
                do {
                    VCALL(a2, 1)(a2, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_1[3];
            v21 = 3;
            do {
                VCALL(a2, 1)(a2, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        if (a2->f0x3c_32 == 0) {
            v23 = *(uint32_u *)shadow_1;
            if (v23 != -1) {
                if (v23 == 0) {
                    *(uint64_u *)a4 = 0;
                } else if (v23 < -1) {
                    *(uint64_u *)a4 = 0;
                } else if (v23 <= 2047) {
                    v24 = *(ptr_u *)(this->f0x118_64 + ((int64_t)v23 << 3) + 4296);
                    if (v24 != NULL && v24->f0x78_32 == 2 && (v24->f0x68_8 & 2) == 0) {
                        *(uint64_u *)a4 = v24->f0xa8_64;
                    }
                }
            } else {
                local_48 = 0;
                *(uint64_u *)local_40 = 0;
                sub_14038f7b0(a2, &local_48);
                if (a2->f0x3c_32 == 0) {
                    *(uint64_u *)a4 = sub_1403bd850(a3, 0, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0);
                }
                *(uint64_u *)local_40 = 0;
                v25 = local_48;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
            }
        } else {
            *(uint32_u *)shadow_1 = 0;
            *(uint64_u *)a4 = 0;
        }
        v26 = *(ptr_u *)a4;
        if (v26 == NULL || a3 == NULL) {
            return 1;
        }
        v27 = (struct s_140bb1830_33 *)v26->f0x50_64;
        while (v27 != NULL) {
            if ((void *)v27 == a3) {
                return 1;
            }
            v27 = (struct s_140bb1830_33 *)v27->f0x80_64;
        }
        sub_1403ab3f0(a3, &local_38, 0);
        v28 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        v29 = *(ptr_u *)a4;
        if (v29 != NULL) {
            sub_1403ab3f0(v29, &local_48, 0);
            v30 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v31 = sub_140324c10(v29, 10, 8) /* likely */;
            local_48 = v31;
            v32 = *(uint32_u *)local_40;
            if (v32 == 0) {
                v30 = v32;
            } else {
                memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                v30 = *(uint32_u *)local_40;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Forged object: got %s, expecting %s", v30 != 0 ? local_48 : (uint64_t)&g_141a682c0, v28) /* likely */;
        *(uint64_u *)local_40 = 0;
        v33 = local_48;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v34 = local_38;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
        *(uint64_u *)a4 = 0;
    }
    return 1;
}
