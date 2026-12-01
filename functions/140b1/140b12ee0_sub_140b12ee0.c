/* sub_140b12ee0 @ 0x140b12ee0
 * 1142 bytes, 71 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b12f26 sub_1406569d0
 *   0x140b12f32 sub_14065a9d0
 *   0x140b12f80 sub_140656a70
 *   0x140b12f8c sub_14065aa50
 *   0x140b12fe0 sub_140656bb0
 *   0x140b12fec sub_14065ab30
 *   0x140b1303f sub_140656c50
 *   0x140b1304b sub_14065abb0
 *   0x140b1307b sub_140b0e960
 *   0x140b130e5 (indirect)
 *   0x140b130f8 (indirect)
 *   0x140b1310b (indirect)
 *   0x140b13120 (indirect)
 *   0x140b1312e (indirect)
 *   0x140b1313d (indirect)
 *   0x140b1316e sub_1406569d0
 *   0x140b1317a sub_14065a9d0
 *   0x140b131be (indirect)
 *   0x140b131f3 sub_140656a70
 *   0x140b131ff sub_14065aa50
 *   0x140b13240 (indirect)
 *   0x140b13260 (indirect)
 *   0x140b1326a (indirect)
 *   0x140b13274 (indirect)
 *   0x140b1328b (indirect)
 *   0x140b132a2 (indirect)
 *   0x140b132b0 (indirect)
 *   0x140b132bf (indirect)
 *   0x140b132ed (indirect)
 *   0x140b13315 (indirect)
 *   0x140b13331 sub_1403963c0
 * structure: 49 ifs, 0 switches, 10 loops, 11 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d456b0 u"UParticleModule::ConvertFloatDistribution> Invalid distribut..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb5c8 g_1424fb5c8 read|write 8
 *   0x1424fb5d8 g_1424fb5d8 read|write 8
 *   0x1424fb5e0 g_1424fb5e0 read|write 8
 *   0x1424fb5e8 g_1424fb5e8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 91, class_141be1bf8 slot 91, class_141be1f50 slot 91, class_141be22a8 slot 91, class_141d31118 slot 91, class_141d31470 slot 91, class_141d317c8 slot 91, class_141d31b20 slot 91, … (122 in all)
 * vtable slots:
 *   slot 91 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 91 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 91 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 91 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 91 of 0x141d31118 vtable_141d31118 [code]
 *   slot 91 of 0x141d31470 vtable_141d31470 [code]
 *   slot 91 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 91 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 91 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 91 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 91 of 0x141d32538 vtable_141d32538 [code]
 *   slot 91 of 0x141d32890 vtable_141d32890 [code]
 *   slot 91 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 91 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 91 of 0x141d33298 vtable_141d33298 [code]
 *   slot 91 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_140b12ee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3cc70::vf90 at 0x140ad9606, through class_141d3cc70::vf91
 */
struct s_140b12ee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b12ee0_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12ee0_2) == 132, "");

struct s_140b12ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b12ee0_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12ee0_1) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b12ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b12ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12ee0_32) == 136, "");

struct s_140b12ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12ee0_33) == 160, "");

