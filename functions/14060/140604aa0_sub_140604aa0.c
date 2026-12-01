/* sub_140604aa0 @ 0x140604aa0
 * 1179 bytes, 64 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140604b48 sub_140601300
 *   0x140604b95 sub_14030d350
 *   0x140604be6 sub_1403a9c70
 *   0x140604bf9 (indirect)
 *   0x140604c4e sub_1405fad30
 *   0x140604ced sub_140601300
 *   0x140604d78 sub_1405fad30
 *   0x140604e1f memmove (import)
 *   0x140604ea7 sub_14030d350
 * tail calls:
 *   sub_140605d40
 * structure: 38 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 arg
 *   0x1424fc118 g_1424fc118 read 8
 * interface:
 *   signature: void sub_140604aa0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140604aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140604aa0_34 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[8];
    uint32_t f0x154_32;
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[8];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_0) == 364, "");

struct s_140604aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140604aa0_33 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_32) == 320, "");

struct s_140604aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140604aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_33) == 136, "");

struct s_140604aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140604aa0_35 * */
    uint8_t _pad_0x98[536];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_34) == 700, "");

struct s_140604aa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_35) == 8, "");

struct s_140604aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140604aa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_36) == 88, "");

struct s_140604aa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140604aa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_37) == 136, "");

struct s_140604aa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604aa0_38) == 12, "");

