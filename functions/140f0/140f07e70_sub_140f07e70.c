/* sub_140f07e70 @ 0x140f07e70
 * 1321 bytes, 43 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07f48 (indirect)
 *   0x140f07fba sub_140390380
 *   0x140f07fe1 memset (import)
 *   0x140f0802c (indirect)
 *   0x140f080cd (indirect)
 *   0x140f080e1 (indirect)
 *   0x140f08104 sub_140338d40
 *   0x140f0816c (indirect)
 *   0x140f0818f (indirect)
 *   0x140f081bb sub_140338d40
 *   0x140f08222 (indirect)
 *   0x140f082aa sub_1403933c0
 *   0x140f0835c sub_1403933c0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b62628 g_141b62628 stored
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140f07e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f07e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct class_3330 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_0) == 480, "");

struct s_140f07e70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[106];
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[44];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[44];
            uint64_t f0x130_64; /* struct s_140f07e70_32 * */
            uint8_t _pad_0x138[4];
            union { uint32_t f0x13c_32; float f0x13c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[202];
            uint16_t f0xca_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_1) == 320, "");

struct s_140f07e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[132];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_32) == 1497, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h */

struct s_140f07e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_33) == 36, "");

struct s_140f07e70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_34) == 12, "");

struct s_140f07e70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f07e70_36 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_35) == 16, "");

struct s_140f07e70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f07e70_37 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_36) == 156, "");

struct s_140f07e70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_37) == 492, "");

struct s_140f07e70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_38) == 480, "");

struct s_140f07e70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_39) == 160, "");

struct s_140f07e70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_40) == 160, "");

struct s_140f07e70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_41) == 68, "");

struct s_140f07e70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_42) == 48, "");

struct s_140f07e70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_43) == 56, "");

struct s_140f07e70_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_44) == 48, "");

struct s_140f07e70_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e70_45) == 56, "");

