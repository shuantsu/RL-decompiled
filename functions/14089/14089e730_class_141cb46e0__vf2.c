/* class_141cb46e0::vf2 @ 0x14089e730
 * name: class_141cb46e0::vf2 (vtable); C name class_141cb46e0__vf2
 * 975 bytes, 61 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089e77d sub_14053b0c0
 *   0x14089e789 sub_14053e3c0
 *   0x14089e833 (indirect)
 *   0x14089e86d sub_14041d440
 *   0x14089e94a sub_1408546d0
 *   0x14089e967 sub_14058ff30
 * structure: 35 ifs, 0 switches, 5 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141cb46e0 (slot 2, overrides class_141cb45a0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cb46e0 vtable_141cb46e0 [code]
 * interface:
 *   signature: i32@rax class_141cb46e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb46e0::vf1 at 0x140869fc4, through class_141cb46e0::vf2
 */
struct s_14089e730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_1) == 64, "");

struct class_141cb46e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32 */

struct s_14089e730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[164];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_32) == 324, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089e730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089e730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_33) == 88, "");

struct s_14089e730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089e730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_34) == 136, "");

struct s_14089e730_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[172];
    uint64_t f0xb4_64;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[204];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_35) == 397, "");

struct s_14089e730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408546d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_36) == 32, "");

struct s_1408546d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_14089e730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_37) == 64, "");

struct s_14089e730_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089e730_38) == 972, "");

// 0x14089e730 class_141cb46e0__vf2 (975 bytes)
// likely: the result (heuristic)
int32_t class_141cb46e0__vf2(struct class_141cb46e0 *this, struct s_14089e730_1 *a2)
{
    void *v1, *v4, *v5, *v41;
    struct s_14089e730_32 *v2, *v35;
    int32_t v3, v6, v10, v14, v16, v18, v26, v27, v37;
    struct s_14089e730_33 *v7;
    struct s_14089e730_34 *v8;
    struct s_14089e730_35 *v9;
    uint32_t v11, v13, v17, v24, v30, v33;
    uint64_t v12, v15, v23;
    uint128_t v19;
    float v20, v21, v22, v28, v29, v34, v36, v38, v39, v40, v44, v45, v46, v47;
    struct s_14089e730_36 *v25;
    struct s_14058ff30_0 *v31;
    struct s_14089e730_37 *v32;
    int64_t v42;
    struct s_14089e730_38 *v43;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_64;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x58_32 != 0) {
        v1 = *(ptr_u *)&g_1424f66a0;
        v2 = (struct s_14089e730_32 *)this->f0x8_64;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v1 = *(ptr_u *)&g_1424f66a0;
        }
        v3 = v2->f0x78_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x70_64;
            v5 = v4;
            v6 = 0;
            do {
                v7 = *(ptr_u *)v5;
                if (v7 == NULL) goto continue_14089e7d1;
                if (v1 != NULL) {
                    v8 = (struct s_14089e730_34 *)v7->f0x50_64;
                    if (v8 == NULL) goto continue_14089e7d1;
                    while (v8 != v1) {
                        v8 = (struct s_14089e730_34 *)v8->f0x80_64;
                        if (v8 == NULL) goto continue_14089e7d1;
                    }
                }
                v9 = *(ptr_u *)(v4 + ((int64_t)v6 << 3));
                if ((v9->f0x18c_8 & 8) == 0) goto L_b30;
                VCALL(v9, 98)(v9, v5, v1, (uint32_t)v3) /* likely */;
                v10 = a2->f0x8_32;
                if (v10 < 1) {
                    return 0;
                }
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = v10;
                for (;;) {
                    if (v11 != 0) break;
                    v15 = sub_14041d440(*(uint64_u *)(a2->f0x0_64 + v12) + 976, (void *)v9 + 164, (void *)v9 + 176);
                    v16 = a2->f0x8_32;
                    v17 = (uint32_t)v15 != 0 ? 1 : v11;
                    v18 = v13 + 1;
                    if (v18 >= v16) {
                        if (v17 != 0) {
                            v14 = v16;
                            break;
                        }
                        return 0;
                    }
                    v11 = v17;
                    v12 = v12 + 8;
                    v13 = v18;
                    v14 = v16;
                }
                local_88 = (uint64_t)v9;
                v19 = *(uint128_u *)((void *)v9 + 164);
                *(uint128_u *)local_80 = v19;
                *(uint64_u *)local_70 = v9->f0xb4_64;
                v20 = v9->f0xbc_f32;
                v21 = *(float_u *)local_70 * 1.1f;
                local_64 = 1;
                *(float_u *)local_70 = v21 + 1.1f;
                *(float_u *)&local_80[12] = as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)) * 1.1f + 1.1f;
                v22 = *(float_u *)&local_70[4] * 1.1f + 1.1f;
                local_68 = as_u32(v20 * 1.1f + 1.1f);
                *(float_u *)&local_70[4] = v22;
                if (v14 < 1) goto L_b30;
                v23 = 0;
                v24 = 0;
                for (;;) {
                    v25 = *(ptr_u *)(v23 + a2->f0x0_64);
                    if ((uint32_t)sub_1408546d0(v25->f0x18_64, &local_88, v25, a2->f0x38_32, 1, shadow_0) == 0) {
                        *(uint32_u *)(this->f0x8_64 + 320) = a2->f0x38_32;
                        goto L_b30;
                    }
                    v26 = v24 + 1;
                    if (v26 >= (int32_t)a2->f0x8_32) goto L_b30;
                    v23 = v23 + 8;
                    v24 = v26;
                }
            continue_14089e7d1:
                v27 = v6 + 1;
                v5 = v5 + 8;
                v6 = v27;
            } while (v6 < v3);
        }
        v28 = this->f0x64_f32;
        if (!f32_unordered(v28, 0.0f) && !f32_lessgreater(v28, 0.0f)) {
            v29 = this->f0x60_f32;
            if (!f32_unordered(v29, 0.0f) && !f32_lessgreater(v29, 0.0f)) {
                v30 = 1;
                return v30;
            }
        }
        if (v28 > 0.0f) {
            if (a2->f0x30_f32 - this->f0x60_f32 >= v28) {
                v30 = 1;
                return v30;
            }
        }
        v30 = 0;
        return v30;
    }
