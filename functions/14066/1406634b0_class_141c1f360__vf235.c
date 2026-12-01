/* class_141c1f360::vf235 @ 0x1406634b0
 * name: class_141c1f360::vf235 (vtable); C name class_141c1f360__vf235
 * 744 bytes, 37 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406634e8 sub_1405b7360
 *   0x1406634f4 sub_1405bb1b0
 *   0x14066359b sub_1403728b0
 *   0x1406635ae (indirect)
 *   0x140663619 sub_1405aa480
 *   0x140663705 sub_1405c7d10
 *   0x140663715 sub_1405aa480
 *   0x14066375f (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * class: class_141c1f360 (slot 235, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 235 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 235 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 235 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 235 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 235 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 235 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 235 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 235 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf235(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf94 at 0x14075a02c, through class_141c1f360::vf235
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x9c_64, f0xa4_32, f0x280_64, f0x2a0_32, f0x2d0_64, f0x348_64, f0x3c0_64 */

struct s_1406634b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_1406634b0_33 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[68];
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406634b0_32) == 232, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406634b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406634b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406634b0_33) == 136, "");

struct s_1406634b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406634b0_34) == 232, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

struct s_1406634b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1406634b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406634b0_35) == 128, "");

struct s_1405c7d10_0; /* likely: accessed elsewhere (types.h) */

struct s_1406634b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406634b0_36) == 156, "");

// 0x1406634b0 class_141c1f360__vf235 (744 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf235(struct class_141c1f360 *this)
{
    struct s_1406634b0_32 *v1, *v6, *v17, *v22;
    void *v2;
    struct s_1406634b0_33 *v3;
    struct s_1406634b0_35 *v4;
    struct s_1406634b0_34 *v5, *v7, *v21, *v23, *v29, *v31;
    struct s_1406634b0_36 *v8;
    uint64_t v9, v10, v15, v18, v19, v20, v24, v25, v30;
    struct s_1405c7d10_0 *v11;
    float v12, v13, v26, v27, v28;
    struct s_1405c7d10_1 *v14;
    uint32_t v16;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_1406634b0_32 *)this->f0x348_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7cb0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v2 = *(ptr_u *)&g_1424f7cb0;
            if (v2 == NULL) goto L_b10;
        }
        v3 = (struct s_1406634b0_33 *)v1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_1406634b0_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_140663521;
            }
        L_b10:
            v4 = (struct s_1406634b0_35 *)this->f0x3c0_64;
            if (v4 != NULL) {
                if (v4->f0x78_64 != 0 && this->f0x2d0_64 == (uint64_t)v1) {
                    v5 = (struct s_1406634b0_34 *)this->f0x280_64;
                    if ((uint32_t)sub_1403728b0((void *)v5 + 424) == 0) {
                        if ((uint32_t)VCALL(v5, 220)(v5) /* likely */ == 0) {
                            v6 = (struct s_1406634b0_32 *)this->f0x348_64;
                            v7 = (struct s_1406634b0_34 *)this->f0x280_64;
                            v8 = *(ptr_u *)(this->f0x3c0_64 + 120);
                            v9 = v7->f0xe0_64;
                            v10 = v6->f0xe0_64;
                            v11 = (void *)this + 784;
                            v12 = v6->f0x98_f32 - v8->f0x98_f32 + v7->f0x98_f32;
                            v13 = v6->f0x90_f32 - v8->f0x90_f32 + v7->f0x90_f32;
                            *(float_u *)&local_28[4] = v6->f0x94_f32 - v8->f0x94_f32 + v7->f0x94_f32;
                            local_20 = as_u32(v12);
                            *(float_u *)local_28 = v13;
                            if (v10 != v9 || v7 == NULL) {
                                v14 = NULL;
                                v15 = (uint64_t)local_28;
                                goto L_b28;
                            }
                            v14 = (struct s_1405c7d10_1 *)v7->f0xe0_64;
                            v15 = (uint64_t)local_28;
                            goto L_b28;
                        }
                        if ((this->f0x2a0_32 & 0x200) != 0) {
                            sub_1405aa480((void *)this + 880, &local_18);
                            v16 = local_10;
                            *(uint64_u *)local_28 = local_18;
                            local_20 = v16;
                            v11 = (void *)this + 784;
                        } else {
                            v17 = (struct s_1406634b0_32 *)this->f0x348_64;
                            v18 = v17->f0x90_64;
                            v19 = *(uint64_u *)(this->f0x280_64 + 224);
                            v20 = v17->f0xe0_64;
                            local_20 = v17->f0x98_32;
                            *(uint64_u *)local_28 = v18;
                            v11 = (void *)this + 784;
                            if (v20 != v19) {
                                v14 = NULL;
                                goto L_b21;
                            }
                        }
                        v21 = (struct s_1406634b0_34 *)this->f0x280_64;
                        if (v21 == NULL) {
                            v14 = NULL;
                        } else {
                            v14 = (struct s_1405c7d10_1 *)v21->f0xe0_64;
                        }
                    L_b21:
                        v15 = (uint64_t)local_28;
                        goto L_b28;
                    }
                }
            }
        }
    L_140663521:
        v22 = (struct s_1406634b0_32 *)this->f0x348_64;
        v23 = (struct s_1406634b0_34 *)this->f0x280_64;
        v24 = v22->f0xe0_64;
        v25 = v23->f0xe0_64;
        local_18 = v22->f0x90_64;
        local_10 = v22->f0x98_32;
        if (v24 != v25 || v23 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_1405c7d10_1 *)v23->f0xe0_64;
        }
        v11 = (void *)this + 784;
        v15 = (uint64_t)&local_18;
    L_b28:
        sub_1405c7d10(v11, v14, v15);
    }
    sub_1405aa480((void *)this + 784, local_38);
    v26 = *(float_u *)local_38;
    if (!f32_unordered(v26, 0.0f) && !f32_lessgreater(v26, 0.0f)) {
        v27 = *(float_u *)&local_38[4];
        if (!f32_unordered(v27, 0.0f) && !f32_lessgreater(v27, 0.0f)) {
            v28 = as_f32(local_30);
            if (!f32_unordered(v28, 0.0f) && !f32_lessgreater(v28, 0.0f)) {
                return;
            }
        }
    }
    v29 = (struct s_1406634b0_34 *)this->f0x280_64;
    v30 = *(uint64_u *)local_38;
    local_10 = local_30;
    local_18 = v30;
    VCALL(v29, 221)(v29, &local_18) /* likely */;
    v31 = (struct s_1406634b0_34 *)this->f0x280_64;
    this->f0x9c_64 = v31->f0x9c_64;
    this->f0xa4_32 = v31->f0xa4_32;
    return;
}