struct s_140b12ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b12ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b12ee0_34) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b12ee0 sub_140b12ee0 (1142 bytes)
// likely: the result (heuristic)
int32_t sub_140b12ee0(uint64_t a1, struct s_140b12ee0_1 *a2, struct s_140b12ee0_2 *a3, uint128_t a4)
{
    float v1, v35;
    bool v2;
    void *v3, *v6, *v9, *v13, *v22, *v24;
    struct s_140b12ee0_1 *v4, *v7, *v10, *v12;
    struct s_140b12ee0_32 *v5, *v8, *v11, *v14;
    struct s_140b12ee0_33 *v15;
    uint32_t v16, v17, v26, v29, v34;
    uint64_t v18, v19, v27, v28, v30, v33;
    int32_t v20, v21, v31, v32;
    struct s_140b12ee0_34 *v23, *v25;

    v1 = as_f32((uint32_t)a4) / 100.0f;
    v2 = a2 == NULL;
    if (!v2) {
        v3 = *(ptr_u *)&g_1424fb5c8;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
            sub_14065a9d0();
            v3 = *(ptr_u *)&g_1424fb5c8;
            if (v3 == NULL) {
                v4 = a2;
                goto L_b7;
            }
        }
        v5 = (struct s_140b12ee0_32 *)a2->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v3) {
                v4 = a2;
                goto L_b7;
            }
            v5 = (struct s_140b12ee0_32 *)v5->f0x80_64;
        }
    }
    if (v2) {
        v4 = NULL;
    } else {
        v4 = NULL;
    L_b7:
        v6 = *(ptr_u *)&g_1424fb5d8;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
            sub_14065aa50();
            v6 = *(ptr_u *)&g_1424fb5d8;
            if (v6 == NULL) {
                v7 = a2;
                goto L_b14;
            }
        }
        v8 = (struct s_140b12ee0_32 *)a2->f0x50_64;
        while (v8 != NULL) {
            if (v8 == v6) {
                v7 = a2;
                goto L_b14;
            }
            v8 = (struct s_140b12ee0_32 *)v8->f0x80_64;
        }
    }
    if (v2) {
        v7 = NULL;
    } else {
        v7 = NULL;
    L_b14:
        v9 = *(ptr_u *)&g_1424fb5e0;
        if (v9 == NULL) {
            *(uint64_u *)&g_1424fb5e0 = sub_140656bb0(u"Engine");
            sub_14065ab30();
            v9 = *(ptr_u *)&g_1424fb5e0;
            if (v9 == NULL) {
                v10 = a2;
                goto L_b21;
            }
        }
        v11 = (struct s_140b12ee0_32 *)a2->f0x50_64;
        while (v11 != NULL) {
            if (v11 == v9) {
                v10 = a2;
                goto L_b21;
            }
            v11 = (struct s_140b12ee0_32 *)v11->f0x80_64;
        }
    }
    if (v2) {
        v10 = NULL;
        v12 = NULL;
        goto L_b27;
    }
    v10 = NULL;
L_b21:
    v13 = *(ptr_u *)&g_1424fb5e8;
    if (v13 == NULL) {
        *(uint64_u *)&g_1424fb5e8 = sub_140656c50(u"Engine");
        sub_14065abb0();
        v13 = *(ptr_u *)&g_1424fb5e8;
        if (v13 == NULL) {
            v12 = a2;
            goto L_b27;
        }
    }
    v14 = (struct s_140b12ee0_32 *)a2->f0x50_64;
    if (v14 == NULL) {
        v12 = NULL;
    } else {
        while (v14 != v13) {
            v14 = (struct s_140b12ee0_32 *)v14->f0x80_64;
            if (v14 == NULL) {
                v12 = NULL;
                goto L_b27;
            }
        }
        v12 = a2;
    }
