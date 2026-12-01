/* sub_140f11090 @ 0x140f11090
 * 824 bytes, 52 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f110b9 sub_14053af80
 *   0x140f110c5 sub_14053e2c0
 *   0x140f11107 sub_140300bd0
 *   0x140f1117d sub_1403ad9a0
 *   0x140f11189 sub_1403ae6f0
 *   0x140f112a0 (indirect)
 *   0x140f112d3 sub_1402d7bd0
 *   0x140f112fc sub_140324c10
 *   0x140f11350 sub_1403ad9a0
 *   0x140f1135c sub_1403ae6f0
 * structure: 33 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * interface:
 *   signature: void sub_140f11090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f11090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[20];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_0) == 664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f11090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_32) == 20, "");

struct s_140f11090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_33) == 24, "");

struct s_140f11090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f11090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_34) == 88, "");

struct s_140f11090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f11090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_35) == 136, "");

struct s_140f11090_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140f11090_36 * */
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64; /* struct s_140f11090_37 * */
    uint8_t f0x98_8;
    uint8_t _pad_0x99[243];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_36) == 397, "");

struct s_140f11090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140f11090_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_37) == 224, "");

struct s_140f11090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_38) == 24, "");

struct s_140f11090_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f11090_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_39) == 88, "");

struct s_140f11090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f11090_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f11090_40) == 136, "");

// 0x140f11090 sub_140f11090 (824 bytes)
// likely: that there is no result (heuristic)
void sub_140f11090(struct s_140f11090_0 *a1)
{
    uint64_t v1, v4, v11, v14, v15, v18, v27, v28, v29, v31;
    uint32_t v2, v9;
    int32_t v3, v8, v10, v20, v23, v24, v25, v26, v30;
    void *v5, *v6, *v7, *v21;
    struct s_140f11090_33 *v12;
    struct s_140f11090_35 *v13;
    struct s_140f11090_36 *v16, *v17;
    struct s_140f11090_37 *v19, *v22;
    struct s_140f11090_38 *v32;
    struct s_140f11090_40 *v33;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = *(uint64_u *)&g_1424f66d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = (void *)local_38;
    v6 = *(ptr_u *)&g_1424f1f60;
    v7 = *(ptr_u *)&g_142471e78;
    if (v3 < 0) {
        v8 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v8 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v8 = v3;
    } else {
        v9 = v3;
        for (;;) {
            v10 = v9 + 1;
            if (v10 >= *(int32_u *)&g_1424f1f68) {
                v8 = v10;
                break;
            }
            v11 = (int64_t)v10 << 3;
            v12 = *(ptr_u *)(v6 + v11);
            if (v12 == NULL || (v12->f0x10_64 & v4) != 0) {
                v9 = v10;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v5 == v7 || v5 == NULL) {
                v8 = v10;
                break;
            }
            v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
            if (v13 == NULL) {
                v9 = v10;
                continue;
            }
            for (;;) {
                if (v13 == v5) {
                    v8 = v10;
                    goto break_b16;
                }
                v13 = (struct s_140f11090_35 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v9 = v10;
                    break;
                }
            }
        }
    }
break_b16:
    v14 = __clobbered_r8;
    for (;;) {
    break_b17:
        if (v8 < 0) break;
        if (v8 >= *(int32_u *)&g_1424f1f68) break;
        v15 = (int64_t)v8 << 3;
        v16 = *(ptr_u *)(v6 + v15);
        if ((v16->f0x18c_8 & 8) == 0) {
            if (!((v16->f0x10_32 >> 25) & 1)) {
                v17 = v16;
                while (v17 != NULL) {
                    if (((uint64_t)v17->f0x10_32 & 0x600) != 0) goto L_b39;
                    v17 = (struct s_140f11090_36 *)v17->f0x40_64;
                }
                if ((v16->f0x98_8 & 1) != 0) {
                    if ((int32_t)a1->f0x270_32 < 1) {
                        v18 = 0;
                    } else {
                        v19 = (struct s_140f11090_37 *)v16->f0x90_64;
                        v14 = a1->f0x268_64;
                        v20 = 0;
                        do {
                            v21 = *(ptr_u *)v14;
                            if (v19 == NULL || v21 == NULL) goto continue_140f11285;
                            v22 = v19;
                            do {
                                if (v22 == v21) goto L_b39;
                                v22 = (struct s_140f11090_37 *)v22->f0xd8_64;
                            } while (v22 != NULL);
                        continue_140f11285:
                            v23 = v20 + 1;
                            v14 = v14 + 8;
                            v20 = v23;
                        } while (v20 < (int32_t)a1->f0x270_32);
                        v18 = (uint32_t)v23;
                    }
                    VCALL(v16, 155)(v16, 1, v14, v18) /* likely */;
                    v24 = a1->f0x290_32;
                    v25 = a1->f0x294_32;
                    v26 = v24 + 1;
                    v27 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v15);
                    a1->f0x290_32 = v26;
                    if (v26 <= v25) {
                        v14 = __clobbered_r8;
                    } else {
                        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
                        a1->f0x294_32 = v28;
                        v29 = a1->f0x288_64;
                        if (v29 != 0 || (int32_t)v28 >= 1) {
                            a1->f0x288_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                            v14 = __clobbered_r8;
                        } else {
                            v14 = 8;
                        }
                    }
                    *(uint64_u *)(a1->f0x288_64 + ((int64_t)v24 << 3)) = v27;
                    v6 = *(ptr_u *)&g_1424f1f60;
                    v7 = *(ptr_u *)&g_142471e78;
                }
            }
        }
        for (;;) {
        L_b39:
            v30 = v8 + 1;
            if (v30 >= *(int32_u *)&g_1424f1f68) {
                v8 = v30;
                break;
            }
            v31 = (int64_t)v30 << 3;
            v32 = *(ptr_u *)(v6 + v31);
            if (v32 == NULL || (v32->f0x10_64 & v4) != 0) {
                v8 = v30;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f1f60;
                v14 = __clobbered_r8;
            }
            if (v5 == v7 || v5 == NULL) {
                v8 = v30;
                break;
            }
            v33 = *(ptr_u *)(*(uint64_u *)(v6 + v31) + 80);
            if (v33 == NULL) {
                v8 = v30;
                continue;
            }
            for (;;) {
                if (v33 == v5) {
                    v8 = v30;
                    goto break_b17;
                }
                v33 = (struct s_140f11090_40 *)v33->f0x80_64;
                if (v33 == NULL) {
                    v8 = v30;
                    break;
                }
            }
        }
    }
    return;
}