L_b30:
    v31 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_14089e730_37 *)sub_14058ff30(v31);
    }
    if (this->f0x54_32 != 0 && v32 != NULL && (*(uint32_u *)&g_1423b8e00 == 0 || a2->f0x3c_32 != 0)) {
        if (*(double_u *)&g_1423d18b8 - v32->f0x38_f64 > 1.0) {
            v33 = 0;
            return v33;
        }
    }
    v34 = f32_min_x86(a2->f0x30_f32, this->f0x60_f32);
    v35 = (struct s_14089e730_32 *)this->f0x8_64;
    this->f0x60_f32 = v34;
    if (v35 != NULL) {
        if (this->f0x58_32 != 0) {
            if (a2->f0x30_f32 - v35->f0x140_f32 > 1.0f) {
                v33 = 0;
                return v33;
            }
        }
        v36 = this->f0x68_f32;
        if (v36 > 0.0f) {
            v37 = a2->f0x8_32;
            if (v37 < 1) {
                v33 = 0;
                return v33;
            }
            v38 = v35->f0x90_f32;
            v39 = v35->f0x94_f32;
            v40 = v35->f0x98_f32;
            v41 = (void *)a2->f0x0_64;
            v42 = 0;
            for (;;) {
                v43 = *(ptr_u *)v41;
                v44 = v39 - v43->f0x3c4_f32;
                v45 = v38 - v43->f0x3c0_f32;
                v46 = v40 - v43->f0x3c8_f32;
                if (v36 >= v44 * v44 + v45 * v45 + v46 * v46) break;
                v42 = v42 + 1;
                if (v42 >= v37) {
                    v33 = 0;
                    return v33;
                }
                v41 = v41 + 8;
            }
        }
    }
    v47 = this->f0x64_f32;
    if (!f32_unordered(v47, 0.0f) && !f32_lessgreater(v47, 0.0f)) {
        if (!f32_unordered(v34, 0.0f) && !f32_lessgreater(v34, 0.0f)) {
            v33 = 1;
            return v33;
        }
    }
    if (!(v47 > 0.0f)) {
        v33 = 0;
        return v33;
    }
    if (!(a2->f0x30_f32 - v34 >= v47)) {
        v33 = 0;
        return v33;
    }
    v33 = 1;
    return v33;
}
