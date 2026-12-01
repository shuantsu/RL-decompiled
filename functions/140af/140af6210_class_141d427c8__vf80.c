/* class_141d427c8::vf80 @ 0x140af6210
 * name: class_141d427c8::vf80 (vtable); C name class_141d427c8__vf80
 * 867 bytes, 49 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af6243 (indirect)
 *   0x140af6256 (indirect)
 *   0x140af629d sub_140b25910
 *   0x140af62a9 sub_140b2aeb0
 *   0x140af62dc (indirect)
 *   0x140af6303 sub_140adb2f0
 *   0x140af630f sub_140addf30
 *   0x140af6349 (indirect)
 *   0x140af6359 (indirect)
 * structure: 23 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508b80 g_142508b80 read|write 8
 *   0x142509018 g_142509018 read|write 8
 * class: class_141d427c8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d427c8 vtable_141d427c8 [code]
 * interface:
 *   signature: f32@xmm0 class_141d427c8__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d427c8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_32, f0x88_64, f0xe8_32 */

struct s_140af6210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140af6210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6210_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af6210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af6210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6210_33) == 136, "");

struct s_140af6210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140af6210_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6210_34) == 88, "");

struct s_140af6210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af6210_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6210_35) == 136, "");

struct s_140af6210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6210_36) == 160, "");

