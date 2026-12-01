/* class_141eb4b28::vf94 @ 0x140ec5fb0
 * name: class_141eb4b28::vf94 (vtable); C name class_141eb4b28__vf94
 * 1302 bytes, 53 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec6021 sub_14094d1d0
 *   0x140ec6036 sub_140f4a310
 *   0x140ec6082 sub_1402d7bd0
 *   0x140ec60a6 sub_140324c10
 *   0x140ec6113 sub_1403a6150
 *   0x140ec61a2 (indirect)
 *   0x140ec6252 sub_14073d160
 *   0x140ec6286 (indirect)
 *   0x140ec6365 sub_140ebb4b0
 *   0x140ec645c sub_1403a9c70
 *   0x140ec646f (indirect)
 *   0x140ec648b sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423e7980 g_1423e7980 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512cf0 g_142512cf0 read 8
 * class: class_141eb4b28 (slot 94, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 94 of 0x141eb4b28 vtable_141eb4b28 [code]
 *   slot 94 of 0x141eb4e30 vtable_141eb4e30 [code]
 *   slot 94 of 0x141eb5138 vtable_141eb5138 [code]
 *   slot 94 of 0x141eb5440 vtable_141eb5440 [code]
 *   slot 94 of 0x141eb5748 vtable_141eb5748 [code]
 *   slot 94 of 0x141eb5a50 vtable_141eb5a50 [code]
 * interface:
 *   signature: i64@rax class_141eb4b28__vf94(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb4b28::vf84 at 0x140f5bbc4, through class_141eb4b28::vf94
 */
struct class_141eb4b28; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb0_64, f0xb8_8, f0xb8_32, f0xf0_32, f0xf8_8, f0x100_64, f0x140_64, f0x148_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec5fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140ec5fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_32) == 1616, "");

