/* class_141ca1700::vf84 @ 0x1407a9c00
 * name: class_141ca1700::vf84 (vtable); C name class_141ca1700__vf84
 * 1877 bytes, 63 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a9cac atexit
 *   0x1407a9cf1 sub_140324c10
 *   0x1407a9d14 memcpy (import)
 *   0x1407a9d48 sub_140324c10
 *   0x1407a9dbb (indirect)
 *   0x1407a9df4 (indirect)
 *   0x1407a9e35 (indirect)
 *   0x1407a9e65 (indirect)
 *   0x1407a9f56 (indirect)
 *   0x1407a9f70 (indirect)
 *   0x1407a9f87 (indirect)
 *   0x1407a9f9e (indirect)
 *   0x1407aa236 sub_1407995d0
 *   0x1407aa24f __security_check_cookie
 *   0x1407aa302 sub_140798290
 *   0x1407aa341 sub_140798ed0
 * structure: 35 ifs, 0 switches, 0 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fe2a8 g_1424fe2a8 read|write|addr|arg|stored 8
 *   0x1424fe2b0 g_1424fe2b0 write 4,8
 *   0x1424fe2b4 g_1424fe2b4 read|write 4
 *   0x1424fe2b8 g_1424fe2b8 read|write 4
 * class: class_141ca1700 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: i32@rax class_141ca1700__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i8 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca1700::vf83 at 0x1407accfa, through class_141ca1700::vf84
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h */

struct s_1407a9c00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_3) == 12, "");

struct s_1407a9c00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_2) == 12, "");

struct s_1407a9c00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_1) == 12, "");

struct s_1407a9c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_32) == 16, "");

struct s_1407a9c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_33) == 24, "");

struct s_1407a9c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9c00_34) == 24, "");

