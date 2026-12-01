/* class_141ed84e8::vf1_off96 @ 0x140f5c960
 * name: class_141ed84e8::vf1_off96 (vtable); C name class_141ed84e8__vf1_off96
 * 998 bytes, 54 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c991 sub_1406b6e00
 *   0x140f5c9aa QueryPerformanceCounter (import)
 *   0x140f5cad0 sub_140303d60
 *   0x140f5cae5 sub_140f0e4d0
 *   0x140f5cb0b sub_14030ad50
 *   0x140f5cb3c memmove (import)
 *   0x140f5cb50 sub_1402d7bd0
 *   0x140f5cb73 sub_140324c10
 *   0x140f5cc1e sub_140f35490
 *   0x140f5cc55 memmove (import)
 *   0x140f5cc69 sub_1402d7bd0
 *   0x140f5cc8c sub_140324c10
 *   0x140f5cccf qsort (import)
 *   0x140f5ccef sub_140ede470
 *   0x140f5cd16 sub_140324820
 * structure: 29 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141ed84e8 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141ed8758 vtable_141ed8758 [code]
 * interface:
 *   signature: void class_141ed84e8__vf1_off96(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140f5c960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c960_32) == 116, "");

struct s_140f5c960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c960_33) == 128, "");

struct s_140f5c960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c960_34) == 116, "");

struct s_140f5c960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c960_35) == 116, "");

struct s_140f5c960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c960_36) == 128, "");

struct s_140f35490_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5c960 class_141ed84e8__vf1_off96 (998 bytes)
// likely: that there is no result (heuristic)
void class_141ed84e8__vf1_off96(struct class_141c070c0 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    double v1, v36;
    void *v2, *v9, *v10, *v11, *v12, *v18, *v22, *v23, *v29, *v33, *v40, *v46, *v49;
    int32_t v3, v7, v8, v20, v21, v27, v30, v32, v39, v41, v43, v45, v47, v48;
    uint64_t v4, v5, v14, v15, v17, v19, v24, v25, v26, v28, v31, v42, v50;
    uint32_t v6, v13, v35, v37, v44;
    struct s_140f5c960_32 *v16;
    uint8_t v34;
    struct s_140f35490_0 *v38;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1406b6e00(&local_98, rdx, r8, r9) /* likely */;
    shadow_0 = 0;
    QueryPerformanceCounter(shadow_2) /* likely */;
    v1 = (double)*(int64_u *)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(uint32_u *)shadow_2 = 0;
    v2 = (void *)this + 48;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        v4 = (uint32_t)v3;
    } else {
        shadow_3 = 1;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 1;
        do {
            v9 = (void *)this + 40;
            v10 = *(ptr_u *)v9;
            local_a8 = (uint64_t)v10;
            v11 = v10 + v5;
            v12 = v11 + 48;
            v13 = *(uint32_u *)v12;
            if (((uint8_t)v13 & 1) != 0) {
                v14 = local_98;
                v15 = v14 + ((int64_t)*(int32_u *)local_90 << 3);
                if (v14 < v15) {
                    v16 = *(ptr_u *)v11;
                    v17 = v16->f0x68_64;
                    while (*(uint64_u *)v14 != v17) {
                        v14 = v14 + 8;
                        if (v14 >= v15) goto L_b26;
                    }
                    if ((uint32_t)((v14 - local_98) >> 3) != -1) {
                        *(uint32_u *)v12 = v13 & 0xfffffffe;
                        v16->f0x70_32 = v16->f0x70_32 + 1;
                        *(double_u *)(*(uint64_u *)v11 + 120) = v1;
                        if (*(uint32_u *)(*(uint64_u *)v11 + 112) == 1) {
                            v18 = (void *)this + 64;
                            if (*(int32_u *)v18 < 1) {
                                v6 = shadow_0;
                            } else {
                                v19 = 0;
                                v20 = 0;
                                v21 = 1;
                                do {
                                    v22 = (void *)this + 56;
                                    v23 = *(ptr_u *)v22;
                                    if (*(uint64_u *)(v23 + v19 + 16) != *(uint64_u *)(v10 + v5)) goto continue_b23;
                                    local_78 = 0;
                                    local_70 = 0;
                                    v24 = (int64_t)v20 * 56;
                                    sub_140303d60(local_88, v23 + 24 + v24);
                                    sub_140f0e4d0((void *)this - 96, *(uint64_u *)v22 + v24, local_88);
                                    if (v20 < v21) {
                                        v25 = v24;
                                        v26 = (uint32_t)(v21 - v20);
                                        do {
                                            sub_14030ad50(*(uint64_u *)v22 + 24 + v25);
                                            v25 = v25 + 56;
                                            v26 = v26 - 1;
                                        } while (v26 != 0);
                                    }
                                    v27 = ~v20 + *(uint32_u *)v18;
                                    if (v27 != 0) {
                                        v28 = *(uint64_u *)v22;
                                        memmove(v28 + v24, (int64_t)v21 * 56 + v28, (int64_t)v27 * 56) /* likely */;
                                    }
                                    *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                                    v29 = (void *)this + 68;
                                    v30 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v18, *(uint32_u *)v29, 56);
                                    if ((uint32_t)v30 != *(uint32_u *)v29) {
                                        *(uint32_u *)v29 = v30;
                                        v31 = *(uint64_u *)v22;
                                        if (v31 != 0 || v30 >= 1) {
                                            *(uint64_u *)v22 = sub_140324c10(v31, (uint32_t)(v30 * 56), 8) /* likely */;
                                        }
                                    }
                                    v20 = v20 - 1;
                                    v21 = v21 - 1;
                                    v19 = v19 - 56;
                                    v10 = (void *)local_a8;
                                continue_b23:
                                    v32 = v20 + 1;
                                    v19 = v19 + 56;
                                    v20 = v32;
                                    v21 = v21 + 1;
                                } while (v20 < *(int32_u *)v18);
                                v7 = *(uint32_u *)shadow_2;
                                v8 = shadow_3;
                                v6 = shadow_0;
                            }
                        }
                    }
                }
            }
        L_b26:
            v33 = v10 + v5;
            v34 = *(uint32_u *)(v33 + 48);
            if ((v34 & 1) != 0 || v6 != 0) goto continue_b46;
            if ((v34 & 2) != 0 || *(int32_u *)(*(uint64_u *)v33 + 112) >= *(int32_u *)((void *)this + 28)) {
                v35 = 1;
            } else {
                v35 = 0;
            }
            v36 = *(double_u *)(*(uint64_u *)v33 + 120);
            if (f64_unordered(v36, 0.0) || f64_lessgreater(v36, 0.0)) {
                if (v1 - v36 > 15.0) {
                    v37 = 1;
                } else {
                    v37 = 0;
                }
            } else {
                v37 = 0;
            }
            if (v35 == 0 && v37 == 0) goto continue_b46;
            v38 = *(ptr_u *)(v33 + 24);
            if (v38 != NULL) {
                sub_140f35490(v38);
                shadow_0 = 1;
                v6 = 1;
            }
            v39 = ~v7 + *(uint32_u *)v2;
            if (v39 != 0) {
                memmove((int64_t)v7 * 56 + *(uint64_u *)v9, (int64_t)v8 * 56 + *(uint64_u *)v9, (int64_t)v39 * 56) /* likely */;
            }
            *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
            v40 = (void *)this + 52;
            v41 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v2, *(uint32_u *)v40, 56);
            if ((uint32_t)v41 != *(uint32_u *)v40) {
                *(uint32_u *)v40 = v41;
                v42 = *(uint64_u *)v9;
                if (v42 != 0 || v41 >= 1) {
                    *(uint64_u *)v9 = sub_140324c10(v42, (uint32_t)(v41 * 56), 8) /* likely */;
                }
            }
            v7 = v7 - 1;
            v8 = v8 - 1;
            v5 = v5 - 56;
        continue_b46:
            v43 = v7 + 1;
            *(uint32_u *)shadow_2 = v43;
            v44 = v8 + 1;
            shadow_3 = v44;
            v45 = *(uint32_u *)v2;
            v5 = v5 + 56;
            v7 = v43;
            v8 = v44;
        } while (v7 < v45);
        v4 = (uint32_t)v45;
    }
    v46 = (void *)this + 40;
    qsort(*(uint64_u *)v46, v4, 56, sub_140f44c70) /* likely */;
    if (*(int32_u *)v2 >= 1) {
        v47 = 0;
        do {
            if ((uint32_t)sub_140ede470((void *)this - 96, (int64_t)v47 * 56 + *(uint64_u *)v46) != 0) break;
            v48 = v47 + 1;
            v47 = v48;
        } while (v47 < *(int32_u *)v2);
    }
    v49 = (void *)this + 32;
    *(uint32_u *)v49 = *(uint32_u *)v49 & 0xfffffffd;
    *(uint64_u *)local_90 = 0;
    v50 = local_98;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    return;
}
