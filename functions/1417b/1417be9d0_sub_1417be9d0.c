/* sub_1417be9d0 @ 0x1417be9d0
 * 1313 bytes, 37 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417beb6b sub_1417bbef0
 *   0x1417bec23 sub_141747170
 *   0x1417bec42 (indirect)
 *   0x1417bec48 sub_141747170
 *   0x1417bec61 (indirect)
 *   0x1417bec94 __chkstk
 *   0x1417becbc __chkstk
 *   0x1417bece7 sub_1417b1ba0
 *   0x1417bed2d sub_1417bbef0
 *   0x1417bee49 sub_1417b5ad0
 *   0x1417bee75 sub_1417bd680
 *   0x1417bee88 sub_141747170
 *   0x1417bee96 (indirect)
 *   0x1417bee9f sub_141747170
 *   0x1417beead (indirect)
 *   0x1417beebb __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423ab97c g_1423ab97c read 4
 * interface:
 *   signature: i8@rax sub_1417be9d0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417be9d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be9d0_3) == 28, "");

struct s_1417be9d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be9d0_32) == 12, "");

struct s_1417be9d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be9d0_33) == 12, "");

struct s_1417be9d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be9d0_34) == 12, "");

struct s_1417be9d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417be9d0_35) == 12, "");

struct s_1417bd680_0; /* likely: accessed elsewhere (types.h) */