struct s_1407995d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140798ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a9c00 class_141ca1700__vf84 (1877 bytes)
// likely: the result (heuristic)
int32_t class_141ca1700__vf84(struct class_141ca1700 *this, struct s_1407a9c00_1 *a2, struct s_1407a9c00_2 *a3, struct s_1407a9c00_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint32_t v1, v8, v10, v11, v12;
    int32_t v2;
    uint64_t v3, v4, v5, v13, v16, v19;
    void *v6, *v9, *v14, *v15, *v18, *v26, *v27, *v28, *v43;
    uint8_t v7;
    struct s_1407a9c00_32 *v17;
    uint16_t v20, v21, v22, v42, v44, v55, v56, v67, v74;
    float v23, v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v45, v46, v47, v49,
        v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v65, v66, v68, v69, v70, v71, v72,
        v73;
    struct s_1407a9c00_33 *v41;
    bool v48;
    struct s_1407a9c00_34 *v64;
    struct s_140798ed0_0 *v75;
    struct s_1407995d0_0 *v76;
    uint8_t local_188[16];
    uint8_t local_178[80];
    uint64_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    v1 = *(uint32_u *)&g_1424fe2b8;
    local_100 = (uint64_t)this;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe2b8 = v1 | 1;
        *(uint64_u *)&g_1424fe2a8 = 0;
        *(uint64_u *)&g_1424fe2b0 = 0;
        atexit(sub_141a106b0);
    }
    if ((void *)a4 != &g_1424fe2a8) {
        v2 = a4->f0x8_32;
        *(uint32_u *)&g_1424fe2b0 = 0;
        if (v2 < 1) {
            if (*(uint32_u *)&g_1424fe2b4 != 0) {
                v3 = *(uint64_u *)&g_1424fe2a8;
                *(uint32_u *)&g_1424fe2b4 = 0;
                if (v3 != 0) {
                    *(uint64_u *)&g_1424fe2a8 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (*(uint32_u *)&g_1424fe2b4 == (uint32_t)v2) {
                v4 = *(uint64_u *)&g_1424fe2a8;
            } else {
                v5 = *(uint64_u *)&g_1424fe2a8;
                *(uint32_u *)&g_1424fe2b4 = v2;
                v4 = sub_140324c10(v5, (uint32_t)(v2 << 3), 8) /* likely */;
                *(uint64_u *)&g_1424fe2a8 = v4;
            }
            memcpy(v4, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 3) /* likely */;
            *(uint32_u *)&g_1424fe2b0 = a4->f0x8_32;
        }
    }
    v6 = (void *)a6;
    v7 = a11;
    v8 = a10;
    v9 = (void *)a7;
    if (v6 != NULL) {
        if (v6 == v9) goto L_1407a9df9;
        v10 = a5;
        v11 = (uint32_t)VCALL(v6, 6)(v6, 3, a2, a3, &g_1424fe2a8, v10, 0, v8, v7) /* likely */;
        if (v9 == NULL) goto L_b23;
        v12 = v10;
    } else {
        if (v9 == NULL) goto L_1407a9df9;
        v11 = 3;
        v12 = a5;
    }
    v13 = VCALL(v9, 6)(v9, v11, a2, a3, &g_1424fe2a8, v12, 1, v8, v7) /* likely */;
    v11 = v13;
    goto L_b23;
L_1407a9df9:
    v14 = (void *)a13;
    v15 = (void *)a12;
    if (v14 == v15) {
        v11 = 3;
    } else {
        if (v15 == NULL) {
            v11 = 3;
        } else {
            v11 = (uint32_t)VCALL(v15, 15)(v15, 3, a2, a3, &g_1424fe2a8, 0, v8, v7) /* likely */;
        }
        if (v14 != NULL) {
            v16 = VCALL(v14, 15)(v14, v11, a2, a3, &g_1424fe2a8, 1, v8, v7) /* likely */;
            v11 = v16;
        }
    L_b23:
        if (v11 == 1) {
            v17 = *(ptr_u *)&g_1424fe2a8;
            local_128 = v17->f0x0_64;
            v17->f0x0_64 = v17->f0x8_64;
            v18 = (void *)a9;
            v17->f0x8_64 = local_128;
            local_108 = a8;
            local_118 = 0xffff;
            local_114 = 0xffff;
            a8 = (uint64_t)v18;
            v19 = (uint64_t)local_188;
            v20 = 0xffff;
            v21 = 0xffff;
            v22 = 0xffff;
            goto L_b26;
        }
    }
    v18 = (void *)a8;
    local_108 = a9;
    local_118 = 0xffff;
    local_114 = 0xffff;
    a9 = (uint64_t)v18;
    if (v11 == 0) {
        return 1;
    }
    v19 = (uint64_t)local_178;
    v20 = 0xffff;
    v21 = 0xffff;
    v22 = 0xffff;
L_b26:
    v23 = a2->f0x4_f32 - a3->f0x4_f32;
    v24 = a2->f0x0_f32 - a3->f0x0_f32;
    v25 = a2->f0x8_f32 - a3->f0x8_f32;
    local_110 = 5.0f > v23 * v23 + v24 * v24 + v25 * v25;
    VCALL(v18, 11)(v18, &local_f8, 0, 1) /* likely */;
    v26 = (void *)a9;
    VCALL(v26, 11)(v26, &local_e8, 1, 1) /* likely */;
    v27 = (void *)local_108;
    VCALL(v27, 11)(v27, &local_d8, 0, 1) /* likely */;
    v28 = (void *)local_108;
    VCALL(v28, 11)(v28, &local_c8, 1, 1) /* likely */;
    v29 = as_f32(local_f4);
    v30 = as_f32(local_f8);
    v31 = a2->f0x0_f32;
    v32 = a2->f0x4_f32;
    v33 = v30 - v31;
    v34 = as_f32(local_f0);
    v35 = v29 - v32;
    v36 = a2->f0x8_f32;
    v37 = as_f32(local_e0);
    v38 = v34 - v36;
    v39 = as_f32(local_e4);
    v40 = as_f32(local_e8);
    v41 = (struct s_1407a9c00_33 *)a9;
    if (!(5.0f >= v35 * v35 + v33 * v33 + v38 * v38)) {
        v42 = local_118;
        v43 = (void *)(a8 + 20);
    } else {
        v44 = v41->f0x14_16;
        if (v44 != v20) {
            v42 = v44;
            v43 = (void *)v41 + 20;
            goto L_b32;
        }
        v42 = v44;
        v43 = (void *)v41 + 20;
    }
    v45 = v39 - v32;
    v46 = v40 - v31;
    v47 = v37 - v36;
    if (5.0f >= v45 * v45 + v46 * v46 + v47 * v47) {
        v42 = v41->f0x16_16;
    }
L_b32:
    v48 = local_110 == 0;
    if (v48) {
        v49 = a3->f0x0_f32;
        v50 = a3->f0x4_f32;
        v51 = v30 - v49;
        v52 = a3->f0x8_f32;
        v53 = v29 - v50;
        v54 = v34 - v52;
        if (!(5.0f >= v53 * v53 + v51 * v51 + v54 * v54)) {
            v55 = local_114;
        } else {
            v56 = *(uint16_u *)v43;
            if (v56 != v20) {
                v55 = v56;
                goto L_b40;
            }
            v55 = v56;
        }
        v57 = v39 - v50;
        v58 = v40 - v49;
        v59 = v37 - v52;
        if (5.0f >= v57 * v57 + v58 * v58 + v59 * v59) {
            v55 = v41->f0x16_16;
        }
    } else {
        v55 = v42;
    }
L_b40:
    v60 = as_f32(local_d8);
    v61 = as_f32(local_d4);
    v62 = as_f32(local_d0);
    v63 = v60 - v31;
    v64 = (struct s_1407a9c00_34 *)local_108;
    v65 = v61 - v32;
    v66 = v62 - v36;
    if (5.0f >= v65 * v65 + v63 * v63 + v66 * v66) {
        v67 = v64->f0x14_16;
        if (v67 != v20) {
            v21 = v67;
            goto L_b44;
        }
        v21 = v67;
    }
    v68 = as_f32(local_c8) - v31;
    v69 = as_f32(local_c4) - v32;
    v70 = as_f32(local_c0) - v36;
    if (5.0f >= v69 * v69 + v68 * v68 + v70 * v70) {
        v21 = v64->f0x16_16;
    }
L_b44:
    if (v48) {
        v71 = v61 - a3->f0x4_f32;
        v72 = v60 - a3->f0x0_f32;
        v73 = v62 - a3->f0x8_f32;
        if (5.0f >= v71 * v71 + v72 * v72 + v73 * v73) {
            v74 = v64->f0x14_16;
            if (v74 != v20) {
                v22 = v74;
            } else {
                v22 = v64->f0x16_16;
            }
        }
    } else {
        v22 = v21;
    }
    if (v11 == 0) {
        return 1;
    }
    if (v11 == 1 || v11 == 2) {
        v75 = (struct s_140798ed0_0 *)local_100;
        if (a5 == 0) {
            *(uint16_u *)(v19 + 72) = v20;
            *(uint16_u *)(v19 + 64) = v20;
            *(uint32_u *)(v19 + 56) = 1;
            *(uint64_u *)(v19 + 48) = 0;
            *(ptr_u *)(v19 + 40) = (void *)&g_1424fe2a8;
            *(uint8_t *)(v19 + 32) = v7;
            if ((uint32_t)sub_140798ed0(v75, a2, a3, v8, v7, &g_1424fe2a8, 0, 1, v20, v20) != 0) {
                return 1;
            }
            return 0;
        }
        *(uint16_u *)(v19 + 88) = v22;
        *(uint16_u *)(v19 + 80) = v21;
        *(uint16_u *)(v19 + 72) = v55;
        *(uint16_u *)(v19 + 64) = v42;
        *(uint64_u *)(v19 + 56) = 0;
        *(uint32_u *)(v19 + 48) = 1;
    } else {
        if (v11 != 3) {
            return 1;
        }
        v76 = (struct s_1407995d0_0 *)local_100;
        if (a5 == 0) {
            *(uint16_u *)(v19 + 72) = v20;
            *(uint16_u *)(v19 + 64) = v20;
            *(uint32_u *)(v19 + 56) = 0;
            *(uint64_u *)(v19 + 48) = 0;
            *(ptr_u *)(v19 + 40) = (void *)&g_1424fe2a8;
            *(uint8_t *)(v19 + 32) = v7;
            if ((uint32_t)sub_1407995d0(v76, a2, a3, v8, v7, &g_1424fe2a8, 0, 0, v20, v20) == 0) {
                return 0;
            }
            return 1;
        }
        *(uint16_u *)(v19 + 88) = v22;
        *(uint16_u *)(v19 + 80) = v21;
        *(uint16_u *)(v19 + 72) = v55;
        *(uint16_u *)(v19 + 64) = v42;
        *(uint64_u *)(v19 + 56) = 0;
        *(uint32_u *)(v19 + 48) = 0;
    }
    *(uint8_t *)(v19 + 40) = v7;
    *(uint32_u *)(v19 + 32) = v8;
    sub_140798290(__noarg, a2, a3, &g_1424fe2a8, v8, v7, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
    return 1;
}
