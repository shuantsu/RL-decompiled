/* sub_14042e3f0 @ 0x14042e3f0
 * 1412 bytes, 39 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042e6d5 sinf (import)
 *   0x14042e6e6 cosf (import)
 *   0x14042e725 sinf (import)
 *   0x14042e735 cosf (import)
 *   0x14042e80f (indirect)
 *   0x14042e836 (indirect)
 *   0x14042e86d (indirect)
 *   0x14042e8bd (indirect)
 *   0x14042e920 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 16, class_141b86258 slot 18
 * vtable slots:
 *   slot 16 of 0x141b86118 vtable_141b86118 [code]
 *   slot 18 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: i64@rax sub_14042e3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i8 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 57 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042e3f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_2) == 12, "");

struct s_14042e3f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_1) == 12, "");

struct s_14042e3f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_3) == 12, "");

struct s_14042e3f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_32) == 12, "");

struct s_14042e3f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_33) == 12, "");

struct s_14042e3f0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e3f0_34) == 12, "");

// 0x14042e3f0 sub_14042e3f0 (1412 bytes)
// likely: the result (heuristic)
uint64_t sub_14042e3f0(void *a1, struct s_14042e3f0_1 *a2, struct s_14042e3f0_2 *a3, struct s_14042e3f0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v29, v30, v40, v41, v42, v43, v47, v52, v53, v54;
    uint64_t v9, v35, v36, v37, v44, v45, v55, v57, v58, v59, v60, v61, v64, v66;
    int32_t v26, v27, v31, v32, v65;
    uint32_t v28, v33, v34;
    uint128_t v38, v39, v46, v48;
    struct s_14042e3f0_32 *v49;
    struct s_14042e3f0_33 *v50;
    struct s_14042e3f0_34 *v51;
    bool v56, v62, v63;
    uint8_t local_aa8;
    uint8_t local_aa7;
    uint8_t local_aa6;
    uint32_t local_aa4;
    uint32_t local_aa0;
    uint32_t local_a9c;
    uint32_t local_a98;
    uint64_t local_a90;
    uint64_t local_a88;
    uint32_t local_a78;
    uint32_t local_a74;
    uint32_t local_a70;
    uint32_t local_a6c;
    uint32_t local_a68;
    uint32_t local_a64;
    uint32_t local_a60;
    uint32_t local_a5c;
    uint64_t local_a58;
    uint64_t local_a50;
    uint64_t local_a48;
    uint128_t local_a38;
    uint8_t local_a28[1184];
    uint8_t local_588[1184];

    v1 = a3->f0x0_f32;
    v2 = as_f32(a5);
    v3 = a2->f0x0_f32;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x8_f32;
    v6 = a2->f0x8_f32;
    v7 = a2->f0x4_f32;
    v8 = as_f32(a6);
    v9 = a10;
    v10 = v1 * v2;
    local_a58 = (uint64_t)a4;
    v11 = v4 * v2;
    local_a50 = (uint64_t)a3;
    v12 = v5 * v2;
    local_a88 = (uint64_t)a2;
    local_a90 = (uint64_t)local_a28;
    local_a5c = 0;
    local_a6c = 0;
    local_a68 = as_u32(v3 + v10);
    local_aa8 = 0;
    local_a78 = as_u32(v3 - v10);
    v13 = as_f32(a11) * 0.017453292f;
    local_a64 = as_u32(v7 + v11);
    v14 = v4 * a4->f0x8_f32;
    v15 = v4 * a4->f0x0_f32;
    local_a60 = as_u32(v6 + v12);
    v16 = v5 * a4->f0x0_f32;
    v17 = v14 - v5 * a4->f0x4_f32;
    local_a70 = as_u32(v6 - v12);
    v18 = v1 * a4->f0x8_f32;
    v19 = v1 * a4->f0x4_f32;
    local_a9c = as_u32(v17);
    local_a74 = as_u32(v7 - v11);
    v20 = v13 - 1.5707964f;
    local_aa0 = as_u32(v19 - v15);
    if (!(-1.5707964f >= v8)) {
        v21 = v8;
    } else {
        v21 = v20;
    }
    v22 = as_f32(a7);
    local_aa7 = -1.5707964f >= v8;
    if (v22 >= 1.5707964f) {
        local_aa8 = 1;
        v22 = 1.5707964f - v13;
    }
    if (v21 > v22) {
        local_aa8 = 1;
        local_aa7 = 1;
        v22 = 1.5707964f - v13;
        v21 = v20;
    }
    v23 = as_f32(a8);
    v24 = v22 - v21;
    v25 = as_f32(a9);
    v26 = f32_to_i32_trunc(v24 / v13) + 1;
    v27 = v26 < 2 ? 2 : v26;
    local_a98 = v27;
    v28 = v27 - 1;
    v29 = v24 / as_f32((uint32_t)v_sitof32x4((uint128_t)v28));
    a7 = as_u32(v29);
    if (!(v23 > v25)) {
        local_aa6 = v25 - v23 >= 6.2831855f;
    } else {
        local_aa6 = 1;
        v25 = 3.1415927f;
        v23 = v13 - 3.1415927f;
    }
    v30 = v25 - v23;
    v31 = f32_to_i32_trunc(v30 / v13) + 1;
    v32 = v31 < 2 ? 2 : v31;
    local_a48 = (uint32_t)v32;
    v33 = v32 - 1;
    local_aa4 = v33;
    if (v27 == 0) {
        return (uint32_t)v32;
    }
    v34 = 0;
    v35 = (uint32_t)v32;
    v36 = (uint64_t)local_588;
    v37 = (uint64_t)local_a28;
    for (;;) {
        v38 = v_sitof32x4((uint128_t)v34);
        v39 = insert128(v38, as_u32(as_f32((uint32_t)v38) * v29 + v21), 0, 32);
        v40 = as_f32((uint32_t)sinf(v39) /* likely */) * v2;
        v41 = as_f32((uint32_t)cosf(v39) /* likely */) * v2;
        if (v35 == 0) goto continue_b36;
        v42 = as_f32(local_aa0);
        v43 = as_f32(local_a9c);
        v44 = 0;
        v45 = v36 + 8;
        do {
            v46 = (uint128_t)as_u32((float)(int32_t)v44 * (v30 / as_f32((uint32_t)v_sitof32x4((uint128_t)v33))) + v23);
            v47 = as_f32((uint32_t)sinf(v46) /* likely */) * v41;
            v48 = cosf(v46) /* likely */;
            v49 = (struct s_14042e3f0_32 *)local_a58;
            v50 = (struct s_14042e3f0_33 *)local_a88;
            v51 = (struct s_14042e3f0_34 *)local_a50;
            v52 = as_f32((uint32_t)v48) * v41;
            v53 = v52 * v49->f0x4_f32 + v50->f0x4_f32 + (v16 - v18) * v47 + v40 * v51->f0x4_f32;
            v54 = v52 * v49->f0x8_f32 + v50->f0x8_f32 + v42 * v47 + v40 * v51->f0x8_f32;
            v55 = v45 - 8;
            *(float_u *)v55 = v52 * v49->f0x0_f32 + v50->f0x0_f32 + v43 * v47 + v40 * v51->f0x0_f32;
            *(float_u *)(v45 - 4) = v53;
            *(float_u *)v45 = v54;
            *(uint32_u *)(v45 + 4) = 0;
            v56 = v34 == 0;
            if (v56) {
                if (local_aa8 != 0) {
                    v57 = (uint64_t)&local_a78;
                    v58 = ((int64_t)(int32_t)v44 << 4) + v36;
                    VCALL(a1, 2)(a1, v57, v58, v9) /* likely */;
                }
            } else {
                v59 = (int64_t)(int32_t)v44 << 4;
                v60 = local_a90 + v59;
                v61 = v59 + v36;
                VCALL(a1, 2)(a1, v60, v61, v9) /* likely */;
            }
            v62 = (uint32_t)v44 == 0;
            if (v62) {
                local_a38 = *(uint128_u *)v55;
            } else {
                VCALL(a1, 2)(a1, ((int64_t)(int32_t)(v44 - 1) << 4) + v36, ((int64_t)(int32_t)v44 << 4) + v36, v9) /* likely */;
            }
            v63 = v34 != v28;
            if (!v63 && local_aa7 != 0) {
                VCALL(a1, 2)(a1, &local_a68, ((int64_t)(int32_t)v44 << 4) + v36, v9) /* likely */;
            }
            if (a12 == 0) goto continue_b34;
            if (local_aa6 == 0) {
                if ((!v56 && v63) || (!v62 && (uint32_t)v44 != local_aa4)) goto continue_b34;
                v64 = local_a88;
            } else {
                if ((uint32_t)v44 != local_aa4) goto continue_b34;
                v64 = (uint64_t)&local_a38;
            }
            VCALL(a1, 2)(a1, v64, ((int64_t)(int32_t)v44 << 4) + v36, v9) /* likely */;
        continue_b34:
            v44 = (uint32_t)v44 + 1;
            v45 = v45 + 16;
            v35 = v35 - 1;
        } while (v35 != 0);
        v37 = local_a90;
        v29 = as_f32(a7);
        v2 = as_f32(a5);
        v35 = local_a48;
    continue_b36:
        local_a90 = v36;
        v65 = v34 + 1;
        if (v65 < (int32_t)local_a98) {
            v34 = v65;
            v66 = v37;
            v37 = v36;
            v36 = v66;
        } else {
            break;
        }
    }
    return v37;
}
