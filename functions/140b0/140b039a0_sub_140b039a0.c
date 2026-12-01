/* sub_140b039a0 @ 0x140b039a0
 * 1384 bytes, 49 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b039c8 (indirect)
 *   0x140b03a7b sub_1402f0540
 *   0x140b03b5a (indirect)
 *   0x140b03b99 sub_1402f0880
 *   0x140b03bb2 sub_1402f0880
 *   0x140b03d4e sub_1402f0880
 *   0x140b03ddc sub_1402f0880
 *   0x140b03ee4 sub_1402f0540
 * structure: 23 ifs, 0 switches, 1 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * interface:
 *   signature: i32@rax sub_140b039a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b039a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_3) == 16, "");

struct s_140b039a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[16];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_2) == 56, "");

struct s_140b039a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b039a0_34 * */
    uint8_t _pad_0x18[284];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[120];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[312];
    uint64_t f0x2f0_64; /* pointer */
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint64_t f0x330_64; /* struct s_140b039a0_38 * */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_1) == 828, "");

struct s_140b039a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[54];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_0) == 169, "");

struct s_140b039a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b039a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_32) == 16, "");

struct s_140b039a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_33) == 113, "");

struct s_140b039a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_34) == 268, "");

struct s_140b039a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_35) == 12, "");

struct s_140b039a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_36) == 12, "");

struct s_140b039a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_37) == 12, "");

struct s_140b039a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_38) == 12, "");

struct s_140b039a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_39) == 16, "");

struct s_140b039a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b039a0_40) == 12, "");

