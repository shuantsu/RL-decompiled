/* class_141e151f8::vf79 @ 0x140d2f1b0
 * name: class_141e151f8::vf79 (vtable); C name class_141e151f8__vf79
 * 1266 bytes, 75 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2f1e6 sub_1403a7970
 *   0x140d2f1fe sub_140338f40
 *   0x140d2f20a sub_14033a0d0
 *   0x140d2f24b sub_140300bd0
 *   0x140d2f2be sub_1403ad9a0
 *   0x140d2f2ca sub_1403ae6f0
 *   0x140d2f352 sub_140324c10
 *   0x140d2f373 memcpy (import)
 *   0x140d2f382 sub_1403c4d50
 *   0x140d2f3b3 sub_140338f40
 *   0x140d2f3bf sub_14033a0d0
 *   0x140d2f3ed sub_1403c39d0
 *   0x140d2f403 sub_140324820
 *   0x140d2f44f sub_1403ad9a0
 *   0x140d2f45b sub_1403ae6f0
 *   0x140d2f4ac sub_1403a8df0
 *   0x140d2f4c4 sub_140338f40
 *   0x140d2f4d0 sub_14033a0d0
 *   0x140d2f504 sub_140300bd0
 *   0x140d2f57b sub_1403ad9a0
 *   0x140d2f587 sub_1403ae6f0
 *   0x140d2f5df sub_140333cd0
 *   0x140d2f61d sub_1403ad9a0
 *   0x140d2f629 sub_1403ae6f0
 *   0x140d2f672 sub_140d43360
 * tail calls:
 *   (through a pointer)
 * structure: 45 ifs, 0 switches, 10 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141e151f8 (slot 79, overrides class_141c79d88::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e151f8 vtable_141e151f8 [code]
 * interface:
 *   signature: void class_141e151f8__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e151f8; /* likely: a class, its layout is in types.h; fields used here: f0x570_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d2f1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_32) == 20, "");

struct s_140d2f1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_33) == 24, "");

struct s_140d2f1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2f1b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_34) == 88, "");

struct s_140d2f1b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d2f1b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_35) == 136, "");

struct s_140d2f1b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_36) == 72, "");

struct s_140d2f1b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_37) == 24, "");

struct s_140d2f1b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2f1b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_38) == 88, "");

struct s_140d2f1b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d2f1b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_39) == 136, "");

struct s_140d2f1b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_40) == 20, "");

struct s_140d2f1b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_41) == 24, "");

struct s_140d2f1b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2f1b0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_42) == 88, "");

struct s_140d2f1b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d2f1b0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_43) == 136, "");

struct s_140333cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2f1b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_44) == 24, "");

struct s_140d2f1b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2f1b0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_45) == 88, "");

struct s_140d2f1b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d2f1b0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f1b0_46) == 136, "");

// 0x140d2f1b0 class_141e151f8__vf79 (1266 bytes)
// likely: that there is no result (heuristic)
void class_141e151f8__vf79(struct class_141e151f8 *this)
{
    uint64_t v1, v2, v10, v16, v19, v20, v21, v23, v26, v27, v35, v40;
    void *v3, *v5, *v6, *v18, *v28, *v30, *v33, *v38;
    int32_t v4, v7, v9, v17, v22, v29, v31, v34, v39;
    uint32_t v8, v15, v32;
    struct s_140d2f1b0_33 *v11;
    struct s_140d2f1b0_34 *v12;
    struct s_140d2f1b0_35 *v13;
    struct s_140d2f1b0_36 *v14;
    struct s_140d2f1b0_37 *v24;
    struct s_140d2f1b0_39 *v25;
    struct s_140d2f1b0_41 *v36;
    struct s_140d2f1b0_43 *v37;
    struct s_140d2f1b0_44 *v41;
    struct s_140d2f1b0_46 *v42;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    shadow_1 = 0;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        sub_1403a7970();
        v1 = *(uint64_u *)&g_1423de378;
        if (v1 == 0) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v1 = *(uint64_u *)&g_1423de378;
        }
        local_58 = v1;
        *(uint32_u *)local_50 = 0xffffffff;
        local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_58);
        v2 = local_48 | 0x200;
        v3 = (void *)local_58;
        v4 = *(uint32_u *)local_50;
        v5 = *(ptr_u *)&g_1424f1f60;
        v6 = *(ptr_u *)&g_142471e78;
        if (v4 >= 0) {
            if (v4 >= *(int32_u *)&g_1424f1f68) {
                v7 = v4;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
                v7 = v4;
            } else {
                v8 = v4;
                for (;;) {
                    v9 = v8 + 1;
                    if (v9 >= *(int32_u *)&g_1424f1f68) {
                        v7 = v9;
                        break;
                    }
                    v10 = (int64_t)v9 << 3;
                    v11 = *(ptr_u *)(v5 + v10);
                    if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                        v8 = v9;
                        continue;
                    }
                    if (v6 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v6 = *(ptr_u *)&g_142471e78;
                        v5 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v3 == v6) {
                        v7 = v9;
                        break;
                    }
                    v12 = *(ptr_u *)(v5 + v10);
                    if (v3 == NULL) {
                        v7 = v9;
                        break;
                    }
                    v13 = (struct s_140d2f1b0_35 *)v12->f0x50_64;
                    if (v13 == NULL) {
                        v8 = v9;
                        continue;
                    }
                    for (;;) {
                        if (v13 == v3) {
                            v7 = v9;
                            goto break_b17;
                        }
                        v13 = (struct s_140d2f1b0_35 *)v13->f0x80_64;
                        if (v13 == NULL) {
                            v8 = v9;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b17:
                if (v7 < 0 || v7 >= *(int32_u *)&g_1424f1f68) break;
                v14 = *(ptr_u *)(v5 + ((int64_t)v7 << 3));
                if (v14->f0x28_64 == 0) {
                    if (v14->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v14 + 72, &local_58);
                        v15 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v16 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v16;
                        v17 = *(uint32_u *)local_50;
                        if (v17 == 0) {
                            v15 = v17;
                        } else {
                            memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                            v15 = *(uint32_u *)local_50;
                        }
                    }
                    v18 = (void *)(v15 != 0 ? local_58 : (uint64_t)&g_141a682c0);
                    v19 = v14->f0x40_64;
                    v20 = *(uint64_u *)&g_1423de378;
                    if (v20 == 0) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                        v20 = *(uint64_u *)&g_1423de378;
                    }
                    sub_1403c39d0(v20, v19, v18, 0, 8194, 0, 1) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v21 = local_58;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                        local_58 = 0;
                    }
                    v5 = *(ptr_u *)&g_1424f1f60;
                    v6 = *(ptr_u *)&g_142471e78;
                }
                for (;;) {
                    v22 = v7 + 1;
                    if (v22 >= *(int32_u *)&g_1424f1f68) {
                        v7 = v22;
                        break;
                    }
                    v23 = (int64_t)v22 << 3;
                    v24 = *(ptr_u *)(v5 + v23);
                    if (v24 == NULL || (v24->f0x10_64 & v2) != 0) {
                        v7 = v22;
                        continue;
                    }
                    if (v6 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v6 = *(ptr_u *)&g_142471e78;
                        v5 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v3 == v6 || v3 == NULL) {
                        v7 = v22;
                        break;
                    }
                    v25 = *(ptr_u *)(*(uint64_u *)(v5 + v23) + 80);
                    if (v25 == NULL) {
                        v7 = v22;
                        continue;
                    }
                    for (;;) {
                        if (v25 == v3) {
                            v7 = v22;
                            goto break_b17;
                        }
                        v25 = (struct s_140d2f1b0_39 *)v25->f0x80_64;
                        if (v25 == NULL) {
                            v7 = v22;
                            break;
                        }
                    }
                }
            }
        }
        sub_1403a8df0();
        v26 = *(uint64_u *)&g_1423de378;
        if (v26 == 0) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v26 = *(uint64_u *)&g_1423de378;
        }
        local_58 = v26;
        *(uint32_u *)local_50 = 0xffffffff;
        local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_58);
        v27 = local_48 | 0x200;
        v28 = (void *)local_58;
        v29 = *(uint32_u *)local_50;
        v30 = *(ptr_u *)&g_1424f1f60;
        if (v29 >= 0) {
            if (v29 >= *(int32_u *)&g_1424f1f68) {
                v31 = v29;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v30 + ((int64_t)v29 << 3)) + 16) >> 9) & 1) == 0) {
                v31 = v29;
            } else {
                v32 = v29;
                v33 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v34 = v32 + 1;
                    if (v34 >= *(int32_u *)&g_1424f1f68) {
                        v31 = v34;
                        break;
                    }
                    v35 = (int64_t)v34 << 3;
                    v36 = *(ptr_u *)(v30 + v35);
                    if (v36 == NULL || (v36->f0x10_64 & v27) != 0) {
                        v32 = v34;
                        continue;
                    }
                    if (v33 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v33 = *(ptr_u *)&g_142471e78;
                        v30 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v28 == v33 || v28 == NULL) {
                        v31 = v34;
                        break;
                    }
                    v37 = *(ptr_u *)(*(uint64_u *)(v30 + v35) + 80);
                    if (v37 == NULL) {
                        v32 = v34;
                        continue;
                    }
                    for (;;) {
                        if (v37 == v28) {
                            v31 = v34;
                            goto break_b59;
                        }
                        v37 = (struct s_140d2f1b0_43 *)v37->f0x80_64;
                        if (v37 == NULL) {
                            v32 = v34;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b59:
                if (v31 < 0 || v31 >= *(int32_u *)&g_1424f1f68) break;
                sub_140333cd0(*(uint64_u *)(v30 + ((int64_t)v31 << 3)));
                v30 = *(ptr_u *)&g_1424f1f60;
                v38 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v39 = v31 + 1;
                    if (v39 >= *(int32_u *)&g_1424f1f68) {
                        v31 = v39;
                        break;
                    }
                    v40 = (int64_t)v39 << 3;
                    v41 = *(ptr_u *)(v30 + v40);
                    if (v41 == NULL || (v41->f0x10_64 & v27) != 0) {
                        v31 = v39;
                        continue;
                    }
                    if (v38 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v38 = *(ptr_u *)&g_142471e78;
                        v30 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v28 == v38 || v28 == NULL) {
                        v31 = v39;
                        break;
                    }
                    v42 = *(ptr_u *)(*(uint64_u *)(v30 + v40) + 80);
                    if (v42 == NULL) {
                        v31 = v39;
                        continue;
                    }
                    for (;;) {
                        if (v42 == v28) {
                            v31 = v39;
                            goto break_b59;
                        }
                        v42 = (struct s_140d2f1b0_46 *)v42->f0x80_64;
                        if (v42 == NULL) {
                            v31 = v39;
                            break;
                        }
                    }
                }
            }
        }
        this = (struct class_141e151f8 *)shadow_0;
    }
    this->f0x570_64 = sub_140d43360();
    this->vt->vf104(this) /* likely */; return;
}
