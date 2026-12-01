/* class_141a61118::vf2 @ 0x14028af40
 * name: class_141a61118::vf2 (vtable); C name class_141a61118__vf2
 * 1382 bytes, 5 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028b3c7 (indirect)
 *   0x14028b490 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141a61118 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a61118 vtable_141a61118 [code]
 * interface:
 *   signature: v128@xmm0 class_141a61118__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61118; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x20_64, f0x38_8 */

struct s_14028af40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14028af40_32 * */
    uint8_t _pad_0xd8[80];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028af40_1) == 300, "");

struct s_14028af40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028af40_32) == 48, "");

// 0x14028af40 class_141a61118__vf2 (1382 bytes)
// likely: the result (heuristic)
uint128_t class_141a61118__vf2(struct class_141a61118 *this, struct s_14028af40_1 *a2, struct s_14028af40_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v7, v18;
    int32_t v2;
    bool v3;
    struct s_14028af40_1 *v4;
    struct s_14028af40_32 *v5;
    uint128_t v6, v11, v13, v15, v17, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v57;
    int64_t v8;
    float v9, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v45;
    void *v10, *v12, *v14, *v16, *v55, *v56;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1a8[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];

    v1 = a5;
    v2 = this->f0x14_32;
    v3 = this->f0x38_8 != 0;
    v4 = v3 ? a3 : a2;
    v5 = (struct s_14028af40_32 *)v4->f0xd0_64;
    if (v2 < 1) {
        v6 = 0x3f800000;
    } else {
        *(uint32_u *)&local_1a8[12] = 0;
        v7 = 0;
        v8 = 0;
        v9 = 1.0f;
        do {
            v10 = (void *)v4 + 16;
            v11 = *(uint128_u *)v10;
            v12 = (void *)v4 + 32;
            v13 = *(uint128_u *)v12;
            v14 = (void *)v4 + 64;
            v15 = *(uint128_u *)v14;
            v16 = (void *)v4 + 48;
            v17 = *(uint128_u *)v16;
            v18 = v5->f0x28_64 + v7;
            v19 = *(float_u *)(v18 + 52);
            v20 = *(float_u *)(v18 + 48);
            v21 = *(float_u *)(v18 + 56);
            v22 = *(float_u *)(v18 + 24);
            v23 = *(float_u *)(v18 + 40);
            v24 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 5, 5));
            v25 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6));
            v26 = *(float_u *)(v18 + 4);
            local_1c4 = as_u32(v26);
            v27 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5));
            v28 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6));
            v29 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
            v30 = *(float_u *)(v18 + 16);
            v31 = *(float_u *)v18;
            v32 = *(float_u *)(v18 + 36);
            v33 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
            v34 = *(float_u *)(v18 + 32);
            v35 = *(float_u *)(v18 + 8);
            local_1c8 = as_u32(v35);
            v36 = *(float_u *)(v18 + 20);
            v4->f0x128_32 = v4->f0x128_32 + 1;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_118[12] = 0;
            *(uint32_u *)&local_108[12] = 0;
            v37 = insert128(*(uint128_u *)local_118, as_u32(v31 * as_f32((uint32_t)v13) + v30 * v27 + v34 * v28), 0, 32);
            v38 = insert128(*(uint128_u *)local_128, as_u32(v31 * as_f32((uint32_t)v11) + v30 * v24 + v34 * v25), 0, 32);
            v39 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v26 * as_f32((uint32_t)v13) + v36 * v27 + v32 * v28), 0, 32);
            v40 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(v26 * as_f32((uint32_t)v11) + v36 * v24 + v32 * v25), 0, 32);
            v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v35 * as_f32((uint32_t)v11) + v22 * v24 + v23 * v25), 0, 32);
            v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v43 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(v35 * as_f32((uint32_t)v13) + v22 * v27 + v23 * v28), 0, 32);
            v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v42;
            *(uint128_u *)v10 = v42;
            *(uint128_u *)local_118 = v44;
            v45 = v26 * as_f32((uint32_t)v17) + v36 * v29 + v32 * v33;
            *(uint128_u *)v12 = v44;
            v46 = *(uint128_u *)local_1a8;
            v47 = insert128(*(uint128_u *)local_108, as_u32(v31 * as_f32((uint32_t)v17) + v30 * v29 + v34 * v33), 0, 32);
            v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(v45), 0, 32);
            v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), as_u32(v35 * as_f32((uint32_t)v17) + v22 * v29 + v23 * v33), 0, 32);
            v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
            *(uint128_u *)v16 = v50;
            *(uint128_u *)local_108 = v50;
            v51 = insert128(v46, as_u32(as_f32((uint32_t)v11) * v20 + v24 * v19 + v25 * v21 + as_f32((uint32_t)v15)), 0, 32);
            v52 = insert128(v_shuffle32x4(v51, v51, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v13) * v20 + v27 * v19 + v28 * v21 + as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5))), 0, 32);
            v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v17) * v20 + v29 * v19 + v33 * v21 + as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6))), 0, 32);
            v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            *(uint128_u *)v14 = v54;
            v55 = (void *)this->f0x20_64;
            *(uint128_u *)local_1a8 = v54;
            v56 = *(ptr_u *)(v55 + (v8 << 3));
            v57 = VCALL(v56, 2)(v56, v4, v3 ? (uint64_t)a2 : (uint64_t)a3, v45, v1) /* likely */;
            v4->f0x128_32 = v4->f0x128_32 + 1;
            v8 = v8 + 1;
            v9 = f32_min_x86(as_f32((uint32_t)v57), v9);
            *(uint128_u *)v16 = v17;
            *(uint128_u *)v10 = v11;
            *(uint128_u *)v12 = v13;
            *(uint128_u *)v14 = v15;
            v7 = v7 + 96;
        } while (v8 < v2);
        v6 = insert128(v57, as_u32(v9), 0, 32);
    }
    return v6;
}