// 0x140604aa0 sub_140604aa0 (1179 bytes)
// likely: that there is no result (heuristic)
void sub_140604aa0(struct s_140604aa0_0 *a1, float a2)
{
    float v1;
    int32_t v2, v3, v6, v8, v11, v26, v27, v38, v39, v43, v46, v48;
    uint64_t v4, v5, v7, v9, v10, v12, v14, v19, v21, v23, v24, v28, v29, v31, v34, v35, v47;
    struct s_140604aa0_32 *v13;
    struct s_140604aa0_33 *v15;
    void *v16, *v25, *v36, *v45;
    uint32_t v17, v42, v44;
    struct s_140604aa0_34 *v18, *v22, *v33, *v37, *v49;
    struct s_140604aa0_35 *v20;
    struct s_140604aa0_36 *v30;
    struct s_140604aa0_37 *v32;
    int64_t v40;
    struct s_140604aa0_38 *v41;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x168_f32;
    if (!(v1 > 0.0f)) {
        sub_140605d40(a1); return;
    }
    v2 = a1->f0x138_32;
    if (!(a2 >= v1)) {
        if (v2 >= 1) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            do {
                v6 = v3 + 1;
                v7 = a1->f0x130_64 + v5 + 16;
                *(float_u *)v7 = (*(float_u *)(a1->f0x158_64 + v4) - *(float_u *)v7) / a1->f0x168_f32 * a2 + *(float_u *)v7;
                v3 = v6;
                v4 = v4 + 4;
                v5 = v5 + 32;
            } while (v3 < (int32_t)a1->f0x138_32);
        }
        a1->f0x168_f32 = a1->f0x168_f32 - a2;
    } else {
        a1->f0x168_32 = 0;
        if (v2 < 1) {
            v8 = v2;
        } else {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            do {
                v12 = a1->f0x130_64 + v9;
                if (!(*(float_u *)(v12 + 16) > 1e-5f) || !(1e-5f >= *(float_u *)(a1->f0x158_64 + (v10 << 2)))) goto continue_b21;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 == NULL) goto continue_b21;
                v14 = sub_140601300();
                if (v14 != 0) {
                    v15 = (struct s_140604aa0_33 *)v13->f0x50_64;
                    if (v15 == NULL) goto continue_b21;
                    while ((uint64_t)v15 != v14) {
                        v15 = (struct s_140604aa0_33 *)v15->f0x80_64;
                        if (v15 == NULL) goto continue_b21;
                    }
                }
                v16 = (void *)(a1->f0x88_64 + 688);
                *(ptr_u *)shadow_2 = v13;
                sub_14030d350(v16, shadow_2);
                v17 = v13->f0x13c_32;
                if (((uint8_t)v17 & 4) != 0) {
                    local_68 = as_u32(a2);
                    v13->f0x13c_32 = v17 & 0xfffffffb;
                    v18 = (struct s_140604aa0_34 *)a1->f0x88_64;
                    v19 = *(uint64_u *)&g_1424fc118;
                    local_70 = (uint64_t)v13;
                    local_64 = 0;
                    v20 = (struct s_140604aa0_35 *)v18->f0x90_64;
                    v21 = *(uint64_u *)(v20->f0x0_64 + 536);
                    ((fn_t)v21)(v20, sub_1403a9c70(v20, v19, 0), &local_70, 0) /* likely */;
                }
                if (v10 == 0) goto continue_b21;
                v22 = (struct s_140604aa0_34 *)a1->f0x88_64;
                v23 = v22->f0x2b0_64;
                v24 = v23 + ((int64_t)(int32_t)v22->f0x2b8_32 << 3);
                if (v23 >= v24) {
                    sub_1405fad30(&g_1424fa1d8, v13, 0xffffffff);
                } else {
                    v25 = (void *)v23;
                    while (*(uint64_u *)v25 != (uint64_t)v13) {
                        v25 = v25 + 8;
                        if ((uint64_t)v25 >= v24) {
                            sub_1405fad30(&g_1424fa1d8, v13, 0xffffffff);
                            goto continue_b21;
                        }
                    }
                    if ((uint32_t)(((uint64_t)v25 - v23) >> 3) == -1) {
                        sub_1405fad30(&g_1424fa1d8, v13, 0xffffffff);
                    }
                }
            continue_b21:
                v26 = v11 + 1;
                *(uint32_u *)(a1->f0x130_64 + v9 + 16) = *(uint32_u *)(a1->f0x158_64 + (v10 << 2));
                v27 = a1->f0x138_32;
                v9 = v9 + 32;
                v10 = v10 + 1;
                v11 = v26;
            } while (v11 < v27);
            a1 = (struct s_140604aa0_0 *)shadow_0;
            v8 = v27;
        }
        if (a1->f0x154_32 != 0) {
            sub_140605d40(a1); return;
        }
        *(uint32_u *)shadow_2 = 0;
        if (v8 >= 1) {
            local_78 = 0;
            shadow_3 = 0;
            v28 = 0;
            v29 = 0;
            do {
                *(uint32_u *)(a1->f0x130_64 + v28 + 16) = 0;
                v30 = *(ptr_u *)(a1->f0x130_64 + v28 + 8);
                if (v30 != NULL) {
                    v31 = sub_140601300();
                    if (v31 != 0) {
                        v32 = (struct s_140604aa0_37 *)v30->f0x50_64;
                        if (v32 == NULL) {
                            v30 = NULL;
                        } else {
                            while ((uint64_t)v32 != v31) {
                                v32 = (struct s_140604aa0_37 *)v32->f0x80_64;
                                if (v32 == NULL) {
                                    v30 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                }
                v33 = (struct s_140604aa0_34 *)a1->f0x88_64;
                v34 = v33->f0x2b0_64;
                v35 = v34 + ((int64_t)(int32_t)v33->f0x2b8_32 << 3);
                if (v34 >= v35) goto continue_b52;
                v36 = (void *)v34;
                while (*(uint64_u *)v36 != (uint64_t)v30) {
                    v36 = v36 + 8;
                    if ((uint64_t)v36 >= v35) goto continue_b52;
                }
                if ((uint32_t)(((uint64_t)v36 - v34) >> 3) == -1) goto continue_b52;
                if (v29 != 0) {
                    sub_1405fad30(&g_1424fa1d8, v30, 0xffffffff);
                }
                v37 = (struct s_140604aa0_34 *)a1->f0x88_64;
                local_70 = (uint64_t)&v37->f0x2b0_64;
                v38 = v37->f0x2b8_32;
                if (v38 == 0) goto continue_b52;
                v39 = 0;
                v40 = 0;
                v41 = (void *)v37 + 688;
                v42 = *(uint64_u *)v37->f0x2b0_64 != (uint64_t)v30;
                v43 = 0;
                do {
                    v40 = v40 + 1;
                    v44 = v39 + 1;
                    if (v40 < v38) {
                        v45 = (void *)(v41->f0x0_64 + (v40 << 3));
                        while (v42 == (*(uint64_u *)v45 != (uint64_t)v30)) {
                            v44 = v44 + 1;
                            v40 = v40 + 1;
                            if (v40 >= v38) break;
                            v45 = v45 + 8;
                        }
                    }
                    v46 = v44 - v39;
                    if (v42 == 0) goto continue_b50;
                    if (v43 != v39) {
                        v47 = v41->f0x0_64;
                        memmove(v47 + ((int64_t)v43 << 3), v47 + ((int64_t)v39 << 3), (int64_t)v46 << 3) /* likely */;
                        v41 = (struct s_140604aa0_38 *)local_70;
                    }
                    v43 = v43 + v46;
                continue_b50:
                    v39 = v44;
                    v42 = v42 ^ 1;
                } while (v40 < v38);
                a1 = (struct s_140604aa0_0 *)shadow_0;
                v29 = shadow_3;
                v41->f0x8_32 = v43;
            continue_b52:
                v29 = v29 + 1;
                v48 = *(uint32_u *)shadow_2 + 1;
                v28 = local_78 + 32;
                *(uint32_u *)shadow_2 = v48;
                shadow_3 = v29;
                local_78 = v28;
            } while (v48 < (int32_t)a1->f0x138_32);
        }
        v49 = (struct s_140604aa0_34 *)a1->f0x88_64;
        a1->f0x148_32 = a1->f0x148_32 & 0xfffffffe;
        shadow_0 = (uint64_t)a1;
        sub_14030d350((void *)v49 + 688, &shadow_0);
    }
    sub_140605d40(a1); return;
}
