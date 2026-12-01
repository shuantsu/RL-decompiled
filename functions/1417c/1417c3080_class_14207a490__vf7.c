/* class_14207a490::vf7 @ 0x1417c3080
 * name: class_14207a490::vf7 (vtable); C name class_14207a490__vf7
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 1606 bytes, 81 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca78, unwind sub_1419fca84, unwind sub_1419fcaa1
 * calls:
 *   0x1417c30de sub_141773460
 *   0x1417c3108 sub_1409866d0
 *   0x1417c313a sub_1409866d0
 *   0x1417c31a3 sub_1406f8260
 *   0x1417c326b sub_140986ee0
 *   0x1417c32a1 sub_1409863c0
 *   0x1417c32e8 sub_141814db0
 *   0x1417c330e (indirect)
 *   0x1417c3321 class_142084158::class_142084158
 *   0x1417c333d sub_14182d0f0
 *   0x1417c3351 (indirect)
 *   0x1417c337e sub_141748260
 *   0x1417c3392 sub_1417a8470
 *   0x1417c33bb (indirect)
 *   0x1417c33c4 (indirect)
 *   0x1417c33d8 (indirect)
 *   0x1417c3409 (indirect)
 *   0x1417c341a (indirect)
 *   0x1417c3444 (indirect)
 *   0x1417c3456 (indirect)
 *   0x1417c34f3 (indirect)
 *   0x1417c351a (indirect)
 *   0x1417c3535 (indirect)
 *   0x1417c3557 (indirect)
 *   0x1417c3567 (indirect)
 *   0x1417c3582 sub_1417c2460
 *   0x1417c35b4 sub_1417c2580
 *   0x1417c35c2 (indirect)
 *   0x1417c35ec (indirect)
 *   0x1417c3602 sub_1417d4710
 *   0x1417c361d (indirect)
 *   0x1417c362b (indirect)
 *   0x1417c366f sub_141748260
 *   0x1417c3682 sub_1417734d0
 *   0x1417c3692 __security_check_cookie
 * structure: 40 ifs, 0 switches, 3 loops, 13 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207ad28 "NpScene::createActor"
 *   0x14207ad40 "Supplied NxActorDesc::checkValid() returned %d. createActor ..."
 *   0x14207ad90 "Actor Initialisation failed: returned NULL."
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c3080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1417c3080_34 * */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1417c3080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_1) == 120, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x70_64, f0x628_64 */

struct s_1417c3080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_32) == 16, "");

struct s_1417c3080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_33) == 61, "");

struct s_1417c3080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[44];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_34) == 109, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_1417c3080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_35) == 40, "");

struct s_1417c3080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_36) == 24, "");

struct s_1417c3080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_37) == 40, "");

struct s_1417c3080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_38) == 40, "");

struct s_1417c3080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3080_39) == 224, "");

struct s_1417d4710_0; /* likely: accessed elsewhere (types.h) */

