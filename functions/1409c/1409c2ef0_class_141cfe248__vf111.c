/* class_141cfe248::vf111 @ 0x1409c2ef0
 * name: class_141cfe248::vf111 (vtable); C name class_141cfe248__vf111
 * 1164 bytes, 21 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c2f03 class_141b7eaa0::vf111
 *   0x1409c2f48 (indirect)
 *   0x1409c2f59 sub_1409c4cc0
 *   0x1409c2fd9 sqrtf (import)
 *   0x1409c30ae sqrtf (import)
 *   0x1409c315b sub_140386ae0
 *   0x1409c3168 sub_140978fe0
 *   0x1409c3246 sub_1409ab620
 *   0x1409c3292 sub_140983f60
 *   0x1409c32e3 sub_1409c4cc0
 *   0x1409c32f4 (indirect)
 *   0x1409c332b sub_140969f20
 *   0x1409c3349 sub_140969f20
 *   0x1409c336b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141cfe248 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141cfe248 vtable_141cfe248 [code]
 *   slot 111 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 111 of 0x141cff670 vtable_141cff670 [code]
 *   slot 111 of 0x141cffd28 vtable_141cffd28 [code]
 *   slot 111 of 0x141d003e0 vtable_141d003e0 [code]
 *   slot 111 of 0x141d02c30 vtable_141d02c30 [code]
 *   slot 111 of 0x141d039a0 vtable_141d039a0 [code]
 * interface:
 *   signature: void class_141cfe248__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cfe248; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32, f0x26c_8, f0x274_8, f0x278_64, f0x2b0_64 */

struct s_1409c2ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2ef0_32) == 16, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c2ef0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2ef0_33) == 16, "");

struct s_1409c2ef0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c2ef0_34) == 12, "");

