/* sub_140b15c90 @ 0x140b15c90
 * 1083 bytes, 58 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b15cd2 sub_140656d90
 *   0x140b15cde sub_14065acb0
 *   0x140b15d2f sub_140656e30
 *   0x140b15d3b sub_14065ad30
 *   0x140b15d90 sub_140657010
 *   0x140b15d9c sub_14065ae70
 *   0x140b15def sub_1406570b0
 *   0x140b15dfb sub_14065aef0
 *   0x140b15e3c sub_140b0ead0
 *   0x140b15eb8 (indirect)
 *   0x140b15ecc (indirect)
 *   0x140b15eed (indirect)
 *   0x140b15f04 (indirect)
 *   0x140b15f14 (indirect)
 *   0x140b15f25 (indirect)
 *   0x140b15f95 (indirect)
 *   0x140b15faa (indirect)
 *   0x140b15fcd (indirect)
 *   0x140b15fe4 (indirect)
 *   0x140b15ff4 (indirect)
 *   0x140b16005 (indirect)
 *   0x140b160a6 sub_1403963c0
 * structure: 37 ifs, 0 switches, 8 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d45740 u"UParticleModule::ConvertVectorDistribution> Invalid distribu..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb5f8 g_1424fb5f8 read|write 8
 *   0x1424fb610 g_1424fb610 read|write 8
 *   0x1424fb618 g_1424fb618 read|write 8
 *   0x1424fb630 g_1424fb630 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 92, class_141be1bf8 slot 92, class_141be1f50 slot 92, class_141be22a8 slot 92, class_141d31118 slot 92, class_141d31470 slot 92, class_141d317c8 slot 92, class_141d31b20 slot 92, … (122 in all)
 * vtable slots:
 *   slot 92 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 92 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 92 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 92 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 92 of 0x141d31118 vtable_141d31118 [code]
 *   slot 92 of 0x141d31470 vtable_141d31470 [code]
 *   slot 92 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 92 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 92 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 92 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 92 of 0x141d32538 vtable_141d32538 [code]
 *   slot 92 of 0x141d32890 vtable_141d32890 [code]
 *   slot 92 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 92 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 92 of 0x141d33298 vtable_141d33298 [code]
 *   slot 92 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_140b15c90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b15c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b15c90_32 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15c90_1) == 152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b15c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b15c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15c90_32) == 136, "");

struct s_140b15c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b15c90_33) == 208, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b15c90 sub_140b15c90 (1083 bytes)
// likely: the result (heuristic)
int32_t sub_140b15c90(uint64_t a1, struct s_140b15c90_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2;
    bool v3;
    void *v4, *v7, *v10, *v14, *v36;
    struct s_140b15c90_1 *v5, *v8, *v11, *v13;
    struct s_140b15c90_32 *v6, *v9, *v12, *v15;
    struct s_140b15c90_33 *v16;
    uint32_t v17, v18, v25, v26, v35;
    uint64_t v19, v20, v27, v28;
    int32_t v21, v22, v29, v30;
    float v23, v24, v31, v32, v33, v34, v37;

    v1 = insert128(a4, as_u32(as_f32((uint32_t)a4) / 100.0f), 0, 32);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 4, 4);
    v3 = a2 == NULL;
    if (!v3) {
        v4 = *(ptr_u *)&g_1424fb5f8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
            sub_14065acb0();
            v4 = *(ptr_u *)&g_1424fb5f8;
            if (v4 == NULL) {
                v5 = a2;
                goto L_b8;
            }
        }
        v6 = (struct s_140b15c90_32 *)a2->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v4) {
                v5 = a2;
                goto L_b8;
            }
            v6 = (struct s_140b15c90_32 *)v6->f0x80_64;
        }
    }
    if (v3) {
        v5 = NULL;
    } else {
        v5 = NULL;
    L_b8:
        v7 = *(ptr_u *)&g_1424fb610;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
            sub_14065ad30();
            v7 = *(ptr_u *)&g_1424fb610;
            if (v7 == NULL) {
                v8 = a2;
                goto L_b15;
            }
        }
        v9 = (struct s_140b15c90_32 *)a2->f0x50_64;
        while (v9 != NULL) {
            if (v9 == v7) {
                v8 = a2;
                goto L_b15;
            }
            v9 = (struct s_140b15c90_32 *)v9->f0x80_64;
        }
    }
    if (v3) {
        v8 = NULL;
    } else {
        v8 = NULL;
    L_b15:
        v10 = *(ptr_u *)&g_1424fb618;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424fb618 = sub_140657010(u"Engine");
            sub_14065ae70();
            v10 = *(ptr_u *)&g_1424fb618;
            if (v10 == NULL) {
                v11 = a2;
                goto L_b22;
            }
        }
        v12 = (struct s_140b15c90_32 *)a2->f0x50_64;
        while (v12 != NULL) {
            if (v12 == v10) {
                v11 = a2;
                goto L_b22;
            }
            v12 = (struct s_140b15c90_32 *)v12->f0x80_64;
        }
    }
    if (v3) {
        v11 = NULL;
        v13 = NULL;
        goto L_b29;
    }
    v11 = NULL;
L_b22:
    v14 = *(ptr_u *)&g_1424fb630;
    if (v14 == NULL) {
        *(uint64_u *)&g_1424fb630 = sub_1406570b0(u"Engine");
        sub_14065aef0();
        v14 = *(ptr_u *)&g_1424fb630;
        if (v14 == NULL) {
            v13 = a2;
            goto L_b29;
        }
    }
    v15 = (struct s_140b15c90_32 *)a2->f0x50_64;
    if (v15 == NULL) {
        v13 = NULL;
    } else {
        while (v15 != v14) {
            v15 = (struct s_140b15c90_32 *)v15->f0x80_64;
            if (v15 == NULL) {
                v13 = NULL;
                goto L_b29;
            }
        }
        v13 = a2;
    }
L_b29:
    v16 = (struct s_140b15c90_33 *)sub_140b0ead0(a2);
    if (v16 == NULL) {
        if (v13 != NULL) {
            if ((int32_t)VCALL(&v13->f0x70_64, 0)((void *)v13 + 112) /* likely */ < 1) {
                a2->f0x78_32 = a2->f0x78_32 | 2;
                return 1;
            }
            v17 = 0;
            for (;;) {
                if ((int32_t)VCALL(&v13->f0x70_64, 1)((void *)v13 + 112) /* likely */ < 1) goto continue_b40;
                v18 = 0;
                for (;;) {
                    v19 = v17;
                    v20 = v18;
                    VCALL(&v13->f0x70_64, 4)((void *)v13 + 112, v20, v19) /* likely */;
                    VCALL(&v13->f0x70_64, 16)((void *)v13 + 112, v20, v19) /* likely */;
                    v21 = v18 + 1;
                    if (v21 < (int32_t)VCALL(&v13->f0x70_64, 1)((void *)v13 + 112) /* likely */) {
                        v18 = v21;
                    } else {
                        break;
                    }
                }
            continue_b40:
                v22 = v17 + 1;
                if (v22 < (int32_t)VCALL(&v13->f0x70_64, 0)((void *)v13 + 112) /* likely */) {
                    v17 = v22;
                } else {
                    break;
                }
            }
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v5 != NULL) {
            v23 = as_f32((uint32_t)v2) * v5->f0x84_f32;
            v24 = as_f32((uint32_t)v2) * v5->f0x88_f32;
            v5->f0x80_f32 = as_f32((uint32_t)v2) * v5->f0x80_f32;
            v5->f0x84_f32 = v23;
            v5->f0x88_f32 = v24;
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v8 != NULL) {
            if ((int32_t)VCALL(&v8->f0x70_64, 0)((void *)v8 + 112) /* likely */ < 1) {
                a2->f0x78_32 = a2->f0x78_32 | 2;
                return 1;
            }
            v25 = 0;
            for (;;) {
                if ((int32_t)VCALL(&v8->f0x70_64, 1)((void *)v8 + 112) /* likely */ < 1) goto continue_b50;
                v26 = 0;
                for (;;) {
                    v27 = v25;
                    v28 = v26;
                    VCALL(&v8->f0x70_64, 4)((void *)v8 + 112, v28, v27) /* likely */;
                    VCALL(&v8->f0x70_64, 16)((void *)v8 + 112, v28, v27) /* likely */;
                    v29 = v26 + 1;
                    if (v29 < (int32_t)VCALL(&v8->f0x70_64, 1)((void *)v8 + 112) /* likely */) {
                        v26 = v29;
                    } else {
                        break;
                    }
                }
            continue_b50:
                v30 = v25 + 1;
                if (v30 < (int32_t)VCALL(&v8->f0x70_64, 0)((void *)v8 + 112) /* likely */) {
                    v25 = v30;
                } else {
                    break;
                }
            }
            a2->f0x78_32 = a2->f0x78_32 | 2;
            return 1;
        }
        if (v11 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UParticleModule::ConvertVectorDistribution> Invalid distribution\?") /* likely */;
            return 0;
        }
        v31 = as_f32((uint32_t)v2) * v11->f0x90_f32;
        v11->f0x8c_f32 = as_f32((uint32_t)v2) * v11->f0x8c_f32;
        v32 = as_f32((uint32_t)v2) * v11->f0x94_f32;
        v11->f0x90_f32 = v31;
        v33 = as_f32((uint32_t)v2) * v11->f0x80_f32;
        v11->f0x94_f32 = v32;
        v34 = as_f32((uint32_t)v2) * v11->f0x88_f32;
        v11->f0x84_f32 = as_f32((uint32_t)v2) * v11->f0x84_f32;
        v11->f0x80_f32 = v33;
        v11->f0x88_f32 = v34;
        a2->f0x78_32 = a2->f0x78_32 | 2;
        v35 = 1;
    } else {
        v36 = (void *)v16 + 184;
        *(uint128_u *)v36 = v_fmul32x4(*(uint128_u *)v36, v2);
        v37 = as_f32((uint32_t)v2) * v16->f0xc8_f32;
        v16->f0xcc_f32 = as_f32((uint32_t)v2) * v16->f0xcc_f32;
        v16->f0xc8_f32 = v37;
        a2->f0x78_32 = a2->f0x78_32 | 2;
        v35 = 1;
    }
    return v35;
}