// 0x140f07e70 sub_140f07e70 (1321 bytes)
// likely: the result (heuristic)
void *sub_140f07e70(struct s_140f07e70_0 *a1, struct s_140f07e70_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v26, v42, v43, v44, v45;
    struct s_140f07e70_32 *v5;
    struct class_141eefd30 *v6;
    struct s_140f07e70_33 *v7;
    uint64_t v8, v11, v19, v22, v27, v29, v33, v35, v40, v46;
    int32_t v9, v13, v21, v38;
    void *v10, *v14, *v23, *v24, *v25;
    struct s_140f07e70_34 *v12;
    int64_t v15, v16;
    struct s_140f07e70_35 *v17;
    struct s_140f07e70_36 *v18, *v20;
    struct s_140f07e70_39 *v28;
    uint8_t v30, v31, v32, v36, v37;
    struct s_140f07e70_40 *v34;
    struct s_140f07e70_41 *v39;
    struct s_140f07e70_42 *v41;
    struct s_140f07e70_44 *v47;
    uint8_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0xf8_32;
    local_ac = v1;
    v2 = a2->f0x100_32;
    local_b0 = v2;
    shadow_1 = a2->f0xcb_8;
    local_e8 = a2->f0xca_8;
    v3 = a5;
    v4 = (((v3 & 1) << 12) ^ (v2 & 0xffffefff)) & 0xffffdfff;
    a2->f0x100_32 = v4;
    a2->f0xca_16 = 769;
    a2->f0xf8_32 = v1 | 0x40200000;
    v5 = (struct s_140f07e70_32 *)a2->f0x130_64;
    if (v5->f0x5d8_8 == 3) {
        if (0.25f > v5->f0x550_f32 - a2->f0x13c_f32) {
            a2->f0x100_32 = v4 | 0x1000;
        }
    }
    v6 = (struct class_141eefd30 *)a1->f0x1d8_64;
    v7 = (struct s_140f07e70_33 *)v6->vt->vf83(v6, a2->f0x50_64) /* likely */;
    local_90 = (uint64_t)v7;
    local_d8 = (uint64_t)&g_1423b0d20;
    v8 = *(uint64_u *)&g_1423b0d30;
    local_d0 = v8;
    local_c8 = *(uint64_u *)&g_1423b0d48;
    local_c0 = 0;
    local_b8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_d8;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v9 = v7->f0x20_32;
    v10 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v11 = v9 + (uint64_t)v10;
    if (v11 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)(v9 + 8));
        v10 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
        v11 = (uint64_t)v10 + v9;
    }
    *(uint64_u *)&g_1423b0d30 = v11;
    memset(v10, 0, (int64_t)v9) /* likely */;
    if (v3 != 0 || a4 == 0) {
        a4 = a2->f0x58_64;
        shadow_3 = a4;
    }
    v12 = (struct s_140f07e70_34 *)local_90;
    v13 = v12->f0x8_32;
    v14 = (void *)VCALL(a2, 87)(a2, a4, 0, a3, a1->f0x1d8_64, 0) /* likely */;
    local_e0 = (uint64_t)v14;
    local_a8 = v13;
    if (v13 >= 1) {
        local_98 = 0;
        v15 = 0;
        v16 = v13;
        do {
            v17 = *(ptr_u *)(v12->f0x0_64 + (v15 << 3));
            v18 = (struct s_140f07e70_36 *)v17->f0x0_64;
            v19 = (int32_t)v17->f0xc_32 + (uint64_t)v10;
            if (*(uint8_t *)v19 == 2) goto continue_b31;
            if (v18 == NULL || (*(uint32_u *)(v18->f0x50_64 + 488) & 0x10000) == 0) {
                v20 = NULL;
            } else {
                v20 = v18;
            }
            local_a0 = (uint64_t)v20;
            if ((int32_t)v18->f0x70_32 >= 1) {
                v21 = 0;
                do {
                    v22 = (int32_t)(v21 * v18->f0x74_32 + v18->f0x98_32);
                    v23 = (void *)a2 + v22;
                    if (v20 != NULL) {
                        v24 = *(ptr_u *)(shadow_0 + 472);
                        if ((uint32_t)VCALL(v24, 78)(v24, *(uint64_u *)v23) /* likely */ == 0) {
                            v25 = *(ptr_u *)v23;
                            v26 = (uint32_t)VCALL(v25, 14)(v25) /* likely */;
                            if (v26 == 0 && (*(uint8_t *)v19 & 2) == 0) {
                                a5 = v26;
                                v27 = v18->f0x80_16;
                                v28 = (struct s_140f07e70_39 *)sub_140338d40(v18);
                                local_80 = 1;
                                local_78 = 1;
                                local_88 = (uint64_t)&g_141b62628;
                                local_70 = (uint64_t)v28;
                                local_68 = (uint64_t)a2;
                                v29 = v28->f0x98_64 + v27;
                                local_60 = v29;
                                local_58 = 0;
                                local_50 = 0;
                                local_48 = 0;
                                v30 = *(uint8_t *)v29;
                                local_60 = v29 + 1;
                                ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v30 << 3)))(a2, &local_88, &a5) /* likely */;
                                *(uint8_t *)v19 = (uint8_t)a5 | 2;
                            }
                            v23 = NULL;
                        }
                    }
                    if ((uint32_t)VCALL(v18, 86)(v18, shadow_3 + v22, v23, 0) /* likely */ != 0) {
                        v14 = (void *)local_e0;
                    } else {
                        v31 = *(uint8_t *)v19;
                        if ((v31 & 2) != 0) {
                            v32 = v31;
                        } else {
                            a5 = 0;
                            v33 = v18->f0x80_16;
                            v34 = (struct s_140f07e70_40 *)sub_140338d40(v18);
                            local_80 = 1;
                            local_78 = 1;
                            local_88 = (uint64_t)&g_141b62628;
                            local_70 = (uint64_t)v34;
                            local_68 = (uint64_t)a2;
                            v35 = v34->f0x98_64 + v33;
                            local_60 = v35;
                            local_58 = 0;
                            local_50 = 0;
                            local_48 = 0;
                            v36 = *(uint8_t *)v35;
                            local_60 = v35 + 1;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v36 << 3)))(a2, &local_88, &a5) /* likely */;
                            v37 = (uint8_t)a5 | 2;
                            *(uint8_t *)v19 = v37;
                            v32 = v37;
                        }
                        v14 = (void *)local_e0;
                        if ((v32 & 1) != 0) {
                            *(uint32_u *)v14 = v18->f0x82_16 + (uint32_t)v21;
                            v14 = v14 + 4;
                            local_e0 = (uint64_t)v14;
                        }
                    }
                    v38 = v21 + 1;
                    v21 = v38;
                    v20 = (struct s_140f07e70_36 *)local_a0;
                } while (v21 < (int32_t)v18->f0x70_32);
            }
            v16 = local_a8;
        continue_b31:
            v15 = local_98 + 1;
            local_98 = v15;
            v12 = (struct s_140f07e70_34 *)local_90;
        } while (v15 < v16);
    }
    v39 = (struct s_140f07e70_41 *)local_d8;
    if (v39 != NULL && local_c0 == 0) {
        local_c0 = 1;
        v39->f0x40_32 = v39->f0x40_32 - 1;
        v40 = local_c8;
        v41 = (struct s_140f07e70_42 *)local_d8;
        if (v40 != v41->f0x28_64) {
            sub_1403933c0(v41, v40);
            v41 = (struct s_140f07e70_42 *)local_d8;
        }
        v41->f0x10_64 = local_d0;
        *(uint64_u *)(local_d8 + 48) = local_b8;
        local_d0 = 0;
        v39 = (struct s_140f07e70_41 *)local_d8;
    }
    v42 = a2->f0xf8_32;
    v43 = a2->f0x100_32;
    v44 = local_b0;
    v45 = ((v43 ^ v44) & 0x1000) ^ v43;
    a2->f0x100_32 = ((v44 ^ v45) & 0x2000) ^ v45;
    a2->f0xcb_8 = shadow_1;
    a2->f0xca_8 = local_e8;
    a2->f0xf8_32 = (local_ac & 0x200000) ^ (v42 & 0xbfdfffff);
    if (v39 != NULL && local_c0 == 0) {
        local_c0 = 1;
        v39->f0x40_32 = v39->f0x40_32 - 1;
        v46 = local_c8;
        v47 = (struct s_140f07e70_44 *)local_d8;
        if (v46 != v47->f0x28_64) {
            sub_1403933c0(v47, v46);
            v47 = (struct s_140f07e70_44 *)local_d8;
        }
        v47->f0x10_64 = local_d0;
        *(uint64_u *)(local_d8 + 48) = local_b8;
    }
    return v14;
}
