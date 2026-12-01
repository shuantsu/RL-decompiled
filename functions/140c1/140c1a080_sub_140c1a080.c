/* sub_140c1a080 @ 0x140c1a080
 * 1151 bytes, 74 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1a10e sub_140b601f0
 *   0x140c1a11a sub_140b63650
 *   0x140c1a138 sub_1403c3700
 *   0x140c1a151 sub_1403ada40
 *   0x140c1a17d sub_1403b9410
 *   0x140c1a1b5 (indirect)
 *   0x140c1a23c sub_140396550
 *   0x140c1a2a2 sub_1409d6fe0
 *   0x140c1a2ae sub_1409db260
 *   0x140c1a2ed sub_140300bd0
 *   0x140c1a36b sub_1403ad9a0
 *   0x140c1a377 sub_1403ae6f0
 *   0x140c1a416 (indirect)
 *   0x140c1a45f sub_1403ad9a0
 *   0x140c1a46b sub_1403ae6f0
 *   0x140c1a4c2 QueryPerformanceCounter (import)
 * structure: 38 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d83250 u"Failed to create class (%s) for playlist (%s)"
 *   0x141d832b0 u"Failed to load class (%s) for playlist (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x142500890 g_142500890 read|write 8
 *   0x142509808 g_142509808 read|write 8
 * interface:
 *   signature: void sub_140c1a080(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1a080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1a080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[124];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_0) == 276, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1a080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_32) == 20, "");

struct s_140c1a080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_33) == 24, "");

struct s_140c1a080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c1a080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_34) == 88, "");

struct s_140c1a080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c1a080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_35) == 136, "");

struct s_140c1a080_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_36) == 120, "");

struct s_140c1a080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_37) == 24, "");

struct s_140c1a080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c1a080_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_38) == 88, "");

struct s_140c1a080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c1a080_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a080_39) == 136, "");

// 0x140c1a080 sub_140c1a080 (1151 bytes)
// likely: that there is no result (heuristic)
void sub_140c1a080(struct s_140c1a080_0 *a1)
{
    uint64_t v1, v3, v5, v15, v16, v17, v24, v27, v35, v38, v40, v41, v44;
    int32_t v2, v6, v22, v23, v26, v31, v34, v43;
    void *v4, *v7, *v8, *v9, *v12, *v19, *v20, *v28, *v29, *v30, *v42;
    uint32_t v10, v21, v25, v32, v33;
    bool v11;
    struct s_1403ab3f0_0 *v13;
    struct s_1403b9410_0 *v14;
    struct s_1403b9410_1 *v18;
    struct s_140c1a080_33 *v36;
    struct s_140c1a080_35 *v37;
    struct s_140c1a080_36 *v39;
    struct s_140c1a080_37 *v45;
    struct s_140c1a080_39 *v46;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    if ((int32_t)a1->f0x70_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0x68_64;
            v4 = (void *)(v3 + 8);
            if (*(int32_u *)v4 < 1) goto continue_b30;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)v3;
                v8 = v7 + v5;
                v9 = v8 + 16;
                v10 = *(uint32_u *)v9;
                v11 = v10 == 0;
                if ((v11 ? 0 : v10 - 1) == 0) goto continue_b28;
                if (v11) {
                    v12 = (void *)&g_141a682c0;
                } else {
                    v12 = *(ptr_u *)(v8 + 8);
                }
                v13 = *(ptr_u *)&g_142509808;
                if (v13 == NULL) {
                    *(uint64_u *)&g_142509808 = sub_140b601f0(u"Engine");
                    sub_140b63650();
                    v13 = *(ptr_u *)&g_142509808;
                }
                v14 = (struct s_1403b9410_0 *)sub_1403c3700(v13, 0, v12, 0, 0, 0);
                if (v14 == NULL) {
                    if (*(uint32_u *)(v3 + 80) == 0) {
                        v15 = (uint64_t)&g_141a682c0;
                    } else {
                        v15 = *(uint64_u *)(v3 + 72);
                    }
                    if (*(uint32_u *)v9 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = *(uint64_u *)(v8 + 8);
                    }
                    v17 = (uint64_t)u"Failed to load class (%s) for playlist (%s)";
                } else {
                    shadow_1 = 0;
                    v18 = (struct s_1403b9410_1 *)sub_1403ada40();
                    v19 = (void *)sub_1403b9410(v14, v18, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    *(ptr_u *)(v8 + 40) = v19;
                    if (v19 != NULL) {
                        v20 = v7 + (v5 + 24);
                        v21 = *(uint32_u *)(v20 + 8);
                        if ((v21 == 0 ? 0 : v21 - 1) == 0) goto continue_b28;
                        VCALL(v19, 80)(v19, v20, 0) /* likely */;
                        goto continue_b28;
                    }
                    if (*(uint32_u *)(v3 + 80) == 0) {
                        v15 = (uint64_t)&g_141a682c0;
                    } else {
                        v15 = *(uint64_u *)(v3 + 72);
                    }
                    if (*(uint32_u *)v9 == 0) {
                        v17 = (uint64_t)u"Failed to create class (%s) for playlist (%s)";
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = (uint64_t)u"Failed to create class (%s) for playlist (%s)";
                        v16 = *(uint64_u *)(v8 + 8);
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v17, v16, v15) /* likely */;
            continue_b28:
                v22 = v6 + 1;
                v5 = v5 + 48;
                v6 = v22;
            } while (v6 < *(int32_u *)v4);
            a1 = (struct s_140c1a080_0 *)shadow_0;
        continue_b30:
            v23 = v2 + 1;
            v1 = v1 + 128;
            v2 = v23;
        } while (v2 < (int32_t)a1->f0x70_32);
    }
    if (a1->f0x90_32 != 0) {
        v24 = *(uint64_u *)&g_142500890;
        if (v24 == 0) {
            *(uint64_u *)&g_142500890 = sub_1409d6fe0(u"Engine");
            sub_1409db260();
            v24 = *(uint64_u *)&g_142500890;
        }
        v25 = *(uint32_u *)&g_1423c1718;
        local_58 = v24;
        local_50 = 0xffffffff;
        local_48 = v25 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_58);
        v26 = local_50;
        v27 = local_48 | 0x200;
        v28 = (void *)local_58;
        v29 = *(ptr_u *)&g_1424f1f60;
        v30 = *(ptr_u *)&g_142471e78;
        if (v26 >= 0) {
            if (v26 >= *(int32_u *)&g_1424f1f68) {
                v31 = v26;
                v32 = 0xffffffff;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v29 + ((int64_t)v26 << 3)) + 16) >> 9) & 1) == 0) {
                v31 = v26;
                v32 = 0xffffffff;
            } else {
                v33 = v26;
                for (;;) {
                    v34 = v33 + 1;
                    if (v34 >= *(int32_u *)&g_1424f1f68) {
                        v31 = v34;
                        v32 = 0xffffffff;
                        break;
                    }
                    v35 = (int64_t)v34 << 3;
                    v36 = *(ptr_u *)(v29 + v35);
                    if (v36 == NULL || (v36->f0x10_64 & v27) != 0) {
                        v33 = v34;
                        continue;
                    }
                    if (v30 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v30 = *(ptr_u *)&g_142471e78;
                        v29 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v28 == v30 || v28 == NULL) {
                        v31 = v34;
                        v32 = 0xffffffff;
                        break;
                    }
                    v37 = *(ptr_u *)(*(uint64_u *)(v29 + v35) + 80);
                    if (v37 == NULL) {
                        v33 = v34;
                        continue;
                    }
                    for (;;) {
                        if (v37 == v28) {
                            v31 = v34;
                            v32 = 0xffffffff;
                            goto break_b50;
                        }
                        v37 = (struct s_140c1a080_35 *)v37->f0x80_64;
                        if (v37 == NULL) {
                            v33 = v34;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b50:
                if (v31 < 0 || v31 >= *(int32_u *)&g_1424f1f68) break;
                v38 = a1->f0x88_64;
                v39 = *(ptr_u *)(v29 + ((int64_t)v31 << 3));
                v40 = v38 + ((int64_t)(int32_t)a1->f0x90_32 << 3);
                if (v38 < v40) {
                    v41 = v39->f0x70_64;
                    v42 = (void *)v38;
                    while (*(uint64_u *)v42 != v41) {
                        v42 = v42 + 8;
                        if ((uint64_t)v42 >= v40) goto L_b58;
                    }
                    v32 = (int64_t)((uint64_t)v42 - v38) >> 3;
                }
            L_b58:
                if (v32 != -1) {
                    VCALL(v39, 83)(v39, v30, v29) /* likely */;
                    v29 = *(ptr_u *)&g_1424f1f60;
                    v30 = *(ptr_u *)&g_142471e78;
                }
                for (;;) {
                    v43 = v31 + 1;
                    if (v43 >= *(int32_u *)&g_1424f1f68) {
                        v31 = v43;
                        break;
                    }
                    v44 = (int64_t)v43 << 3;
                    v45 = *(ptr_u *)(v29 + v44);
                    if (v45 == NULL || (v45->f0x10_64 & v27) != 0) {
                        v31 = v43;
                        continue;
                    }
                    if (v30 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v30 = *(ptr_u *)&g_142471e78;
                        v29 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v28 == v30 || v28 == NULL) {
                        v31 = v43;
                        break;
                    }
                    v46 = *(ptr_u *)(*(uint64_u *)(v29 + v44) + 80);
                    if (v46 == NULL) {
                        v31 = v43;
                        continue;
                    }
                    for (;;) {
                        if (v46 == v28) {
                            v31 = v43;
                            goto break_b50;
                        }
                        v46 = (struct s_140c1a080_39 *)v46->f0x80_64;
                        if (v46 == NULL) {
                            v31 = v43;
                            break;
                        }
                    }
                }
            }
        }
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    a1->f0x110_32 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    return;
}
