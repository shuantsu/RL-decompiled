/* sub_1406f35c0 @ 0x1406f35c0
 * 1222 bytes, 45 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f369e sub_140390380
 *   0x1406f3898 sub_14040e9d0
 *   0x1406f38bc sub_14040e9d0
 *   0x1406f38e9 sub_14040e9d0
 *   0x1406f3909 sub_14040e9d0
 *   0x1406f39d7 sub_1403933c0
 *   0x1406f3a29 sub_1403933c0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i32@rax sub_1406f35c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1406f35c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_3) == 260, "");

struct s_1406f35c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_1) == 16, "");

struct s_1406f35c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_0) == 260, "");

struct s_1406f35c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_32) == 260, "");

struct s_1406f35c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_33) == 12, "");

struct s_1406f35c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_34) == 16, "");

struct s_1406f35c0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_35) == 12, "");

struct s_14040e9d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406f35c0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_36) == 12, "");

struct s_1406f35c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_37) == 12, "");

struct s_1406f35c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_38) == 68, "");

struct s_1406f35c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_39) == 48, "");

struct s_1406f35c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_40) == 56, "");

struct s_1406f35c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_41) == 68, "");

struct s_1406f35c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_42) == 48, "");

struct s_1406f35c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f35c0_43) == 56, "");

// 0x1406f35c0 sub_1406f35c0 (1222 bytes)
// likely: the result (heuristic)
int32_t sub_1406f35c0(struct s_1406f35c0_0 *a1, struct s_1406f35c0_1 *a2, uint64_t a3, struct s_1406f35c0_3 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v15, v16, v21, v49, v52;
    void *v4, *v11, *v43;
    uint32_t v7, v8, v12, v14, v23, v26;
    int32_t v13, v18, v19, v25, v47;
    float v17, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42;
    struct s_1406f35c0_32 *v20;
    struct s_1406f35c0_33 *v22, *v24;
    struct s_14040e9d0_1 *v27;
    struct s_1406f35c0_37 *v28;
    struct s_1406f35c0_34 *v35;
    struct s_1406f35c0_35 *v44;
    struct s_14040e9d0_1 *v45;
    struct s_1406f35c0_36 *v46;
    struct s_1406f35c0_38 *v48;
    struct s_1406f35c0_39 *v50;
    struct s_1406f35c0_41 *v51;
    struct s_1406f35c0_42 *v53;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_e8 = (uint64_t)&g_1423b0d20;
    v1 = *(uint64_u *)&g_1423b0d30;
    local_e0 = v1;
    local_d8 = *(uint64_u *)&g_1423b0d48;
    local_d0 = 0;
    local_c8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_e8;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v2 = (int32_t)a1->f0xf8_32;
    v3 = mulhi_u64(v2, 4) != 0 ? 0xffffffffffffffff : v2 << 2;
    v4 = (void *)((v1 + 7) & 0xfffffffffffffff8);
    v5 = (int32_t)v3;
    v6 = v5 + (uint64_t)v4;
    if (v6 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)(v3 + 8));
        v4 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
        *(ptr_u *)&g_1423b0d30 = v4 + v5;
    } else {
        *(uint64_u *)&g_1423b0d30 = v6;
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        v7 = 0;
        v8 = (uint32_t)-(int32_t)(v7 != 0) & 2;
    } else {
        v9 = (uint64_t)a1 + 48;
        v10 = 0;
        v11 = v4;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = a1->f0xf0_64;
            v16 = ((v15 == 0 ? v9 : 0) | v15) + v10;
            v17 = *(float_u *)(v16 + 4) * a2->f0x4_f32 + *(float_u *)v16 * a2->f0x0_f32 + *(float_u *)(v16 + 8) * a2->f0x8_f32 - a2->f0xc_f32;
            if (!(v17 >= 0.0f)) {
                *(uint32_u *)v11 = 1;
                v12 = -0.25f > v17 ? 1 : v12;
            } else {
                *(uint32_u *)v11 = 0;
                if (v17 > 0.25f) {
                    v14 = 1;
                }
            }
            v18 = v13 + 1;
            v19 = a1->f0xf8_32;
            v10 = v10 + 12;
            v11 = v11 + 4;
            v13 = v18;
        } while (v13 < v19);
        if (v14 == 0) {
            v8 = (uint32_t)-(int32_t)(v12 != 0) & 2;
        } else if (v12 != 0) {
            v20 = (struct s_1406f35c0_32 *)shadow_2;
            if (v20 != NULL) {
                v21 = a1->f0xf0_64;
                v22 = (struct s_1406f35c0_33 *)((v21 == 0 ? v9 : 0) | v21);
                v23 = *(uint32_u *)(v4 + ((int64_t)v19 << 2) - 4);
                if (v19 >= 1) {
                    v24 = (void *)v22 + ((int64_t)v19 - 1) * 12;
                    v25 = 0;
                    do {
                        v26 = *(uint32_u *)v4;
                        if (v26 == v23) {
                            if (v26 != 0) {
                                v27 = (void *)a4 + 48;
                            } else {
                                v27 = (void *)v20 + 48;
                            }
                            v28 = (struct s_1406f35c0_37 *)sub_14040e9d0(12, v27);
                        } else {
                            v29 = v24->f0x8_f32;
                            v30 = v22->f0x8_f32 - v29;
                            v31 = v24->f0x4_f32;
                            v32 = v22->f0x4_f32 - v31;
                            v33 = v24->f0x0_f32;
                            v34 = v22->f0x0_f32 - v33;
                            v35 = (struct s_1406f35c0_34 *)shadow_1;
                            v36 = v35->f0x8_f32;
                            v37 = v35->f0x0_f32;
                            v38 = v35->f0x4_f32;
                            v39 = (v35->f0xc_f32 - (v38 * v31 + v33 * v37 + v36 * v29)) / (v37 * v34 + v38 * v32 + v36 * v30);
                            v40 = v39 * v34 + v33;
                            v41 = v39 * v32 + v31;
                            v42 = v30 * v39 + v29;
                            v43 = (void *)v20 + 48;
                            shadow_0 = (uint64_t)v43;
                            v44 = (struct s_1406f35c0_35 *)sub_14040e9d0(12, v43);
                            if (v44 != NULL) {
                                v44->f0x0_f32 = v40;
                                v44->f0x4_f32 = v41;
                                v44->f0x8_f32 = v42;
                            }
                            v45 = (void *)a4 + 48;
                            v46 = (struct s_1406f35c0_36 *)sub_14040e9d0(12, v45);
                            if (v46 != NULL) {
                                v46->f0x0_f32 = v40;
                                v46->f0x4_f32 = v41;
                                v46->f0x8_f32 = v42;
                            }
                            if (v23 != 0) {
                                v45 = (struct s_14040e9d0_1 *)shadow_0;
                            }
                            v28 = (struct s_1406f35c0_37 *)sub_14040e9d0(12, v45);
                            a4 = (struct s_1406f35c0_3 *)shadow_3;
                        }
                        if (v28 != NULL) {
                            v28->f0x0_64 = v22->f0x0_64;
                            v28->f0x8_32 = v22->f0x8_32;
                        }
                        v47 = v25 + 1;
                        v20 = (struct s_1406f35c0_32 *)shadow_2;
                        v4 = v4 + 4;
                        v23 = v26;
                        v24 = v22;
                        v22 = (void *)v22 + 12;
                        v25 = v47;
                    } while (v25 < (int32_t)a1->f0xf8_32);
                }
                v20->f0x0_64 = a1->f0x0_64;
                v20->f0x8_32 = a1->f0x8_32;
                v20->f0xc_64 = a1->f0xc_64;
                v20->f0x14_32 = a1->f0x14_32;
                v20->f0x100_32 = a1->f0x100_32;
                a4->f0x0_64 = a1->f0x0_64;
                a4->f0x8_32 = a1->f0x8_32;
                a4->f0xc_64 = a1->f0xc_64;
                a4->f0x14_32 = a1->f0x14_32;
                a4->f0x100_32 = a1->f0x100_32;
            }
            v8 = 3;
        } else {
            v8 = 1;
        }
    }
    v48 = (struct s_1406f35c0_38 *)local_e8;
    if (v48 != NULL && local_d0 == 0) {
        local_d0 = 1;
        v48->f0x40_32 = v48->f0x40_32 - 1;
        v49 = local_d8;
        v50 = (struct s_1406f35c0_39 *)local_e8;
        if (v49 != v50->f0x28_64) {
            sub_1403933c0(v50, v49);
            v50 = (struct s_1406f35c0_39 *)local_e8;
        }
        v50->f0x10_64 = local_e0;
        *(uint64_u *)(local_e8 + 48) = local_c8;
        local_e0 = 0;
    }
    v51 = (struct s_1406f35c0_41 *)local_e8;
    if (v51 != NULL && local_d0 == 0) {
        local_d0 = 1;
        v51->f0x40_32 = v51->f0x40_32 - 1;
        v52 = local_d8;
        v53 = (struct s_1406f35c0_42 *)local_e8;
        if (v52 != v53->f0x28_64) {
            sub_1403933c0(v53, v52);
            v53 = (struct s_1406f35c0_42 *)local_e8;
        }
        v53->f0x10_64 = local_e0;
        *(uint64_u *)(local_e8 + 48) = local_c8;
    }
    return v8;
}
