/* sub_141006ab0 @ 0x141006ab0
 * 702 bytes, 58 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006ade sub_141002410
 *   0x141006d01 sub_141002410
 * structure: 29 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141006ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141006ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_1) == 12, "");

struct s_141006ab0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_2) == 12, "");

struct s_141006ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_0) == 19, "");

struct s_141006ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_32) == 788, "");

struct s_141006ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_33) == 788, "");

struct s_141006ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint32_t f0x30c_32;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006ab0_34) == 788, "");

// 0x141006ab0 sub_141006ab0 (702 bytes)
// likely: that there is no result (heuristic)
void sub_141006ab0(struct s_141006ab0_0 *a1, struct s_141006ab0_1 *a2, struct s_141006ab0_2 *a3, void *a4)
{
    uint32_t v1, v3, v4, v16, v17, v19, v22, v28, v29, v31, v34, v39, v40, v42, v45, v50, v51, v53, v56,
        v57;
    uint64_t v2, v5, v7, v11, v23, v46, v58, v59;
    int64_t v6, v60;
    void *v8, *v9, *v61, *v62, *v63, *v64;
    float v10, v13, v25, v35, v36, v48;
    struct s_141006ab0_32 *v12;
    bool v14, v18, v20, v21, v26, v30, v32, v33, v37, v41, v43, v44, v49, v52, v54, v55;
    uint8_t v15, v27, v38;
    struct s_141006ab0_33 *v24;
    struct s_141006ab0_34 *v47;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    local_38 = a2->f0x0_64;
    local_30 = v1;
    v2 = sub_141002410(a1, &local_38, &shadow_1);
    if (shadow_1 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = v3 - 1;
    v5 = a1->f0x0_64;
    v6 = v2 - v5;
    v7 = v6 >> 3;
    if ((uint32_t)((uint64_t)v6 >> 3) == 0) {
        v8 = (void *)a1 + 18;
        v9 = (void *)a3 + 8;
    } else {
        v10 = a3->f0x0_f32;
        v11 = (uint32_t)(v7 - 1);
        v12 = *(ptr_u *)(v5 + (v11 << 3));
        v13 = v12->f0x308_f32;
        if (f32_lessgreater(v10, v13)) {
            v14 = !(v10 > v13);
            v15 = !v14;
        } else {
            v16 = v12->f0x310_32;
            v17 = a3->f0x8_32;
            if (a1->f0x12_8 == 0) {
                if (v17 != v16) {
                    v18 = v17 <= v16;
                    v15 = !v18;
                } else {
                    v19 = v12->f0x30c_32;
                    v20 = a3->f0x4_32 <= v19;
                    v15 = !v20;
                }
            } else {
                if (v17 != v16) {
                    v21 = v17 < v16;
                } else {
                    v22 = v12->f0x30c_32;
                    v21 = a3->f0x4_32 < v22;
                }
                v15 = v21;
            }
        }
        if (v15 != 0) {
            if ((uint32_t)((uint64_t)v6 >> 3) < 2) goto L_b23;
            v23 = (uint32_t)(v7 - 2);
            v24 = *(ptr_u *)(v5 + (v23 << 3));
            v25 = v24->f0x308_f32;
            if (f32_lessgreater(v25, v10)) {
                v26 = !(v25 > v10);
                v27 = !v26;
            } else {
                v28 = a3->f0x8_32;
                v29 = v24->f0x310_32;
                if (a1->f0x12_8 == 0) {
                    if (v29 != v28) {
                        v30 = v29 <= v28;
                        v27 = !v30;
                        goto L_b58;
                    }
                    v31 = a3->f0x4_32;
                    v32 = v24->f0x30c_32 <= v31;
                    v27 = !v32;
                } else {
                    if (v29 != v28) {
                        v33 = v29 < v28;
                    } else {
                        v34 = a3->f0x4_32;
                        v33 = v24->f0x30c_32 < v34;
                    }
                    v27 = v33;
                }
            }
            goto L_b58;
        }
        v8 = (void *)a1 + 18;
        v9 = (void *)a3 + 8;
    }
    if ((uint32_t)((uint64_t)v6 >> 3) >= v4) {
        return;
    }
    v35 = a3->f0x0_f32;
    v11 = (uint32_t)(v7 + 1);
    v12 = *(ptr_u *)(v5 + (v11 << 3));
    v36 = v12->f0x308_f32;
    if (f32_lessgreater(v36, v35)) {
        v37 = !(v36 > v35);
        v38 = !v37;
    } else {
        v39 = *(uint32_u *)v9;
        v40 = v12->f0x310_32;
        if (*(uint8_t *)v8 == 0) {
            if (v40 != v39) {
                v41 = v40 <= v39;
                v38 = !v41;
            } else {
                v42 = a3->f0x4_32;
                v43 = v12->f0x30c_32 <= v42;
                v38 = !v43;
            }
        } else {
            if (v40 != v39) {
                v44 = v40 < v39;
            } else {
                v45 = a3->f0x4_32;
                v44 = v12->f0x30c_32 < v45;
            }
            v38 = v44;
        }
    }
    if (v38 == 0) {
        return;
    }
    if ((uint32_t)((uint64_t)v6 >> 3) < v3 - 2) {
        v46 = (uint32_t)(v7 + 2);
        v47 = *(ptr_u *)(v5 + (v46 << 3));
        v48 = v47->f0x308_f32;
        if (f32_lessgreater(v35, v48)) {
            v49 = !(v35 > v48);
            v27 = !v49;
        } else {
            v50 = v47->f0x310_32;
            v51 = a3->f0x8_32;
            if (a1->f0x12_8 == 0) {
                if (v51 != v50) {
                    v52 = v51 <= v50;
                    v27 = !v52;
                } else {
                    v53 = v47->f0x30c_32;
                    v54 = a3->f0x4_32 <= v53;
                    v27 = !v54;
                }
            } else {
                if (v51 != v50) {
                    v55 = v51 < v50;
                } else {
                    v56 = v47->f0x30c_32;
                    v55 = a3->f0x4_32 < v56;
                }
                v27 = v55;
            }
        }
    L_b58:
        if (v27 == 0) {
            v57 = a3->f0x8_32;
            local_38 = a3->f0x0_64;
            local_30 = v57;
            v58 = sub_141002410(a1, &local_38, &shadow_1);
            if (v58 == 0) {
                v59 = v4;
            } else {
                v60 = v58 - v5;
                v59 = (uint32_t)((uint64_t)v60 >> 3) <= (uint32_t)((uint64_t)v6 >> 3) ? (uint32_t)((uint64_t)v60 >> 3) : (uint32_t)((v60 >> 3) - 1);
            }
            v61 = (void *)(v5 + (v59 << 3));
            v62 = (void *)(v5 + ((uint64_t)(uint32_t)((uint64_t)v6 >> 3) << 3));
            if (v62 == v61) {
                *(uint64_u *)v61 = *(uint64_u *)a4;
                return;
            }
            if ((uint32_t)v59 >= (uint32_t)((uint64_t)v6 >> 3)) {
                for (;;) {
                    v63 = v62 + 8;
                    *(uint64_u *)v62 = *(uint64_u *)v63;
                    if (v63 == v61) {
                        *(uint64_u *)v61 = *(uint64_u *)a4;
                        return;
                    }
                    v62 = v63;
                }
            }
            do {
                v64 = v62 - 8;
                *(uint64_u *)v62 = *(uint64_u *)v64;
                v62 = v64;
            } while (v62 != v61);
            *(uint64_u *)v61 = *(uint64_u *)a4;
            return;
        }
    }
L_b23:
    *(uint64_u *)(v5 + (v11 << 3)) = *(uint64_u *)v2;
    *(ptr_u *)v2 = v12;
    return;
}
