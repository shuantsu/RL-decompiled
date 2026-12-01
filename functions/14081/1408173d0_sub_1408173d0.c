/* sub_1408173d0 @ 0x1408173d0
 * 913 bytes, 55 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081742b sub_14038f5c0
 *   0x14081746b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1408174b9 sub_140324c10
 *   0x1408174d4 memcpy (import)
 *   0x140817507 sub_1402d7bd0
 *   0x140817529 sub_140324c10
 *   0x140817560 sub_140324c10
 *   0x1408175c2 sub_14030de00
 *   0x1408175df sub_140816db0
 *   0x1408175e9 sub_1408103d0
 *   0x140817638 sub_1402d7bd0
 *   0x140817660 sub_140324c10
 *   0x140817690 sub_140324820
 *   0x1408176db sub_140324c10
 *   0x14081770a sub_1402d7bd0
 *   0x140817732 sub_140324c10
 * structure: 28 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1408173d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408103d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408173d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408173d0_3) == 16, "");

struct s_1408173d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408173d0_2) == 288, "");

struct s_1408173d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408173d0_1) == 424, "");

struct s_1408173d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408173d0_0) == 24, "");

struct s_1408173d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408173d0_32) == 420, "");

// 0x1408173d0 sub_1408173d0 (913 bytes)
// likely: the result (heuristic)
uint64_t sub_1408173d0(struct s_1408173d0_0 *a1, struct s_1408173d0_1 *a2, struct s_1408173d0_2 *a3, struct s_1408173d0_3 *a4)
{
    int32_t v1, v5, v8, v16, v21, v23, v24, v25, v26, v29, v32, v33, v34;
    uint64_t v2, v4, v6, v7, v11, v12, v22, v27, v28, v30, v31, v35, v36;
    void *v3, *v10, *v13, *v17;
    uint32_t v9;
    int64_t v14, v18, v19;
    struct s_1408173d0_32 *v15, *v20;
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a1->f0x8_32;
    if (v1 >= 10) {
        if (a1->f0x10_64 == 0) {
            if (a4->f0xc_f32 * 0.5f > 100.0f) {
                v2 = sub_14038f5c0(200) /* likely */;
                shadow_0 = v2;
                if (v2 == 0) {
                    v3 = NULL;
                } else {
                    *(uint64_u *)v2 = 8;
                    v3 = (void *)(v2 + 8);
                    local_58 = (uint64_t)sub_140800fc0;
                    eh_vector_constructor_iterator(v3, 24, 8, sub_1403002c0);
                }
                a1->f0x10_64 = (uint64_t)v3;
                local_48 = 0;
                local_3c = 0;
                if ((void *)&local_48 == a1) {
                    v4 = 0;
                    v5 = 0;
                    v6 = 0;
                    v7 = 0;
                } else {
                    v8 = a1->f0x8_32;
                    if (v8 < 1) {
                        v4 = 0;
                        v5 = 0;
                        v6 = 0;
                        v7 = 0;
                    } else {
                        local_40 = 0;
                        local_3c = v8;
                        v7 = sub_140324c10(0, (uint32_t)(v8 << 3), 8) /* likely */;
                        local_48 = v7;
                        memcpy(v7, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 3) /* likely */;
                        v4 = a1->f0x8_32;
                        v5 = v8;
                        v6 = (uint32_t)v8;
                    }
                }
                v9 = v4 + 1;
                local_40 = v9;
                if ((int32_t)v9 <= v5) {
                    v10 = (void *)local_48;
                } else {
                    v6 = sub_1402d7bd0(v9, (uint32_t)v6, 8);
                    local_3c = v6;
                    if (v7 != 0 || (int32_t)v6 >= 1) {
                        v10 = (void *)sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
                        local_48 = (uint64_t)v10;
                        v6 = (uint64_t)v10;
                    } else {
                        v10 = (void *)local_48;
                    }
                }
                *(ptr_u *)(v10 + ((int64_t)(int32_t)v4 << 3)) = a2;
                a1->f0x8_32 = 0;
                if (a1->f0xc_32 != 0) {
                    a1->f0xc_32 = 0;
                    v11 = a1->f0x0_64;
                    if (v11 != 0) {
                        v6 = sub_140324c10(v11, 0, 8) /* likely */;
                        a1->f0x0_64 = v6;
                    }
                }
                if ((int32_t)v9 >= 1) {
                    v12 = shadow_3;
                    v13 = v10;
                    v14 = v9;
                    do {
                        v15 = *(ptr_u *)v13;
                        v16 = v15->f0x1a0_32;
                        if (v16 >= 1) {
                            v17 = (void *)v15->f0x198_64;
                            v18 = 0;
                            v19 = 0;
                            while (*(uint64_u *)v17 != (uint64_t)a1) {
                                v19 = v19 + 1;
                                if (v19 >= v16) goto L_b26;
                                v17 = v17 + 8;
                                v18 = (uint32_t)v18 + 1;
                            }
                            sub_14030de00((void *)v15 + 408, v18, 1);
                        }
                    L_b26:
                        v20 = *(ptr_u *)v13;
                        if ((v20->f0x190_32 & 0x8000000) == 0) {
                            v6 = sub_1408103d0(a1, v20, a3, v12) /* likely */;
                            if ((uint32_t)v6 != 0) goto continue_b38;
                            v21 = a3->f0x118_32;
                            if (v21 >= 1) {
                                v22 = *(uint64_u *)v13;
                                v6 = a3->f0x110_64;
                                v23 = 0;
                                do {
                                    if (*(uint64_u *)v6 == v22) goto continue_b38;
                                    v24 = v23 + 1;
                                    v6 = v6 + 8;
                                    v23 = v24;
                                } while (v23 < v21);
                            }
                            v25 = v21 + 1;
                            a3->f0x118_32 = v25;
                            v26 = a3->f0x11c_32;
                            if (v25 <= v26) {
                                v6 = *(uint64_u *)v13;
                                *(uint64_u *)(a3->f0x110_64 + ((int64_t)v21 << 3)) = v6;
                            } else {
                                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                                a3->f0x11c_32 = v27;
                                v28 = a3->f0x110_64;
                                if (v28 != 0 || (int32_t)v27 >= 1) {
                                    a3->f0x110_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                                    v6 = *(uint64_u *)v13;
                                    *(uint64_u *)(a3->f0x110_64 + ((int64_t)v21 << 3)) = v6;
                                } else {
                                    v6 = *(uint64_u *)v13;
                                    *(uint64_u *)(a3->f0x110_64 + ((int64_t)v21 << 3)) = v6;
                                }
                            }
                        } else {
                            v6 = sub_140816db0(a1, v20, a3, v12) /* likely */;
                        }
                    continue_b38:
                        v13 = v13 + 8;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
                if (v10 != NULL) {
                    v6 = sub_140324820(v10) /* likely */;
                }
                return v6;
            }
        }
    }
    v29 = v1 + 1;
    a1->f0x8_32 = v29;
    if (v29 > (int32_t)a1->f0xc_32) {
        if (v29 > 0) {
            v30 = (uint32_t)(((uint64_t)(uint32_t)(v29 / 4) << 2) + 4);
        } else {
            v30 = 0;
        }
        a1->f0xc_32 = v30;
        v31 = a1->f0x0_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a1->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x0_64 + ((int64_t)v1 << 3)) = a2;
    v32 = a2->f0x1a0_32;
    v33 = v32 + 1;
    a2->f0x1a0_32 = v33;
    v34 = a2->f0x1a4_32;
    if (v33 > v34) {
        v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
        a2->f0x1a4_32 = v35;
        v36 = a2->f0x198_64;
        if (v36 != 0 || (int32_t)v35 >= 1) {
            a2->f0x198_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
        }
    }
    v6 = a2->f0x198_64;
    *(ptr_u *)(v6 + ((int64_t)v32 << 3)) = a1;
    return v6;
}