struct s_140ec5fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec5fb0_34 * */
    uint8_t _pad_0x58[592];
    uint64_t f0x2a8_64; /* struct s_140ec5fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_33) == 688, "");

struct s_140ec5fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec5fb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_34) == 136, "");

struct s_140ec5fb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[268];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_35) == 436, "");

struct s_140ec5fb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_36) == 8, "");

struct s_140ec5fb0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_37) == 24, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec5fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5fb0_38) == 304, "");

// 0x140ec5fb0 class_141eb4b28__vf94 (1302 bytes)
// likely: the result (heuristic)
uint64_t class_141eb4b28__vf94(struct class_141eb4b28 *this, uint64_t a2, uint128_t a3, float a4)
{
    struct s_140ec5fb0_33 *v1;
    int32_t v2, v8, v16, v20, v28, v32, v38, v43;
    uint32_t v3, v15, v18, v22, v30, v34, v37, v41, v44;
    void *v4, *v11, *v19, *v21, *v27, *v31, *v42;
    uint64_t v5, v7, v9, v14, v17, v29, v33, v35, v39, v40, v45, v46;
    struct s_140ec5fb0_34 *v6;
    struct s_140ec5fb0_38 *v10;
    struct s_140ec5fb0_35 *v12;
    struct s_140ec5fb0_36 *v13;
    struct s_140ec5fb0_37 *v23;
    float v24, v25;
    bool v26;
    uint128_t v36;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[28];
    uint64_t local_13c;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[4];
    uint8_t local_124[24];
    uint8_t local_108[8];
    uint64_t local_100;
    uint128_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[8];
    uint8_t local_90[40];

    local_188 = 0;
    local_180 = 0;
    *(uint64_u *)local_178 = 0;
    local_188 = 1;
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1608);
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    while (v1 != NULL) {
        v5 = sub_140f4a310();
        if (v5 != 0) {
            v6 = (struct s_140ec5fb0_34 *)v1->f0x50_64;
            if (v6 == NULL) goto continue_b12;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140ec5fb0_34 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b12;
            }
        }
        v7 = v2;
        v8 = v2 + 1;
        *(uint32_u *)local_178 = v8;
        if (v8 <= (int32_t)v3) {
            *(ptr_u *)(v4 + (v7 << 3)) = v1;
            v2 = v8;
        } else {
            v9 = sub_1402d7bd0((uint32_t)v8, v3, 8);
            v3 = v9;
            *(uint32_u *)&local_178[4] = v9;
            if (v4 != NULL || (int32_t)v9 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v9 << 3), 8) /* likely */;
                local_180 = (uint64_t)v4;
                *(ptr_u *)(v4 + (v7 << 3)) = v1;
                v2 = v8;
            } else {
                *(ptr_u *)(v4 + (v7 << 3)) = v1;
                v2 = v8;
            }
        }
    continue_b12:
        v1 = (struct s_140ec5fb0_33 *)v1->f0x2a8_64;
    }
    v10 = (struct s_140ec5fb0_38 *)(uint64_t)v2;
    v11 = v4 + ((uint64_t)v10 << 3);
    if (v4 != v11) {
        do {
            v12 = *(ptr_u *)v4;
            if (v12->f0x38_32 == -1) {
                v13 = (struct s_140ec5fb0_36 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
            } else {
                v13 = (void *)v12 + 72;
            }
            v14 = v13->f0x0_64;
            v15 = this->f0xb8_32;
            if (((uint8_t)v15 & 4) != 0) {
                v16 = this->f0x148_32;
                if (v16 != 0) {
                    v17 = this->f0x140_64;
                    v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)this + 312 : 0) | v17) + ((((int64_t)v16 - 1) & (int32_t)v14) << 2));
                    v19 = (void *)this->f0x100_64;
                    v20 = v18;
                    while (v20 != -1) {
                        v10 = (struct s_140ec5fb0_38 *)(uint64_t)((int64_t)v20 * 44);
                        v21 = (void *)v10 + (uint64_t)v19;
                        if (*(uint64_u *)v21 == v14) goto continue_b47;
                        v22 = *(uint32_u *)(v21 + 36);
                        v20 = v22;
                    }
                }
            }
            if (((uint8_t)v15 & 2) == 0) {
                v23 = (struct s_140ec5fb0_37 *)VCALL(v12, 79)(v12, &local_160, 0, v15) /* likely */;
                v24 = v23->f0x14_f32 + v23->f0x8_f32;
                v25 = v23->f0x10_f32 + v23->f0x4_f32;
                local_170 = as_u32((v23->f0xc_f32 + v23->f0x0_f32) * 0.5f);
                local_16c = as_u32(v25 * 0.5f);
                local_168 = as_u32(v24 * 0.5f);
                local_100 = 0;
                local_f8 = 0;
                local_e8 = 0;
                local_e0 = 0;
                local_dc = 0xffffffff;
                local_d8 = 0;
                local_c8 = 0;
                local_b8 = 0;
                local_b0 = 0;
                local_a8 = 0xffffffff;
                local_a4 = 0;
                sub_14073d160(*(uint64_u *)&g_1424ffc98, local_108, this->f0x90_64, &local_170, a2, 0x22086, &g_1423e7980, 0);
                v26 = 1.0f > as_f32(local_e0);
                if (v26) {
                    v10 = (struct s_140ec5fb0_38 *)(uint64_t)v26;
                    goto continue_b47;
                }
            }
            if ((this->f0xf8_8 & 1) == 0) {
                v27 = (void *)this->f0xb0_64;
                v10 = (struct s_140ec5fb0_38 *)VCALL(v27, 80)(v27, v12, a2, local_90) /* likely */;
                if ((uint32_t)(uint64_t)v10 == 0) goto continue_b47;
            }
            v28 = this->f0x148_32;
            if (v28 != 0) {
                v29 = this->f0x140_64;
                v30 = *(uint32_u *)(((v29 == 0 ? (uint64_t)this + 312 : 0) | v29) + ((((int64_t)v28 - 1) & (int32_t)v14) << 2));
                v31 = (void *)this->f0x100_64;
                v32 = v30;
                while (v32 != -1) {
                    v33 = (int64_t)v32 * 44 + (uint64_t)v31;
                    if (*(uint64_u *)v33 == v14) {
                        if (v32 != -1) goto L_b35;
                        break;
                    }
                    v34 = *(uint32_u *)(v33 + 36);
                    v32 = v34;
                }
            }
            v35 = v12->f0x90_64;
            *(uint32_u *)&local_124[8] = v12->f0x98_32;
            *(uint64_u *)&local_124[12] = v12->f0x1a8_64;
            *(uint32_u *)&local_124[20] = v12->f0x1b0_32;
            local_160 = v14;
            v36 = insert128(*(uint128_u *)local_124, v35, 0, 64);
            *(uint128_u *)local_124 = v36;
            *(uint128_u *)local_158 = v36;
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_124[16];
            *(uint32_u *)&local_158[24] = this->f0xf0_32;
            sub_140ebb4b0((void *)this + 256, local_128, &local_160, 0);
        L_b35:
            if ((this->f0xb8_8 & 1) != 0) {
                v10 = (struct s_140ec5fb0_38 *)this->f0x90_64;
                if ((uint64_t)v12 == v10->f0x128_64) goto continue_b47;
            }
            if ((this->f0xf8_8 & 1) == 0) {
                v37 = a3;
            } else {
                v37 = 0x3f800000;
            }
            v38 = this->f0x148_32;
            if (v38 == 0) {
                v39 = 0;
            } else {
                v40 = this->f0x140_64;
                v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)this + 312 : 0) | v40) + ((((int64_t)v38 - 1) & (int32_t)v14) << 2));
                if (v41 == -1) {
                    v39 = 0;
                } else {
                    v42 = (void *)this->f0x100_64;
                    v43 = v41;
                    for (;;) {
                        v39 = (int64_t)v43 * 44 + (uint64_t)v42;
                        if (*(uint64_u *)v39 == v14) break;
                        v44 = *(uint32_u *)(v39 + 36);
                        if (v44 == -1) {
                            v39 = 0;
                            break;
                        }
                        v43 = v44;
                    }
                }
            }
            local_160 = (uint64_t)v12;
            *(uint64_u *)local_158 = v12->f0x90_64;
            *(uint32_u *)&local_158[8] = v12->f0x98_32;
            v45 = v39 == 0 ? 0 : v39 + 8;
            *(uint128_u *)&local_158[12] = *(uint128_u *)v45;
            local_13c = *(uint64_u *)(v45 + 16);
            local_134 = *(uint32_u *)(v45 + 24);
            local_130 = as_u32(a4);
            local_12c = v37;
            v46 = (uint64_t)this->vt->vf67;
            v10 = (struct s_140ec5fb0_38 *)((fn_t)v46)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512cf0, 0), &local_160, 0) /* likely */;
        continue_b47:
            v4 = v4 + 8;
        } while (v4 != v11);
        v4 = (void *)local_180;
    }
    if (v4 != NULL) {
        v10 = (struct s_140ec5fb0_38 *)sub_140324820(v4) /* likely */;
    }
    return (uint64_t)v10;
}