// 0x140af6210 class_141d427c8__vf80 (867 bytes)
// likely: the result (heuristic)
float class_141d427c8__vf80(struct class_141d427c8 *this)
{
    void *v1, *v3, *v10, *v13;
    uint128_t v2, v21, v31;
    uint32_t v4, v17, v19, v20, v24, v27, v30, v33, v42;
    float v5, v7, v18, v22, v23, v25, v28, v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    uint64_t v6;
    int32_t v8, v15, v26;
    struct s_140af6210_32 *v9;
    struct s_140af6210_33 *v11;
    struct s_140af6210_34 *v12;
    struct s_140af6210_35 *v14;
    struct s_140af6210_36 *v16;

    v1 = (void *)this->f0x88_64;
    v2 = VCALL(v1, 110)(v1) /* likely */;
    v3 = (void *)this->f0x88_64;
    v4 = (uint32_t)VCALL(v3, 111)(v3) /* likely */;
    if ((int32_t)this->f0x78_32 < 1) {
        v5 = 0.0f;
    } else {
        v6 = 0;
        v7 = 0.0f;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + this->f0x70_64);
            if (v9 != NULL) {
                if (*(uint64_u *)&g_142509018 == 0) {
                    *(uint64_u *)&g_142509018 = sub_140b25910(u"Engine");
                    sub_140b2aeb0();
                }
                v10 = *(ptr_u *)&g_142509018;
                if (v10 == NULL) {
                    v7 = v7 + as_f32((uint32_t)VCALL(v9, 107)(v9) /* likely */);
                } else {
                    v11 = (struct s_140af6210_33 *)v9->f0x50_64;
                    if (v11 != NULL) {
                        while (v11 != v10) {
                            v11 = (struct s_140af6210_33 *)v11->f0x80_64;
                            if (v11 == NULL) goto L_b11;
                        }
                        v7 = v7 + as_f32((uint32_t)VCALL(v9, 107)(v9) /* likely */);
                    }
                }
            }
        L_b11:
            v12 = *(ptr_u *)(v6 + this->f0x70_64);
            if (v12 == NULL) goto continue_b21;
            if (*(uint64_u *)&g_142508b80 == 0) {
                *(uint64_u *)&g_142508b80 = sub_140adb2f0(u"Engine");
                sub_140addf30();
            }
            v13 = *(ptr_u *)&g_142508b80;
            if (v13 != NULL) {
                v14 = (struct s_140af6210_35 *)v12->f0x50_64;
                if (v14 == NULL) goto continue_b21;
                while (v14 != v13) {
                    v14 = (struct s_140af6210_35 *)v14->f0x80_64;
                    if (v14 == NULL) goto continue_b21;
                }
            }
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)VCALL(v12, 110)(v12) /* likely */)), 0, 32);
            v4 = v4 + (uint32_t)VCALL(v12, 111)(v12) /* likely */;
        continue_b21:
            v15 = v8 + 1;
            v6 = v6 + 8;
            v8 = v15;
        } while (v8 < (int32_t)this->f0x78_32);
        v5 = v7;
    }
    v16 = (struct s_140af6210_36 *)this->f0x68_64;
    if (v16 == NULL) {
        v17 = 0;
        v18 = 0.0f;
        v19 = 0;
    } else {
        v18 = f32_max_x86(v16->f0x94_f32, v16->f0x98_f32);
        v20 = v16->f0x9c_32;
        v21 = v_sitof32x4((uint128_t)v20);
        v17 = as_u32(as_f32((uint32_t)v21) * v18);
        v19 = v20;
    }
    if (!f32_unordered(as_f32(v17), 0.0f) && !f32_lessgreater(as_f32(v17), 0.0f)) {
        if (!(v18 > v5)) {
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                v22 = as_f32((uint32_t)v2) + as_f32((uint32_t)v2);
                v23 = -0.5f;
                v24 = -((int32_t)f32_to_i32_nearest(-0.5f - v22) >> 1);
                v17 = as_u32(v22);
                v25 = as_f32((uint32_t)v2) * 0.032f;
                v26 = -((int32_t)f32_to_i32_nearest(v23 - (v25 + v25)) >> 1);
                v27 = v24 + ((v26 > 1 ? v26 : 2) + v4);
                this->f0xe8_32 = v27;
                return as_f32(v17);
            }
            v28 = v18 * as_f32((uint32_t)v2);
            v29 = -0.5f - (v28 + v28);
            v30 = (int32_t)f32_to_i32_nearest(v29) >> 1;
            if (!(v18 >= v5)) {
                v31 = v_sitof32x4((uint128_t)v30);
                v32 = as_f32((uint32_t)v31) * v5;
                v23 = -0.5f;
                v24 = f32_to_i32_trunc(0.0f - v32);
                v17 = as_u32(v32);
                v25 = as_f32((uint32_t)v2) * 0.032f;
                v26 = -((int32_t)f32_to_i32_nearest(v23 - (v25 + v25)) >> 1);
                v27 = v24 + ((v26 > 1 ? v26 : 2) + v4);
                this->f0xe8_32 = v27;
                return as_f32(v17);
            }
            v33 = v30;
            v23 = -0.5f;
            v17 = as_u32(v29);
        } else {
            v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-((int32_t)f32_to_i32_nearest(-0.5f - (as_f32((uint32_t)v2) + as_f32((uint32_t)v2))) >> 1))) * v5;
            v35 = -0.5f - (v34 + v34);
            v33 = (int32_t)f32_to_i32_nearest(v35) >> 1;
            v23 = -0.5f;
            v17 = as_u32(v35);
        }
        v24 = -v33;
        v25 = as_f32((uint32_t)v2) * 0.032f;
        v26 = -((int32_t)f32_to_i32_nearest(v23 - (v25 + v25)) >> 1);
        v27 = v24 + ((v26 > 1 ? v26 : 2) + v4);
        this->f0xe8_32 = v27;
        return as_f32(v17);
    }
    if (v19 == 1) {
        if (!(v18 > v5)) {
            v36 = v18 * as_f32((uint32_t)v2);
            v37 = -0.5f - (v36 + v36);
        } else {
            v38 = as_f32((uint32_t)v2) * v5;
            v37 = -0.5f - (v38 + v38);
        }
        this->f0xe8_32 = v4 - ((int32_t)f32_to_i32_nearest(v37) >> 1) + 1;
        return as_f32(v17);
    }
    if (!(v18 > v5)) {
        v39 = v18 * as_f32((uint32_t)v2);
        v40 = (float)-((int32_t)f32_to_i32_nearest(-0.5f - (v39 + v39)) >> 1) * v5;
        v17 = as_u32(-0.5f - (v40 + v40));
    } else {
        v41 = as_f32((uint32_t)v2) * v5;
        v17 = as_u32(-0.5f - (v41 + v41));
    }
    v42 = v4 - ((int32_t)f32_to_i32_nearest(as_f32(v17)) >> 1) + 1;
    if (!(v5 > v18)) {
        v27 = v42;
    } else {
        v43 = v5 - v18;
        v27 = v42 - ((int32_t)f32_to_i32_nearest(-0.5f - (v43 + v43)) >> 1) * v4;
    }
    this->f0xe8_32 = v27;
    return as_f32(v17);
}