L_b27:
    v15 = (struct s_140b12ee0_33 *)sub_140b0e960(a2);
    if (v15 == NULL) {
        if (v12 != NULL) {
            if ((int32_t)VCALL(&v12->f0x70_64, 0)((void *)v12 + 112) /* likely */ < 1) {
                a2->f0x78_32 = a2->f0x78_32 | 2;
                return 1;
            }
            v16 = 0;
            for (;;) {
                if ((int32_t)VCALL(&v12->f0x70_64, 1)((void *)v12 + 112) /* likely */ < 1) goto continue_b39;
                v17 = 0;
                for (;;) {
                    v18 = v16;
                    v19 = v17;
                    VCALL(&v12->f0x70_64, 4)((void *)v12 + 112, v19, v18) /* likely */;
                    VCALL(&v12->f0x70_64, 16)((void *)v12 + 112, v19, v18) /* likely */;
                    v20 = v17 + 1;
                    if (v20 < (int32_t)VCALL(&v12->f0x70_64, 1)((void *)v12 + 112) /* likely */) {
                        v17 = v20;
                    } else {
                        break;
                    }
                }
            continue_b39:
                v21 = v16 + 1;
                if (v21 < (int32_t)VCALL(&v12->f0x70_64, 0)((void *)v12 + 112) /* likely */) {
                    v16 = v21;
                } else {
                    break;
                }
            }
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v4 != NULL) {
            if (a3 != NULL) {
                v22 = *(ptr_u *)&g_1424fb5c8;
                if (v22 == NULL) {
                    *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
                    sub_14065a9d0();
                    v22 = *(ptr_u *)&g_1424fb5c8;
                    if (v22 == NULL) goto L_b49;
                }
                v23 = (struct s_140b12ee0_34 *)a3->f0x50_64;
                if (v23 == NULL) {
                    a3 = NULL;
                } else {
                    while (v23 != v22) {
                        v23 = (struct s_140b12ee0_34 *)v23->f0x80_64;
                        if (v23 == NULL) {
                            a3 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b49:
            VCALL(&v4->f0x70_64, 16)((void *)v4 + 112, 0, 0, insert128(a4, as_u32(v1 * a3->f0x80_f32), 0, 32)) /* likely */;
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v7 != NULL) {
            if (a3 != NULL) {
                v24 = *(ptr_u *)&g_1424fb5d8;
                if (v24 == NULL) {
                    *(uint64_u *)&g_1424fb5d8 = sub_140656a70(u"Engine");
                    sub_14065aa50();
                    v24 = *(ptr_u *)&g_1424fb5d8;
                    if (v24 == NULL) goto L_b59;
                }
                v25 = (struct s_140b12ee0_34 *)a3->f0x50_64;
                if (v25 == NULL) {
                    a3 = NULL;
                } else {
                    while (v25 != v24) {
                        v25 = (struct s_140b12ee0_34 *)v25->f0x80_64;
                        if (v25 == NULL) {
                            a3 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b59:
            if ((int32_t)VCALL(&a3->f0x70_64, 0)((void *)a3 + 112) /* likely */ < 1) {
                a2->f0x78_32 = a2->f0x78_32 | 2;
                return 1;
            }
            v26 = 0;
            for (;;) {
                v27 = v26;
                v28 = *(uint64_u *)(v7->f0x70_64 + 104);
                VCALL(&a3->f0x70_64, 3)((void *)a3 + 112, v27) /* likely */;
                ((fn_t)v28)((void *)v7 + 112) /* likely */;
                if ((int32_t)VCALL(&a3->f0x70_64, 1)((void *)a3 + 112) /* likely */ < 1) goto continue_b64;
                v29 = 0;
                for (;;) {
                    v30 = v29;
                    VCALL(&a3->f0x70_64, 4)((void *)a3 + 112, v30, v27) /* likely */;
                    VCALL(&v7->f0x70_64, 16)((void *)v7 + 112, v30, v27) /* likely */;
                    v31 = v29 + 1;
                    if (v31 < (int32_t)VCALL(&a3->f0x70_64, 1)((void *)a3 + 112) /* likely */) {
                        v29 = v31;
                    } else {
                        break;
                    }
                }
            continue_b64:
                v32 = v26 + 1;
                if (v32 < (int32_t)VCALL(&a3->f0x70_64, 0)((void *)a3 + 112) /* likely */) {
                    v26 = v32;
                } else {
                    break;
                }
            }
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v10 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UParticleModule::ConvertFloatDistribution> Invalid distribution\?") /* likely */;
            return 0;
        }
        VCALL(&v10->f0x70_64, 16)((void *)v10 + 112, 0, 0, insert128(a4, as_u32(v1 * v10->f0x80_f32), 0, 32)) /* likely */;
        v33 = *(uint64_u *)(v10->f0x70_64 + 128);
        ((fn_t)v33)((void *)v10 + 112, 1, 0, v33) /* likely */;
        a2->f0x78_32 = a2->f0x78_32 | 2;
        v34 = 1;
    } else {
        v35 = v1 * v15->f0x98_f32;
        v15->f0x9c_f32 = v1 * v15->f0x9c_f32;
        v15->f0x98_f32 = v35;
        a2->f0x78_32 = a2->f0x78_32 | 2;
        v34 = 1;
    }
    return v34;
}