// 0x1417c3080 class_14207a490__vf7 (1606 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf7(struct class_14207a490 *this, struct s_1417c3080_1 *a2)
{
    void *v1, *v9, *v21, *v22, *v26, *v30, *v31, *v42, *v45, *v47, *v52;
    uint32_t v2, v3, v7, v14, v15, v16, v18, v20, v27, v46, v51, v55;
    uint64_t v4, v5, v6, v11, v12, v13, v28, v29, v43, v48;
    struct s_1417c3080_32 *v8;
    int64_t v10;
    bool v17;
    struct s_1417c3080_34 *v19;
    struct class_142084158 *v23;
    struct class_142084158 *v24;
    struct s_1417c3080_35 *v25;
    float v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1417c3080_37 *v41;
    struct s_1417c3080_38 *v44;
    struct s_1417c3080_39 *v49;
    int32_t v50;
    struct s_1417d4710_0 *v53;
    struct s_1417d4710_0 *v54;
    uint8_t local_140[8];
    uint32_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_c8;

    local_e0 = 0xfffffffffffffffe;
    local_110 = (uint64_t)a2;
    local_e8 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) != 0) {
        v1 = (void *)this->f0x20_64;
        local_e8 = (uint64_t)v1;
        v2 = a2->f0x68_32;
        if (v2 == 1) {
            v3 = (uint32_t)sub_1409863c0(a2);
            if (v3 != 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    *(uint32_u *)local_140 = v3;
                    v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                    v5 = 1;
                    v6 = 903;
                    goto L_b75;
                }
                __trap("bp");
            }
        } else if (v2 == 2) {
            v7 = (uint32_t)sub_1409866d0(a2) << 2;
            if (v7 != 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    *(uint32_u *)local_140 = v7;
                    v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                    v5 = 1;
                    v6 = 908;
                    goto L_b75;
                }
                __trap("bp");
            }
            v8 = (struct s_1417c3080_32 *)a2->f0x70_64;
            v9 = (void *)v8->f0x0_64;
            v10 = v8->f0x8_64 - (uint64_t)v9;
            *(uint64_u *)local_130 = v10 >> 3;
            if (a2->f0x30_64 != 0 || (uint32_t)((uint64_t)v10 >> 3) == 0) {
                local_138 = 0;
                if ((uint32_t)((uint64_t)v10 >> 3) != 0) {
                    v11 = 0;
                    v12 = 0;
                    for (;;) {
                        v13 = sub_1406f8260(*(uint64_u *)v9);
                        if ((uint32_t)v13 != 0) {
                            v14 = v13 + v11;
                            if (v14 != 0) break;
                        }
                        v15 = (*(uint8_t *)(*(uint64_u *)v9 + 60) & 7) != 0 ? (uint32_t)v12 : (uint32_t)(v12 + 1);
                        v16 = local_138 + 1;
                        local_138 = v16;
                        if (v16 >= *(uint32_u *)local_130) {
                            if (v15 != 0) {
                                v17 = v15 == 0;
                                goto L_b33;
                            }
                            v18 = v15;
                            goto L_b23;
                        }
                        v9 = v9 + 8;
                        v11 = (uint32_t)v11 + 256;
                        v12 = v15;
                    }
                    if (*(uint64_u *)&g_1425578c8 != 0) {
                        *(uint32_u *)local_140 = v14;
                        v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                        v5 = 1;
                        v6 = 930;
                        goto L_b75;
                    }
                    __trap("bp");
                }
                v18 = 0;
            L_b23:
                v19 = (struct s_1417c3080_34 *)a2->f0x30_64;
                if (v19 != NULL && (int8_t)v19->f0x6c_8 >= 0) {
                    if (0.0f > v19->f0x3c_f32 || (!f32_lessgreater(0.0f, v19->f0x30_f32) && !f32_lessgreater(0.0f, v19->f0x34_f32) && !f32_lessgreater(0.0f, v19->f0x38_f32))) {
                        if (*(uint64_u *)&g_1425578c8 != 0) {
                            *(uint32_u *)local_140 = 2;
                            v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                            v5 = 1;
                            v6 = 938;
                            goto L_b75;
                        }
                        __trap("bp");
                    }
                }
                v17 = v18 == 0;
            L_b33:
                if ((uint8_t)sub_140986ee0(a2, !v17) == 0) {
                    if (*(uint64_u *)&g_1425578c8 != 0) {
                        *(uint32_u *)local_140 = 3;
                        v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                        v5 = 1;
                        v6 = 941;
                        goto L_b75;
                    }
                    __trap("bp");
                }
            }
        } else {
            v20 = (uint32_t)sub_1409866d0(a2);
            if (v20 != 0) {
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    *(uint32_u *)local_140 = v20;
                    v4 = (uint64_t)"Supplied NxActorDesc::checkValid() returned %d. createActor returns NULL.";
                    v5 = 1;
                    v6 = 947;
                    goto L_b75;
                }
                __trap("bp");
            }
        }
        if (a2->f0x60_64 == 0) {
            v21 = (void *)this->f0x628_64;
        } else {
            v21 = (void *)sub_141814db0((void *)this + 168, a2);
            if (v21 == NULL) goto L_b76;
        }
        v22 = *(ptr_u *)&g_1425578d0;
        v23 = (struct class_142084158 *)VCALL(v22, 2)(v22, 176, 32) /* likely */;
        *(ptr_u *)local_130 = v23;
        if (v23 == NULL) {
            v24 = NULL;
        } else {
            v24 = (struct class_142084158 *)class_142084158__ctor(v23, v21);
        }
        if (v24 == NULL) goto L_b78;
        if ((uint8_t)sub_14182d0f0(v24, a2) == 0) {
            v24->vt->vf0(v24, 1) /* likely */;
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 970, 0, "Actor Initialisation failed: returned NULL.");
                goto L_b76;
            }
            __trap("bp");
        }
        sub_1417a8470((void *)this + 1136, v24);
        v24->f0x20_64 = this->f0x28_64;
        v24->f0x18_64 = this->f0x20_64;
        v25 = *(ptr_u *)&g_1425578c8;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
        if ((uint8_t)VCALL(v26, 3)(v26) /* likely */ != 0) {
            if ((uint32_t)v24->vt->vf19(v24) /* likely */ != 0) {
                v27 = 0;
                for (;;) {
                    v28 = v24->vt->vf20(v24) /* likely */;
                    v29 = (uint64_t)v27 << 3;
                    v30 = *(ptr_u *)(*(uint64_u *)(v28 + v29) + 16);
                    *(uint64_u *)local_130 = VCALL(v30, 6)(v30) /* likely */;
                    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[8] = 0xff7fffff7f7fffff;
                    local_118 = 0xff7fffff;
                    local_114 = 0xff7fffff;
                    v31 = *(ptr_u *)(v24->vt->vf20(v24) /* likely */ + v29);
                    VCALL(v31, 4)(v31, local_128) /* likely */;
                    v32 = *(float_u *)&local_128[12];
                    v33 = as_f32(local_118);
                    v34 = v33 + *(float_u *)&local_128[4];
                    v35 = as_f32(local_114);
                    v36 = v35 + *(float_u *)&local_128[8];
                    v37 = (v32 + *(float_u *)local_128) * 0.5f;
                    local_108 = as_u32(v37);
                    v38 = v34 * 0.5f;
                    local_104 = as_u32(v38);
                    local_100 = as_u32(v36 * 0.5f);
                    v39 = v33 - *(float_u *)&local_128[4];
                    v40 = v35 - *(float_u *)&local_128[8];
                    local_f8 = as_u32((v32 - *(float_u *)local_128) * 0.5f);
                    local_f4 = as_u32(v39 * 0.5f);
                    local_f0 = as_u32(v40 * 0.5f);
                    v41 = *(ptr_u *)&g_1425578c8;
                    if (v41 == NULL) {
                        __trap("bp");
                    }
                    v42 = (void *)VCALL(&v41->f0x20_64, 6)((void *)v41 + 32, v38, v37) /* likely */;
                    v43 = *(uint64_u *)local_130 + 2;
                    VCALL(v42, 16)(v42, &local_108, v43, 0, "Center", 2) /* likely */;
                    v44 = *(ptr_u *)&g_1425578c8;
                    if (v44 == NULL) {
                        __trap("bp");
                    }
                    v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
                    VCALL(v45, 16)(v45, &local_f8, v43, 0, "Extent", 2) /* likely */;
                    v46 = v27 + 1;
                    if (v46 < (uint32_t)v24->vt->vf19(v24) /* likely */) {
                        v27 = v46;
                    } else {
                        break;
                    }
                }
                a2 = (struct s_1417c3080_1 *)local_110;
            }
        }
        v47 = (void *)this + 80;
        sub_1417c2460(v47);
        v48 = this->f0x70_64 + 216;
        *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
        v49 = (struct s_1417c3080_39 *)this->f0x70_64;
        v50 = v49->f0xd8_32;
        if (v50 > (int32_t)v49->f0xdc_32) {
            v49->f0xdc_32 = v50;
        }
        if (a2->f0x30_64 != 0) {
            sub_1417c2580(v47);
        }
        if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) goto L_b77;
        v51 = 0;
        for (;;) {
            local_d8 = 1;
            v52 = *(ptr_u *)&g_1425578d0;
            v53 = (struct s_1417d4710_0 *)VCALL(v52, 2)(v52, 176, 469) /* likely */;
            local_110 = (uint64_t)v53;
            if (v53 == NULL) {
                v54 = NULL;
            } else {
                v54 = (struct s_1417d4710_0 *)sub_1417d4710(v53, a2, v24);
            }
            local_c8 = (uint64_t)v54;
            this->vt->vf172(this, &local_d8, v51) /* likely */;
            v55 = v51 + 1;
            if (v55 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v51 = v55;
            } else {
                break;
            }
        }
        goto L_b77;
    }
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    *(ptr_u *)local_140 = "NpScene::createActor";
    v4 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
    v5 = 2;
    v6 = 892;
    v1 = NULL;
L_b75:
    sub_141748260(v5, "..\\..\\Physics\\src\\NpScene.cpp", v6, 0, v4);
L_b76:
    v24 = NULL;
L_b77:
L_b78:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return (uint64_t)v24;
}
