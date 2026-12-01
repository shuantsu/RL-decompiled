/* class_1420a6b08::vf2 @ 0x1419ae2e0
 * name: class_1420a6b08::vf2 (vtable); C name class_1420a6b08__vf2
 * 999 bytes, 12 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419ae3c7 sub_1419b5c60
 *   0x1419ae3fe sub_141959eb0
 *   0x1419ae40e sub_1419933e0
 *   0x1419ae433 sub_1419b5d80
 *   0x1419ae472 sub_1419933e0
 *   0x1419ae497 sub_1419b5d80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420a6b08 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a6b08 vtable_1420a6b08 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a6b08__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ae2e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_1) == 12, "");

struct class_1420a6b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419ae2e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_2) == 48, "");

struct s_1419ae2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1419ae2e0_33 * */
    uint64_t f0x58_64; /* struct s_1419ae2e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_32) == 96, "");

struct s_1419ae2e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419ae2e0_34 * */
    uint64_t f0x8_64; /* struct s_1419b5d80_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_33) == 16, "");

struct s_1419ae2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_34) == 24, "");

struct s_1419ae2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_35) == 24, "");

struct s_1419ae2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae2e0_36) == 1056, "");

struct s_1419b5d80_3; /* likely: accessed elsewhere (types.h) */

// 0x1419ae2e0 class_1420a6b08__vf2 (999 bytes)
// likely: the result (heuristic)
float class_1420a6b08__vf2(struct class_1420a6b08 *this, struct s_1419ae2e0_1 *a2, struct s_1419ae2e0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1419ae2e0_32 *v1, *v14;
    struct s_1419ae2e0_34 *v2;
    uint32_t v3, v18, v20, v22, v23, v44, v45;
    struct s_1419ae2e0_35 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v24, v25, v27, v28, v29, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v46, v47;
    void *v12, *v26, *v30, *v31, *v35;
    uint64_t v13, v15, v17, v21;
    struct s_1419ae2e0_36 *v16, *v19;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1419ae2e0_32 *)this->f0x8_64;
    v2 = *(ptr_u *)v1->f0x50_64;
    v3 = v2->f0xc_32;
    if (v3 >= 32) {
        v4 = (struct s_1419ae2e0_35 *)v1->f0x58_64;
        if (v4 != NULL) {
            v5 = a2->f0x4_f32;
            v6 = a2->f0x0_f32;
            v7 = a2->f0x8_f32;
            v8 = v7 * a3->f0x20_f32;
            v9 = v7 * a3->f0x14_f32;
            v10 = v5 * a3->f0x10_f32 + v6 * a3->f0xc_f32;
            v11 = v5 * a3->f0x1c_f32 + v6 * a3->f0x18_f32;
            local_a0 = as_u32(v5 * a3->f0x4_f32 + v6 * a3->f0x0_f32 + v7 * a3->f0x8_f32);
            local_9c = as_u32(v10 + v9);
            local_98 = as_u32(v11 + v8);
            v12 = (void *)v2->f0x10_64;
            shadow_0 = 0;
            local_a8 = 0;
            sub_1419b5c60(v4, &local_a0, /*out rax*/ &v13);
            v14 = (struct s_1419ae2e0_32 *)this->f0x8_64;
            v15 = (uint32_t)v13;
            shadow_0 = *(uint8_t *)(*(uint64_u *)(v14->f0x58_64 + 8) + v15);
            local_a8 = *(uint8_t *)(*(uint64_u *)(v14->f0x58_64 + 16) + v15);
            sub_141959eb0(*(uint64_u *)a4, *(uint32_u *)(*(uint64_u *)v14->f0x50_64 + 12));
            v16 = *(ptr_u *)a4;
            v17 = v16->f0x418_64;
            v18 = (uint32_t)sub_1419933e0(v16);
            sub_1419b5d80(&shadow_0, &local_a0, v12, *(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 80) + 8), v18, v17);
            v19 = *(ptr_u *)a4;
            v20 = (uint128_t)local_98 ^ 0x80000000;
            v21 = v19->f0x418_64;
            local_90 = local_a0 ^ 0x80000000;
            v22 = (uint128_t)local_9c ^ 0x80000000;
            local_88 = v20;
            local_8c = v22;
            v23 = (uint32_t)sub_1419933e0(v19);
            sub_1419b5d80(&local_a8, &local_90, v12, *(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 80) + 8), v23, v21);
            v24 = as_f32(local_9c);
            v25 = as_f32(local_a0);
            v26 = v12 + (uint64_t)shadow_0 * 12;
            v27 = as_f32(local_98);
            v28 = v25 * *(float_u *)v26;
            v29 = a3->f0x28_f32 * a2->f0x4_f32 + a2->f0x0_f32 * a3->f0x24_f32 + a3->f0x2c_f32 * a2->f0x8_f32;
            v30 = (void *)a5;
            v31 = v12 + (uint64_t)local_a8 * 12;
            v32 = v24 * *(float_u *)(v26 + 4) + v28 + v27 * *(float_u *)(v26 + 8) + v29;
            v33 = v24 * *(float_u *)(v31 + 4) + v25 * *(float_u *)v31 + v27 * *(float_u *)(v31 + 8) + v29;
            if (!(v32 > v33)) {
                *(float_u *)v30 = v32;
                *(float_u *)a6 = v33;
                return v28;
            }
            *(float_u *)v30 = v33;
            *(float_u *)a6 = v32;
            return v28;
        }
    }
    v34 = a2->f0x4_f32;
    v35 = (void *)v2->f0x10_64;
    v36 = a2->f0x0_f32;
    v37 = a2->f0x8_f32;
    v38 = v34 * a3->f0x4_f32 + v36 * a3->f0x0_f32 + v37 * a3->f0x8_f32;
    v39 = v36 * a3->f0x18_f32;
    v40 = v34 * a3->f0x10_f32 + v36 * a3->f0xc_f32 + v37 * a3->f0x14_f32;
    v41 = v34 * a3->f0x1c_f32 + v39 + v37 * a3->f0x20_f32;
    if (v3 == 0) {
        v42 = 3.4028235e38f;
        v43 = -3.4028235e38f;
        v44 = as_u32(v39);
    } else {
        v43 = -3.4028235e38f;
        v42 = 3.4028235e38f;
        v45 = v3;
        do {
            v46 = v40 * *(float_u *)(v35 + 4) + v38 * *(float_u *)v35 + v41 * *(float_u *)(v35 + 8);
            v43 = f32_max_x86(v46, v43);
            v42 = f32_min_x86(v46, v42);
            v35 = v35 + 12;
            v45 = v45 - 1;
        } while (v45 != 0);
        v44 = as_u32(v42);
    }
    v47 = v34 * a3->f0x28_f32 + v36 * a3->f0x24_f32 + v37 * a3->f0x2c_f32;
    *(float_u *)a5 = v42 + v47;
    *(float_u *)a6 = v43 + v47;
    return as_f32(v44);
}
