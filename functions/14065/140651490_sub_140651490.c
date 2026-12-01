/* sub_140651490 @ 0x140651490
 * 867 bytes, 46 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406514b3 (indirect)
 *   0x1406514d5 sub_140851860
 *   0x14065151e sub_14080cf10
 *   0x140651559 sub_1405b75e0
 *   0x140651565 sub_1405bb330
 *   0x140651613 sub_140651360
 *   0x140651672 sub_14094ce20
 *   0x1406516ea sub_14040eac0
 *   0x14065177c sub_140651360
 *   0x1406517d6 sub_140651360
 * structure: 27 ifs, 0 switches, 3 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140651490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140852160_1; /* likely: accessed elsewhere (types.h) */

struct s_140651490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140651490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_0) == 648, "");

struct s_140651490_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[516];
            uint64_t f0x2a0_64; /* struct s_140651490_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_32) == 680, "");

struct s_140651490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_33) == 808, "");

struct s_140651490_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_140651490_36 * */
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64; /* struct s_140651490_35 * */
            uint8_t _pad_0x58[632];
            uint64_t f0x2d0_64; /* struct s_14040eac0_0 * */
            uint8_t _pad_0x2d8[216];
            uint64_t f0x3b0_64; /* pointer */
            uint32_t f0x3b8_32;
            uint8_t _pad_0x3bc[48];
            union { uint32_t f0x3ec_32; float f0x3ec_f32; };
            uint8_t _pad_0x3f0[464];
            union { uint32_t f0x5c0_32; float f0x5c0_f32; };
            union { uint32_t f0x5c4_32; float f0x5c4_f32; };
            union { uint32_t f0x5c8_32; float f0x5c8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1472];
            uint64_t f0x5c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_34) == 1484, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140651490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140651490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_35) == 136, "");

struct s_140651490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_36) == 94, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14040eac0_0; /* likely: accessed elsewhere (types.h) */

struct s_140651490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_37) == 620, "");

struct s_140651490_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651490_38) == 620, "");

// 0x140651490 sub_140651490 (867 bytes)
// likely: the result (heuristic)
uint64_t sub_140651490(struct s_140651490_0 *a1, void *a2, struct s_140852160_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140651490_32 *v1;
    struct s_140651490_33 *v2;
    uint32_t v3, v14, v15, v22, v23, v32, v33;
    struct s_140651490_34 *v4, *v6, *v17, *v19, *v26;
    void *v5, *v21;
    struct s_140651490_35 *v7;
    float v8, v9, v10, v11, v12, v13, v18;
    bool v16;
    int32_t v20, v28, v30, v31;
    uint64_t v24, v27;
    struct s_140651490_37 *v25;
    struct s_140651490_38 *v29;
    uint64_t local_48;
    uint32_t local_40;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140651490_32 *)VCALL(a2, 182)(a2) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140651490_33 *)a1->f0x280_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140851860(v2) != 0) {
        if (v1->f0x2a0_64 != 0 && a3 != NULL) {
            if ((uint32_t)sub_14080cf10(v1, 0) == 0) {
                v3 = 0;
            } else {
                v4 = (struct s_140651490_34 *)v1->f0x2a0_64;
                if (v4 == NULL) {
                    v3 = 0;
                } else {
                    v5 = *(ptr_u *)&g_1424f7c98;
                    if (v5 == NULL) {
                        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                        sub_1405bb330();
                        v5 = *(ptr_u *)&g_1424f7c98;
                        if (v5 == NULL) {
                            v6 = (struct s_140651490_34 *)v1->f0x2a0_64;
                            goto L_b16;
                        }
                    }
                    v7 = (struct s_140651490_35 *)v4->f0x50_64;
                    if (v7 == NULL) {
                        v3 = 0;
                        goto L_b24;
                    }
                    while (v7 != v5) {
                        v7 = (struct s_140651490_35 *)v7->f0x80_64;
                        if (v7 == NULL) {
                            v3 = 0;
                            goto L_b24;
                        }
                    }
                    v6 = (struct s_140651490_34 *)v1->f0x2a0_64;
                L_b16:
                    v8 = v1->f0x90_f32;
                    v9 = v4->f0x5c0_f32;
                    if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
                        v10 = v1->f0x94_f32;
                        v11 = v4->f0x5c4_f32;
                        if (!f32_unordered(v10, v11) && !f32_lessgreater(v10, v11)) {
                            v12 = v1->f0x98_f32;
                            v13 = v4->f0x5c8_f32;
                            if (!f32_unordered(v12, v13) && !f32_lessgreater(v12, v13)) {
                                v3 = 0;
                                goto L_b24;
                            }
                        }
                    }
                    v14 = a6;
                    v15 = a5;
                    local_48 = 0;
                    local_40 = 0;
                    v16 = sub_140651360(v6, &local_48, a3, 0, v15, v14) != 0;
                    if (v16) {
                        v3 = v16;
                    } else {
                        v4->f0x5c0_64 = v1->f0x90_64;
                        v4->f0x5c8_32 = v1->f0x98_32;
                        v3 = v16;
                    }
                }
            L_b24:;
            }
            v17 = (struct s_140651490_34 *)v1->f0x2a0_64;
            if (*(uint16_u *)(v17->f0x20_64 + 92) != 503) {
                v18 = v17->f0x3ec_f32;
                if (!(0.75f > as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v18) && v3 == 0) goto L_b41;
            }
            v19 = (struct s_140651490_34 *)v1->f0x2a0_64;
            v20 = v19->f0x3b8_32;
            if (v20 >= 1) {
                v21 = (void *)v19->f0x3b0_64;
                v22 = 0;
                v23 = 1;
                for (;;) {
                    v24 = *(uint64_u *)v21;
                    if (v24 != 0) {
                        if (v24 == *(uint64_u *)(a1->f0x280_64 + 800)) break;
                        goto continue_1406516d1;
                    }
                    if (v23 != 0) break;
                L_1406516e3:
                    v25 = (struct s_140651490_37 *)sub_14040eac0(v19->f0x2d0_64);
                    if (v25 != NULL) {
                        v25->f0x268_32 = v25->f0x268_32 | 2;
                    }
                    v26 = (struct s_140651490_34 *)v1->f0x2a0_64;
                    if ((int32_t)v26->f0x3b8_32 >= 1) {
                        v27 = 0;
                        v28 = 0;
                        do {
                            v29 = *(ptr_u *)(v27 + v26->f0x3b0_64);
                            if (v29 == NULL) break;
                            v29->f0x268_32 = v29->f0x268_32 | 2;
                            v30 = v28 + 1;
                            v26 = (struct s_140651490_34 *)v1->f0x2a0_64;
                            v27 = v27 + 8;
                            v28 = v30;
                        } while (v28 < (int32_t)v26->f0x3b8_32);
                    }
                    local_48 = 0;
                    local_40 = 0;
                    goto L_b42;
                continue_1406516d1:
                    v31 = v22 + 1;
                    if (v31 >= v20) goto L_1406516e3;
                    v21 = v21 + 8;
                    v22 = v31;
                    v23 = 0;
                }
            }
        L_b41:
            local_48 = 0;
            local_40 = 0;
        L_b42:
            return sub_140651360(a1, &local_48, v1, a4, a5, a6);
        }
    }
    v32 = a6;
    v33 = a5;
    local_48 = 0;
    local_40 = 0;
    return sub_140651360(a1, &local_48, v1, a4, v33, v32);
}
