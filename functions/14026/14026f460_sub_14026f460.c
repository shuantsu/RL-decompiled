/* sub_14026f460 @ 0x14026f460
 * 1504 bytes, 82 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026f4f0 sub_1402c4250
 *   0x14026f53b memcpy (import)
 *   0x14026f576 sub_1402c4290
 *   0x14026f618 memset (import)
 *   0x14026f870 sub_1402c4250
 *   0x14026f8c0 memcpy (import)
 *   0x14026f8f5 sub_1402c4290
 *   0x14026f965 memset (import)
 *   0x14026f9e7 (indirect)
 * structure: 42 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14026f460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14026f460_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_2) == 12, "");

struct s_14026f460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_0) == 89, "");

struct s_14026f460_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_32) == 12, "");

struct s_14026f460_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_33) == 12, "");

struct s_14026f460_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_34) == 56, "");

struct s_14026f460_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_35) == 12, "");

struct s_14026f460_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026f460_36) == 12, "");

// 0x14026f460 sub_14026f460 (1504 bytes)
// likely: that there is no result (heuristic)
void sub_14026f460(struct s_14026f460_0 *a1, uint64_t a2, struct s_14026f460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v6, v10, v11, v16, v19, v21, v22, v23, v29, v33, v64, v74, v77, v79, v80, v81, v82;
    uint32_t v2, v5, v15, v20, v32, v34, v54, v62, v63, v66, v78;
    bool v3, v67;
    void *v4, *v25, *v61, *v65;
    uint64_t v7, v8, v9, v13, v14, v17, v18, v28, v30, v35, v68, v69, v70, v72, v73, v75, v76;
    int64_t v12, v24, v71, v83;
    float v26, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57,
        v58, v59, v60;
    struct s_14026f460_32 *v27;
    struct s_14026f460_33 *v31;
    struct s_14026f460_34 *v36;
    struct s_14026f460_35 *v37;
    struct s_14026f460_36 *v42;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        return;
    }
    shadow_2 = (uint64_t)a3;
    v1 = a1->f0x44_32;
    shadow_1 = 1;
    if (v1 > 128) {
        v2 = 1;
    } else {
        v3 = v1 > 127;
        if (!v3) {
            if ((int32_t)a1->f0x48_32 <= 127) {
                v4 = (void *)sub_1402c4250(1024, 16) /* likely */;
                v5 = a1->f0x44_32;
                if ((int32_t)v5 < 1 || v5 < 2) {
                    v6 = 0;
                } else {
                    v7 = a1->f0x50_64;
                    v8 = (int64_t)(int32_t)(v5 - 1) << 3;
                    v9 = (uint64_t)v4 + v8;
                    if (((uint64_t)v4 > v7 + v8 || v9 < v7) && ((uint64_t)v4 > (uint64_t)&a1->f0x50_64 || v9 < (uint64_t)&a1->f0x50_64)) {
                        memcpy(v4, v7, (int64_t)(int32_t)v5 << 3) /* likely */;
                        v10 = 0;
                        do {
                            v11 = v10 + 1;
                            v10 = v11;
                        } while (v10 < (int32_t)v5);
                        v6 = v11;
                    } else {
                        v6 = 0;
                    }
                }
                if (v6 < (int32_t)v5) {
                    v12 = v6;
                    do {
                        v13 = v12 << 3;
                        *(uint64_u *)(v4 + v13) = *(uint64_u *)(a1->f0x50_64 + v13);
                        v12 = v12 + 1;
                    } while (v12 < (int32_t)v5);
                }
                v14 = a1->f0x50_64;
                if (v14 != 0) {
                    if (a1->f0x58_8 != 0) {
                        sub_1402c4290(v14);
                    }
                    a1->f0x50_64 = 0;
                }
                a1->f0x50_64 = (uint64_t)v4;
                a3 = (struct s_14026f460_2 *)shadow_2;
                a1->f0x58_8 = 1;
                a1->f0x48_32 = 128;
                v15 = 128 - v1;
                v16 = v1;
                goto L_b20;
            }
        }
        if (v3) {
            v16 = v1;
        } else {
            v15 = 128 - v1;
            v16 = v1;
        L_b20:
            if (v15 >= 2) {
                v17 = a1->f0x50_64;
                v18 = v17 + ((int64_t)v1 << 3);
                if (v18 > (uint64_t)&a1->f0x50_64 || v17 + 1016 < (uint64_t)&a1->f0x50_64) {
                    v19 = v15 & 0x80000001;
                    if (v19 > -1) {
                        v20 = v19;
                    } else {
                        v20 = ((uint32_t)(v19 - 1) | 0xfffffffe) + 1;
                    }
                    v21 = 128 - v20;
                    do {
                        v22 = v16 + 2;
                        v16 = v22;
                    } while (v16 < v21);
                    v23 = v21 - v1 + 1;
                    memset(v18, 0, (int64_t)((v23 - (v23 >> 31)) >> 1) << 4, (void *)a1 + 80) /* likely */;
                    v16 = v22;
                }
            }
        }
        if (v16 <= 127) {
            v24 = (int64_t)v16 << 3;
            do {
                *(uint64_u *)(v24 + a1->f0x50_64) = 0;
                v24 = v24 + 8;
            } while (v24 < 1024);
        }
        v2 = shadow_1;
    }
    v25 = (void *)a1->f0x50_64;
    v26 = as_f32(a7);
    v27 = (struct s_14026f460_32 *)a6;
    a1->f0x44_32 = 128;
    *(uint64_u *)v25 = a2;
    v28 = 1;
    v29 = 126;
    do {
        v30 = v28 - 1;
        v31 = (struct s_14026f460_33 *)a5;
        v32 = v27->f0x0_32;
        v33 = v2 - 1;
        v34 = v27->f0x4_32;
        v35 = v30 << 3;
        v36 = *(ptr_u *)(a1->f0x50_64 + v35);
        v37 = (struct s_14026f460_35 *)a9;
        v38 = a3->f0x0_f32;
        v39 = a3->f0x4_f32;
        v40 = v36->f0x0_f32 - v37->f0x0_f32;
        v41 = v36->f0x4_f32 - v37->f0x4_f32;
        v42 = (struct s_14026f460_36 *)a8;
        v43 = v31->f0x0_f32;
        local_80 = as_u32(v36->f0x8_f32 - v37->f0x8_f32);
        local_88 = as_u32(v40);
        local_84 = as_u32(v41);
        local_7c = 0;
        v44 = v36->f0x18_f32 - v42->f0x8_f32;
        v45 = v36->f0x10_f32 - v42->f0x0_f32;
        v46 = v36->f0x14_f32 - v42->f0x4_f32;
        local_6c = 0;
        local_70 = as_u32(v44);
        shadow_1 = v33;
        local_78 = as_u32(v45);
        v47 = v31->f0x4_f32;
        local_74 = as_u32(v46);
        v48 = *(float_u *)(local_b8 + ((uint64_t)v32 << 4) + 48) - v38;
        v49 = *(float_u *)(local_b8 + ((uint64_t)(1 - v34) << 4) + 52) - v39;
        local_98 = (uint64_t)v36;
        v50 = v48 * v43;
        v51 = v49 * v47;
        if (v50 > v51) {
            v28 = v30;
            v2 = v33;
            continue;
        }
        v52 = (*(float_u *)(local_b8 + ((uint64_t)v34 << 4) + 52) - v39) * v47;
        v53 = (*(float_u *)(local_b8 + ((uint64_t)(1 - v32) << 4) + 48) - v38) * v43;
        if (v52 > v53) {
            v28 = v30;
            v2 = v33;
            continue;
        }
        v54 = v27->f0x8_32;
        v55 = f32_max_x86(v52, v50);
        v56 = a3->f0x8_f32;
        v57 = f32_min_x86(v51, v53);
        v58 = v31->f0x8_f32;
        v59 = (*(float_u *)(local_b8 + ((uint64_t)(1 - v54) << 4) + 56) - v56) * v58;
        if (v55 > v59) {
            v28 = v30;
            v2 = v33;
            continue;
        }
        v60 = (*(float_u *)(local_b8 + ((uint64_t)v54 << 4) + 56) - v56) * v58;
        if (v60 > v57) {
            v28 = v30;
            v2 = v33;
            continue;
        }
        if (!(v26 > f32_max_x86(v60, v55)) || !(f32_min_x86(v59, v57) > 0.0f)) {
            v28 = v30;
            v2 = v33;
            continue;
        }
        if (v36->f0x30_64 == 0) {
            v61 = *(ptr_u *)a10;
            VCALL(v61, 1)(v61, v36->f0x28_64, v34, v36, v36) /* likely */;
            v28 = v30;
            v2 = shadow_1;
        } else {
            if (v33 <= v29) {
                v62 = v33;
            } else {
                v63 = a1->f0x44_32;
                v64 = v63 << 1;
                if (v64 < (int32_t)v63) {
                    v62 = v33;
                } else {
                    if (!((v63 == 0) | (((int32_t)v63 < 0) ^ sub_overflow_s32((uint32_t)v64, v63)))) {
                        if ((int32_t)a1->f0x48_32 < v64) {
                            if (v64 == 0) {
                                v65 = NULL;
                            } else {
                                v65 = (void *)sub_1402c4250((int64_t)v64 << 3, 16) /* likely */;
                            }
                            v66 = a1->f0x44_32;
                            v67 = (int32_t)v66 < 1;
                            if (!v67 && v66 >= 2) {
                                v68 = a1->f0x50_64;
                                v69 = (int64_t)(int32_t)(v66 - 1) << 3;
                                v70 = (uint64_t)v65 + v69;
                                if (((uint64_t)v65 > v68 + v69 || v70 < v68) && ((uint64_t)v65 > (uint64_t)&a1->f0x50_64 || v70 < (uint64_t)&a1->f0x50_64)) {
                                    memcpy(v65, v68, (int64_t)(int32_t)v66 << 3) /* likely */;
                                    goto L_b57;
                                }
                            }
                            if (!v67) {
                                v71 = 0;
                                do {
                                    v72 = v71 << 3;
                                    *(uint64_u *)(v65 + v72) = *(uint64_u *)(a1->f0x50_64 + v72);
                                    v71 = v71 + 1;
                                } while (v71 < (int32_t)v66);
                            }
                        L_b57:
                            v73 = a1->f0x50_64;
                            if (v73 != 0 && a1->f0x58_8 != 0) {
                                sub_1402c4290(v73);
                            }
                            a1->f0x58_8 = 1;
                            a1->f0x50_64 = (uint64_t)v65;
                            a1->f0x48_32 = v64;
                        }
                    }
                    if ((int32_t)v63 >= v64) {
                        v74 = v63;
                    } else if (v63 < 2) {
                        v74 = v63;
                    } else {
                        v75 = a1->f0x50_64;
                        v76 = v75 + ((int64_t)(int32_t)v63 << 3);
                        if (v76 > (uint64_t)&a1->f0x50_64 || v75 + ((int64_t)(v64 - 1) << 3) < (uint64_t)&a1->f0x50_64) {
                            v77 = v63 & 0x80000001;
                            if (v77 > -1) {
                                v78 = v77;
                            } else {
                                v78 = ((uint32_t)(v77 - 1) | 0xfffffffe) + 1;
                            }
                            v79 = v64 - v78;
                            v80 = v63;
                            do {
                                v81 = v80 + 2;
                                v80 = v81;
                            } while (v80 < v79);
                            v82 = v79 - v63 + 1;
                            memset(v76, 0, (int64_t)((v82 - (v82 >> 31)) >> 1) << 4) /* likely */;
                            v74 = v81;
                        } else {
                            v74 = v63;
                        }
                    }
                    if (v74 < v64) {
                        v83 = v74;
                        do {
                            *(uint64_u *)(a1->f0x50_64 + (v83 << 3)) = 0;
                            v83 = v83 + 1;
                        } while (v83 < v64);
                    }
                    v62 = shadow_1;
                    v36 = (struct s_14026f460_34 *)local_98;
                    v27 = (struct s_14026f460_32 *)a6;
                }
                a1->f0x44_32 = v64;
                a3 = (struct s_14026f460_2 *)shadow_2;
                v29 = v64 - 2;
            }
            *(uint64_u *)(a1->f0x50_64 + v35) = v36->f0x28_64;
            *(uint64_u *)(a1->f0x50_64 + v35 + 8) = v36->f0x30_64;
            v28 = v28 + 1;
            v2 = v62 + 2;
        }
    } while (v28 != 0);
    return;
}