// 0x140b039a0 sub_140b039a0 (1384 bytes)
// likely: the result (heuristic)
int32_t sub_140b039a0(struct s_140b039a0_0 *a1, struct s_140b039a0_1 *a2, struct s_140b039a0_2 *a3, struct s_140b039a0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v3, *v7, *v29, *v41;
    struct s_140b039a0_32 *v2;
    int32_t v4, v27, v40;
    struct s_140b039a0_33 *v5;
    struct s_140b039a0_34 *v6, *v16, *v32, *v37;
    uint128_t v8;
    struct s_140b039a0_36 *v9;
    float v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34, v35, v36;
    struct s_140b039a0_35 *v14;
    uint8_t v26;
    struct s_140b039a0_38 *v28;
    struct s_140b039a0_37 *v30;
    struct s_140b039a0_40 *v31;
    uint32_t v38, v39;
    uint8_t local_58[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (a2 == NULL) {
        v1 = (void *)a2 + 432;
    } else {
        v2 = (struct s_140b039a0_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v2 == NULL) {
            v1 = (void *)a2 + 432;
        } else {
            while ((void *)v2 != &g_1422fb2a8) {
                v2 = (struct s_140b039a0_32 *)v2->f0x8_64;
                if (v2 == NULL) {
                    v1 = (void *)a2 + 432;
                    goto L_b10;
                }
            }
            if (a2->f0x1b0_64 == 0 || a1->f0x70_8 != 3) {
                v1 = (void *)a2 + 432;
            } else {
                v3 = (void *)a5;
                *(uint32_u *)v3 = *(uint32_u *)v3 + 4;
                v1 = (void *)a2 + 432;
            }
        }
    }
L_b10:
    v4 = a6;
    if (a7 == 1 || (a1->f0xa8_8 & 2) == 0) {
        v5 = *(ptr_u *)v1;
        shadow_1 = 0;
        if (v5->f0x70_8 != 0) {
            VCALL(a1, 107)(a1, a2, a3, (uint32_t)v4, &shadow_1) /* likely */;
            if (shadow_1 == 0) {
                v6 = (struct s_140b039a0_34 *)a2->f0x10_64;
                v7 = (void *)a1 + 128;
                v8 = a2->f0x134_32;
                if ((a1->f0xa8_8 & 1) == 0) {
                    v9 = (struct s_140b039a0_36 *)sub_1402f0880(v7, local_58, v8, v6, 0, 0) /* likely */;
                    v10 = v9->f0x0_f32;
                    v11 = v9->f0x4_f32;
                    v12 = v9->f0x8_f32;
                    v13 = v11 * v6->f0xe8_f32 + v10 * v6->f0xd8_f32 + v12 * v6->f0xf8_f32 + v6->f0x108_f32;
                    a3->f0x1c_64 = ((uint64_t)as_u32(v11 * v6->f0xe4_f32 + v10 * v6->f0xd4_f32 + v12 * v6->f0xf4_f32 + v6->f0x104_f32) << 32) | as_u32(v11 * v6->f0xe0_f32 + v10 * v6->f0xd0_f32 + v12 * v6->f0xf0_f32 + v6->f0x100_f32);
                    a3->f0x24_f32 = v13;
                } else {
                    v14 = (struct s_140b039a0_35 *)sub_1402f0880(v7, local_58, v8, v6, 0, 0) /* likely */;
                    a3->f0x1c_64 = v14->f0x0_64;
                    a3->f0x24_32 = v14->f0x8_32;
                }
            }
        } else {
            v15 = as_f32((uint32_t)sub_1402f0540((void *)v5 + 160, a4->f0xc_32, a2->f0x10_64, 0));
            if (0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) {
                v15 = 0.001f;
            }
            v16 = (struct s_140b039a0_34 *)a2->f0x10_64;
            v17 = v16->f0xd0_f32;
            v18 = v16->f0xd4_f32;
            v19 = v16->f0xd8_f32;
            v20 = v18 * v18 + v17 * v17 + v19 * v19;
            if (!(v20 > 1e-8f)) {
                v21 = v17;
                v22 = v18;
            } else {
                v23 = 1.0f / f32_sqrt(v20);
                v21 = v17 * v23;
                v22 = v18 * v23;
                v19 = v19 * v23;
            }
            v24 = v22 * v15 + a3->f0x4_f32;
            v25 = v19 * v15 + a3->f0x8_f32;
            a3->f0x1c_f32 = v21 * v15 + a3->f0x0_f32;
            a3->f0x20_f32 = v24;
            a3->f0x24_f32 = v25;
        }
    }
    if (a7 == 1 || (a1->f0xa8_8 & 4) == 0) {
        v26 = a1->f0x71_8;
        if (v26 != 0) {
            if (v26 == 1) {
                v27 = a2->f0x338_32;
                if (v27 >= 1) {
                    v28 = (struct s_140b039a0_38 *)a2->f0x330_64;
                    if (v4 < v27) {
                        v29 = (void *)v28 + (int64_t)v4 * 12;
                        a3->f0x28_64 = *(uint64_u *)v29;
                        a3->f0x30_32 = *(uint32_u *)(v29 + 8);
                        a4 = (struct s_140b039a0_3 *)shadow_3;
                        goto L_b30;
                    }
                    a3->f0x28_64 = v28->f0x0_64;
                    a3->f0x30_32 = v28->f0x8_32;
                    a4 = (struct s_140b039a0_3 *)shadow_3;
                    goto L_b30;
                }
            } else {
                if (v26 == 2) {
                    a4 = (struct s_140b039a0_3 *)shadow_3;
                    v30 = (struct s_140b039a0_37 *)sub_1402f0880((void *)a1 + 176, local_58, a4->f0xc_32, a2->f0x10_64, 0, 0) /* likely */;
                    a3->f0x28_64 = v30->f0x0_64;
                    a3->f0x30_32 = v30->f0x8_32;
                    goto L_b30;
                }
                if (v26 == 3) goto L_140b03c9c;
            }
            v31 = (struct s_140b039a0_40 *)sub_1402f0880((void *)a1 + 176, local_58, *(uint32_u *)(shadow_3 + 12), a2->f0x10_64, 0, 0) /* likely */;
            a3->f0x28_64 = v31->f0x0_64;
            a3->f0x30_32 = v31->f0x8_32;
            if ((a1->f0xa8_8 & 1) != 0) {
                a4 = (struct s_140b039a0_3 *)shadow_3;
                goto L_b30;
            }
            v32 = (struct s_140b039a0_34 *)a2->f0x10_64;
            v33 = a3->f0x28_f32;
            v34 = a3->f0x30_f32;
            v35 = a3->f0x2c_f32;
            v36 = v35 * v32->f0xe8_f32 + v33 * v32->f0xd8_f32 + v34 * v32->f0xf8_f32 + v32->f0x108_f32 * 0.0f;
            a3->f0x28_64 = ((uint64_t)as_u32(v35 * v32->f0xe4_f32 + v33 * v32->f0xd4_f32 + v34 * v32->f0xf4_f32 + v32->f0x104_f32 * 0.0f) << 32) | as_u32(v35 * v32->f0xe0_f32 + v33 * v32->f0xd0_f32 + v34 * v32->f0xf0_f32 + v32->f0x100_f32 * 0.0f);
            a3->f0x30_f32 = v36;
            a4 = (struct s_140b039a0_3 *)shadow_3;
            goto L_b30;
        }
    L_140b03c9c:
        v37 = (struct s_140b039a0_34 *)a2->f0x10_64;
        v38 = v37->f0xd4_32;
        v39 = v37->f0xd8_32;
        a3->f0x28_32 = v37->f0xd0_32;
        a3->f0x2c_32 = v38;
        a3->f0x30_32 = v39;
        a4 = (struct s_140b039a0_3 *)shadow_3;
    }
L_b30:
    if (a7 != 1 && (a1->f0xa8_8 & 8) != 0) {
        return 1;
    }
    if (a1->f0x71_8 == 1) {
        v40 = a2->f0x2f8_32;
        if (v40 >= 1) {
            v41 = (void *)a2->f0x2f0_64;
            if (v4 < v40) {
                v41 = v41 + ((int64_t)v4 << 2);
            }
            a3->f0x34_32 = *(uint32_u *)v41;
            return 1;
        }
    }
    a3->f0x34_32 = (uint32_t)sub_1402f0540((void *)a1 + 224, a4->f0xc_32, a2->f0x10_64, 0);
    return 1;
}