// 0x1417be9d0 sub_1417be9d0 (1313 bytes)
// likely: the result (heuristic)
int8_t sub_1417be9d0(uint32_t a1, void *a2, uint64_t a3, struct s_1417be9d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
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
    float v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v41, v44, v45, v46, v49;
    struct s_1417be9d0_32 *v7;
    uint32_t v9, v34, v37, v38, v43, v56, v57, v62, v65, v67;
    bool v14;
    uint64_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v30, v31, v32, v33, v61;
    void *v24, *v26, *v27, *v29, *v39, *v40, *v52, *v53, *v54, *v55, *v59, *v60, *v63, *v68;
    uint8_t v35, v36;
    struct s_1417be9d0_35 *v42;
    uint128_t v47, v48, v50, v51;
    struct s_1417bd680_0 *v58;
    struct s_1417be9d0_33 *v64;
    struct s_1417be9d0_34 *v66;
    uint8_t local_108[80];
    uint8_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_64;
    uint32_t local_5c;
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
    v1 = a4->f0x0_f32;
    v2 = a4->f0xc_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x10_f32;
    v5 = a4->f0x8_f32;
    v6 = a4->f0x14_f32;
    v7 = (struct s_1417be9d0_32 *)a5;
    *(uint64_u *)local_a0 = a3;
    local_88 = (uint64_t)a2;
    v8 = v7->f0x4_f32;
    local_b0 = as_u32((v1 - v2) * 0.5f);
    v9 = local_b0 & 0x7fffffff;
    local_98 = as_u32((v2 + v1) * 0.5f);
    v10 = v7->f0x0_f32;
    local_ac = as_u32((v3 - v4) * 0.5f);
    local_94 = as_u32((v4 + v3) * 0.5f);
    v11 = v7->f0x8_f32;
    local_90 = as_u32((v6 + v5) * 0.5f);
    local_a8 = as_u32((v5 - v6) * 0.5f);
    v12 = f32_sqrt(v10 * v10 + v8 * v8 + v11 * v11);
    v13 = 1.0f / v12;
    *(float_u *)local_70 = v10 * v13;
    *(float_u *)&local_70[4] = v8 * v13;
    local_68 = as_u32(v11 * v13);
    if (v9 != 0 || (local_ac & 0x7fffffff) != 0 || (local_a8 & 0x7fffffff) != 0) {
        v14 = a1 <= *(uint32_u *)&g_1423ab97c / 280;
        if (v14) {
            v15 = a1 * 7;
            v16 = v15 * 36;
            v17 = v16 + 15;
            if (v17 <= v16) {
                v17 = 0xffffffffffffff0;
            }
            __chkstk();
            v18 = (uint64_t)local_108 - (v17 & 0xfffffffffffffff0);
            v19 = v15 << 2;
            v20 = v19 + 15;
            if (v20 <= v19) {
                v20 = 0xffffffffffffff0;
            }
            __chkstk();
            v21 = v18 - (v20 & 0xfffffffffffffff0);
            v22 = v21 + 80;
            v23 = v18 + 80;
        } else {
            v24 = (void *)sub_141747170();
            v25 = a1 * 7;
            v26 = *(ptr_u *)v24;
            v23 = VTCALL(v26, 0)(v24, v25 * 36, 1, v26) /* likely */;
            v27 = (void *)sub_141747170();
            v22 = VCALL(v27, 0)(v27, v25 << 2, 1) /* likely */;
            v21 = (uint64_t)local_108;
        }
        v28 = *(uint64_u *)local_a0;
        v29 = (void *)local_88;
        v30 = v21 + 48;
        *(ptr_u *)v30 = v7;
        v31 = v21 + 40;
        *(uint64_u *)v31 = v22;
        v32 = v21 + 32;
        *(uint64_u *)v32 = v23;
        v33 = sub_1417b1ba0(a1, v29, v28, &local_b0, v23, v22, v7);
        v34 = a4->f0x18_32;
        *(ptr_u *)(v21 + 72) = &local_b4;
        *(ptr_u *)(v21 + 64) = local_a0;
        *(ptr_u *)(v21 + 56) = &local_b0;
        *(ptr_u *)v30 = &local_80;
        *(float_u *)v31 = v12;
        *(ptr_u *)v32 = local_70;
        v35 = (uint8_t)sub_1417bbef0((uint32_t)v33, v23, &local_98, v34, local_70, v12, &local_80, &local_b0, local_a0, &local_b4);
        local_b8 = v35;
        if (v35 == 0) {
            v36 = v35;
        } else {
            v37 = local_b4;
            if (v37 == -1) {
                v36 = v35;
            } else {
                v38 = *(uint32_u *)(v22 + ((uint64_t)v37 << 2));
                v39 = (void *)a9;
                if (v39 != NULL) {
                    *(uint32_u *)v39 = v38;
                }
                v40 = (void *)a6;
                v41 = v13 * *(float_u *)local_a0;
                if (v40 != NULL) {
                    *(float_u *)v40 = v41;
                }
                v42 = (struct s_1417be9d0_35 *)a7;
                if (v42 != NULL) {
                    v43 = local_ac;
                    v42->f0x0_32 = local_b0;
                    v42->f0x8_32 = local_a8;
                    v42->f0x4_32 = v43;
                }
                if (a8 == 0) {
                    v36 = v35;
                } else {
                    v44 = v41 * v7->f0x0_f32;
                    v45 = v41 * v7->f0x8_f32;
                    v46 = v41 * v7->f0x4_f32;
                    v47 = insert128(0x3f800000, as_u32(v44 + a4->f0x0_f32), 0, 32);
                    v48 = insert128(0x3f800000, as_u32(v44 + a4->f0xc_f32), 0, 32);
                    v49 = v45 + a4->f0x14_f32;
                    v50 = insert128(0x3f800000, as_u32(v46 + a4->f0x4_f32), 0, 32);
                    v51 = insert128(0x3f800000, as_u32(v46 + a4->f0x10_f32), 0, 32);
                    local_90 = as_u32(v45 + a4->f0x8_f32);
                    local_68 = local_90;
                    *(uint64_u *)local_70 = v_shuffle32x4(v47, v50, 0, 4, 1, 5);
                    local_90 = as_u32(v49);
                    local_5c = local_90;
                    v52 = (void *)local_88;
                    local_64 = v_shuffle32x4(v48, v51, 0, 4, 1, 5);
                    v53 = v52 + (uint64_t)v38 * 36;
                    *(ptr_u *)v30 = local_a0;
                    v54 = v53 + 24;
                    *(ptr_u *)v31 = &local_b4;
                    v55 = v53 + 12;
                    *(ptr_u *)v32 = &local_88;
                    sub_1417b5ad0(local_70, v53, v55, v54, &local_88, &local_b4, local_a0);
                    v56 = *(uint32_u *)local_a0;
                    v57 = local_b4;
                    v58 = (struct s_1417bd680_0 *)a8;
                    *(uint32_u *)v31 = v56;
                    *(uint32_u *)v32 = v57;
                    sub_1417bd680(v58, v53, v55, v54, v57, v56);
                    v36 = local_b8;
                }
            }
        }
        if (v14) {
            return (uint64_t)v36;
        }
        if (v23 != 0) {
            v59 = (void *)sub_141747170();
            VCALL(v59, 3)(v59, v23) /* likely */;
        }
        if (v22 != 0) {
            v60 = (void *)sub_141747170();
            VCALL(v60, 3)(v60, v22) /* likely */;
        }
        v61 = v36;
    } else {
        v61 = sub_1417bbef0(a1, a2, &local_98, a4->f0x18_32, local_70, v12, &local_80, &local_b0, local_a0, &local_b4);
        if ((uint8_t)v61 == 0) {
            return v61;
        }
        v62 = local_b4;
        if (v62 == -1) {
            return v61;
        }
        v63 = (void *)a6;
        if (v63 != NULL) {
            *(float_u *)v63 = v13 * *(float_u *)local_a0;
        }
        v64 = (struct s_1417be9d0_33 *)a7;
        if (v64 != NULL) {
            v65 = local_ac;
            v64->f0x0_32 = local_b0;
            v64->f0x8_32 = local_a8;
            v64->f0x4_32 = v65;
        }
        v66 = (struct s_1417be9d0_34 *)a8;
        if (v66 != NULL) {
            v67 = local_7c;
            v66->f0x0_32 = local_80;
            v66->f0x8_32 = local_78;
            v66->f0x4_32 = v67;
        }
        v68 = (void *)a9;
        if (v68 != NULL) {
            *(uint32_u *)v68 = v62;
        }
    }
    return v61;
}
