/* sub_1403111b0 @ 0x1403111b0
 * 954 bytes, 61 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140311213 (indirect)
 *   0x140311240 (indirect)
 *   0x14031125c (indirect)
 *   0x14031129f (indirect)
 *   0x1403112ca (indirect)
 *   0x1403112e6 sub_1403ad9a0
 *   0x1403112f2 sub_1403ae6f0
 *   0x14031130f sub_1403089d0
 *   0x140311397 sub_1403089d0
 *   0x14031142b sub_140339440
 *   0x140311437 sub_14033a520
 *   0x1403114f7 (indirect)
 *   0x14031154a __security_check_cookie
 * structure: 35 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_1403111b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403111b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403111b0_38 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1403111b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_1) == 48, "");

struct s_1403111b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_0) == 360, "");

struct s_1403111b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403111b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_33) == 360, "");

struct s_1403111b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403111b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_34) == 88, "");

struct s_1403111b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403111b0_35 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_35) == 828, "");

struct s_1403111b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_36) == 404, "");

struct s_1403111b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403111b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_37) == 136, "");

struct s_1403111b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403111b0_38) == 160, "");

// 0x1403111b0 sub_1403111b0 (954 bytes)
// likely: that there is no result (heuristic)
void sub_1403111b0(struct s_1403111b0_0 *a1, struct s_1403111b0_1 *a2)
{
    struct s_1403111b0_32 *v1, *v4, *v9, *v11, *v19, *v20, *v37, *v40;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v41;
    void *v6, *v17, *v24, *v27;
    struct s_1403089d0_0 *v14;
    int32_t v15, v18, v21, v23, v28, v30, v34, v36;
    uint32_t v16;
    struct s_1403111b0_33 *v22, *v26;
    struct s_1403089d0_0 *v25;
    struct s_1403111b0_34 *v29;
    struct s_1403111b0_35 *v31, *v33;
    struct s_1403111b0_36 *v32;
    struct s_1403111b0_37 *v35;
    uint8_t v38, v39, v42, v43;
    uint16_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    v1 = (struct s_1403111b0_32 *)a2->f0x28_64;
    local_e8 = (uint64_t)a1;
    local_100 = 0;
    v2 = a2->f0x20_64;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    local_e0 = (uint64_t)a2;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_100) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1403111b0_32 *)a2->f0x28_64;
    local_f8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    local_f0 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_f8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_1403111b0_32 *)a2->f0x28_64;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v11 = (struct s_1403111b0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    if (v11->f0x1_8 == 65) {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
    }
    if (local_100 == 0) {
        v13 = *(uint64_u *)&g_142471e78;
        if (v13 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v13 = *(uint64_u *)&g_142471e78;
        }
        local_100 = v13;
    }
    v14 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if (v14 != NULL) {
        a1 = (struct s_1403111b0_0 *)sub_1403089d0(v14);
    }
    v15 = a1->f0xe0_32;
    if (v15 < 1) {
        v16 = 0;
    } else {
        v17 = (void *)a1->f0xd8_64;
        v16 = 0;
        for (;;) {
            if (*(uint64_u *)(v17 + ((uint64_t)v16 << 3)) != 0) break;
            v18 = v16 + 1;
            if (v18 >= v15) {
                v16 = v18;
                break;
            }
            v16 = v18;
        }
    }
    v19 = (struct s_1403111b0_32 *)a2->f0x28_64;
    v20 = (void *)v19 + 2;
    local_108 = v19->f0x0_16;
    local_d8 = (uint64_t)v20;
    a2->f0x28_64 = (uint64_t)v20;
    for (;;) {
        *(uint64_u *)v8 = 0;
        v21 = a1->f0xe0_32;
        if ((int32_t)v16 < v21) {
            v22 = (struct s_1403111b0_33 *)local_e8;
            v23 = v21;
            v24 = (void *)local_100;
            while (*(uint64_u *)v8 == 0) {
                v25 = (struct s_1403089d0_0 *)v22->f0x160_64;
                if (v25 == NULL) {
                    v26 = v22;
                } else {
                    v26 = (struct s_1403111b0_33 *)sub_1403089d0(v25);
                }
                if ((void *)a1 != v26) break;
                v27 = (void *)a1->f0xd8_64;
                v28 = v16 + 1;
                v29 = *(ptr_u *)(v27 + ((int64_t)(int32_t)v16 << 3));
                if (v28 >= v23) {
                    v16 = v28;
                } else {
                    v16 = v28;
                    for (;;) {
                        if (*(uint64_u *)(v27 + ((int64_t)(int32_t)v16 << 3)) != 0) break;
                        v30 = v16 + 1;
                        if (v30 >= v23) {
                            v16 = v30;
                            break;
                        }
                        v16 = v30;
                    }
                }
                if (v24 != NULL) {
                    v31 = (struct s_1403111b0_35 *)v29->f0x50_64;
                    if (v31 == NULL) goto continue_b48;
                    while (v31 != v24) {
                        v31 = (struct s_1403111b0_35 *)v31->f0x80_64;
                        if (v31 == NULL) goto continue_b48;
                    }
                }
                v32 = (struct s_1403111b0_36 *)local_f0;
                if (v32 == NULL) {
                    *(ptr_u *)v8 = v29;
                    v24 = (void *)local_100;
                } else {
                    v33 = (struct s_1403111b0_35 *)v29->f0x50_64;
                    if ((v32->f0x190_32 & 0x4000) == 0) goto continue_b48;
                    if (*(uint64_u *)&g_1423de3a8 == 0) {
                        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                        sub_14033a520();
                        v24 = (void *)local_100;
                    }
                    if ((uint64_t)v32 == *(uint64_u *)&g_1423de3a8 || v33 == NULL) goto continue_b48;
                    do {
                        v34 = 0;
                        for (;;) {
                            if (v34 < 0 || v34 >= (int32_t)v33->f0x338_32) break;
                            v35 = *(ptr_u *)(v33->f0x330_64 + ((int64_t)v34 << 4));
                            if (v35 == NULL) goto continue_140311485;
                            do {
                                if ((void *)v35 == v32) {
                                    *(ptr_u *)v8 = v29;
                                    v24 = (void *)local_100;
                                    goto continue_b48;
                                }
                                v35 = (struct s_1403111b0_37 *)v35->f0x80_64;
                            } while (v35 != NULL);
                        continue_140311485:
                            v34 = v34 + 1;
                        }
                        v33 = (struct s_1403111b0_35 *)v33->f0x80_64;
                    } while (v33 != NULL);
                }
            continue_b48:
                v36 = a1->f0xe0_32;
                if ((int32_t)v16 >= v36) break;
                v23 = v36;
            }
            a2 = (struct s_1403111b0_1 *)local_e0;
            v20 = (struct s_1403111b0_32 *)local_d8;
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = (uint64_t)local_108 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v37 = (struct s_1403111b0_32 *)a2->f0x28_64;
        v38 = v37->f0x0_8;
        if (v38 == 48) {
            v39 = v38;
        } else {
            v39 = v38;
            v40 = v37;
            for (;;) {
                if (v39 == 49) {
                    v37 = v40;
                    break;
                }
                v41 = v37->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v37->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v41 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                v37 = (struct s_1403111b0_32 *)a2->f0x28_64;
                v42 = v37->f0x0_8;
                if (v42 == 48) {
                    v39 = v42;
                    break;
                }
                v39 = v42;
                v40 = v37;
            }
        }
        v43 = v37->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v37->f0x1_8;
        if (v43 == 49) {
            a2->f0x28_64 = (uint64_t)v20;
        }
        if (v39 == 48) break;
    }
    return;
}