// 0x1409c2ef0 class_141cfe248__vf111 (1164 bytes)
// likely: that there is no result (heuristic)
void class_141cfe248__vf111(struct class_141cfe248 *this)
{
    struct s_1409c2ef0_32 *v1, *v35;
    void *v2, *v30, *v37, *v40, *v42, *v43;
    float v3, v4, v5, v6, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29;
    bool v7;
    uint32_t v8, v9, v32, v36, v38, v39;
    uint64_t v10, v13, v14, v15, v41;
    struct s_1409c2ef0_33 *v25;
    uint128_t v31, v33;
    struct s_1409c2ef0_34 *v34;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = (struct s_1409c2ef0_32 *)this->f0x278_64;
    if (v1 == NULL) {
        return;
    }
    if ((this->f0xfc_32 & 0x1000) == 0) {
        v2 = (void *)this->f0x2b0_64;
        v3 = *(float_u *)(v2 + 16);
        v4 = *(float_u *)v2;
        v5 = *(float_u *)(v2 + 32);
        *(uint64_u *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0;
        v6 = v3 + v4 + v5;
        if (!(v6 >= 0.0f)) {
            v7 = v3 > v4;
            v8 = v5 > *(float_u *)(v2 + ((uint64_t)v7 << 4)) ? 2 : (uint32_t)v7;
            v9 = shl32(1, (uint8_t)v8) & 3;
            v10 = shl32(1, (uint8_t)v9) & 3;
            v11 = *(float_u *)(v2 + ((uint64_t)v8 << 4)) + 1.0f - *(float_u *)(v2 + ((uint64_t)v9 << 4)) - *(float_u *)(v2 + (v10 << 4));
            if (0.0f > v11) {
                v12 = as_f32((uint32_t)sqrtf(v9, v10, v8, v4) /* likely */);
            } else {
                v12 = f32_sqrt(v11);
            }
            v13 = (uint64_t)v8 * 3;
            v14 = v10 * 3;
            v15 = (uint64_t)v9 * 3;
            v16 = 0.5f / v12;
            v17 = *(float_u *)(v2 + ((v13 + v9) << 2)) + *(float_u *)(v2 + ((v8 + v15) << 2));
            *(float_u *)(local_118 + ((uint64_t)v8 << 2) + 32) = v12 * 0.5f;
            *(float_u *)(local_118 + ((uint64_t)v9 << 2) + 32) = v17 * v16;
            v18 = (*(float_u *)(v2 + ((v14 + v9) << 2)) - *(float_u *)(v2 + ((v15 + v10) << 2))) * v16;
            *(float_u *)(local_118 + (v10 << 2) + 32) = (*(float_u *)(v2 + ((v13 + v10) << 2)) + *(float_u *)(v2 + ((v8 + v14) << 2))) * v16;
            v19 = *(float_u *)local_f8;
            v20 = *(float_u *)&local_f8[8];
            v21 = *(float_u *)&local_f8[4];
        } else {
            v22 = v6 + 1.0f;
            if (0.0f > v22) {
                v23 = as_f32((uint32_t)sqrtf(v22, v22, v5, v4, 0, 0) /* likely */);
            } else {
                v23 = f32_sqrt(v22);
            }
            v24 = 0.5f / v23;
            v19 = (*(float_u *)(v2 + 28) - *(float_u *)(v2 + 20)) * v24;
            v18 = v23 * 0.5f;
            v20 = (*(float_u *)(v2 + 12) - *(float_u *)(v2 + 4)) * v24;
            v21 = (*(float_u *)(v2 + 8) - *(float_u *)(v2 + 24)) * v24;
        }
        v25 = (struct s_1409c2ef0_33 *)sub_140978fe0(local_f8, sub_140386ae0((void *)this + 156, &local_b8));
        v26 = v25->f0xc_f32;
        v27 = v25->f0x0_f32;
        v28 = v25->f0x4_f32;
        v29 = v25->f0x8_f32;
        *(float_u *)local_f8 = v27 * v18 + v26 * v19 + v28 * v20 - v29 * v21;
        *(float_u *)&local_f8[4] = v26 * v21 + v28 * v18 + v29 * v19 - v27 * v20;
        *(float_u *)&local_f8[12] = v26 * v18 - v27 * v19 - v28 * v21 - v29 * v20;
        *(float_u *)&local_f8[8] = v26 * v20 + v29 * v18 + v27 * v21 - v28 * v19;
        sub_1409ab620(&local_e8, local_f8);
    } else {
        v30 = (void *)v1->f0x8_64;
        VCALL(v30, 2)(v30, &local_e8) /* likely */;
        sub_1409c4cc0(&local_e8, &local_e8, (void *)v1 + 60);
    }
    v31 = local_d8;
    v32 = local_c8;
    v33 = local_e8;
    local_88 = v32;
    local_98 = v31;
    local_a8 = v33;
    v34 = (struct s_1409c2ef0_34 *)sub_140983f60(local_f8, (void *)this + 144);
    v35 = (struct s_1409c2ef0_32 *)this->f0x278_64;
    local_c8 = v32;
    local_e8 = v33;
    v36 = v34->f0x0_32;
    v37 = (void *)v35 + 24;
    v38 = v34->f0x4_32;
    v39 = v34->f0x8_32;
    local_84 = v36;
    local_80 = v38;
    local_7c = v39;
    local_c4 = v36;
    local_c0 = v38;
    local_bc = v39;
    local_d8 = v31;
    sub_1409c4cc0(&local_e8, &local_a8, v37);
    v40 = (void *)v35->f0x8_64;
    VCALL(v40, 3)(v40, &local_e8, v37) /* likely */;
    if ((this->f0x26c_8 & 1) == 0) {
        sub_140969f20(&local_b8, 1, 0);
        *(uint128_u *)local_f8 = local_b8;
        v41 = (uint64_t)local_f8;
        v42 = NULL;
    } else {
        v42 = (void *)this + 624;
        sub_140969f20(local_f8, this->f0x274_8, v42);
        local_b8 = *(uint128_u *)local_f8;
        v41 = (uint64_t)&local_b8;
    }
    v43 = *(ptr_u *)(this->f0x278_64 + 8);
    VCALL(v43, 17)(v43, v41, v42) /* likely */;
    return;
}
