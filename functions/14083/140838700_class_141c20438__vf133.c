/* class_141c20438::vf133 @ 0x140838700
 * name: class_141c20438::vf133 (vtable); C name class_141c20438__vf133
 * 1803 bytes, 39 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083885f sqrt (import)
 *   0x140838896 sub_140735830
 *   0x1408388e0 sub_140735830
 *   0x140838902 sub_140735830
 *   0x140838949 sub_1404671b0
 *   0x140838967 (indirect)
 *   0x140838971 sub_1406bfbd0
 *   0x14083897b sub_1403378d0
 *   0x140838983 sub_14081cd40
 *   0x14083898e sub_14099c2a0
 *   0x140838a30 sub_1403a9c70
 *   0x140838a43 (indirect)
 *   0x140838b4b sub_140735830
 *   0x140838b98 (indirect)
 *   0x140838baf (indirect)
 *   0x140838d26 sub_140735830
 *   0x140838d3e (indirect)
 *   0x140838d75 sub_1407953d0
 *   0x140838d9a sub_140735830
 *   0x140838dcd sub_140735830
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424fb8c8 g_1424fb8c8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 133, overrides class_141b7eaa0::vf133; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 133 of 0x141c20438 vtable_141c20438 [code]
 *   slot 133 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 133 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 133 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 133 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 133 of 0x141eda310 vtable_141eda310 [code]
 *   slot 133 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 133 of 0x141edb440 vtable_141edb440 [code]
 *   slot 133 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 133 of 0x141edc570 vtable_141edc570 [code]
 *   slot 133 of 0x141edce08 vtable_141edce08 [code]
 *   slot 133 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf133(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf242 at 0x14083307a, through class_141c20438::vf133
 * virtual caller (likely): class_141c20438::vf127 at 0x1408355ca, through class_141c20438::vf133
 * virtual caller (likely): class_141b7eaa0::vf133 at 0x14083849d, through class_141b7eaa0::vf133
 * virtual caller (likely): class_141c20438::vf133 at 0x140838b98, through class_141c20438::vf133
 */
struct s_1407953d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0xe0_64, f0x280_32, f0x288_32, f0x360_32 */

struct s_140838700_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838700_3) == 12, "");

struct s_140838700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838700_1) == 12, "");

struct s_140838700_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140838700_33 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[20];
            uint64_t f0x40_64; /* struct s_1404671b0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838700_32) == 72, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140838700_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838700_33) == 252, "");

struct s_1404671b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140838700_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140838700_34) == 8, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081cd40_0; /* likely: accessed elsewhere (types.h) */

// 0x140838700 class_141c20438__vf133 (1803 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf133(struct class_141c20438 *this, struct s_140838700_1 *a2, struct s_1407953d0_1 *a3, struct s_140838700_3 *a4, uint64_t a5)
{
    struct s_140838700_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v28, v29, v32, v35, v37,
        v38, v39, v40, v43, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63;
    void *v12, *v33, *v44, *v64;
    struct s_140737860_0 *v13;
    uint64_t v14, v26, v30, v34, v52;
    uint128_t v20, v21, v36;
    struct s_140737860_0 *v22;
    uint32_t v23, v31;
    struct s_140838700_33 *v24, *v27, *v41;
    struct s_140838700_34 *v25;
    struct s_140737860_0 *v42;
    uint64_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_a8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_140838700_32 *)a5;
    v2 = this->f0x280_f32 + 2.0f;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = v4 * v1->f0x20_f32;
    shadow_0 = 1;
    v7 = v6 + v3 * v1->f0x1c_f32;
    v8 = v1->f0x24_f32;
    v9 = v3 * v2;
    v10 = v4 * v2;
    v11 = v5 * v2;
    local_148 = as_u32(v9);
    local_144 = as_u32(v10);
    local_140 = as_u32(v11);
    if (0.08f > (v7 + v8 * v5) * -1.0f || v8 >= this->f0x288_f32) {
        v12 = (void *)this + 156;
        v13 = *(ptr_u *)&g_1424ffc98;
        local_168 = as_u32(v9 * -1.0f);
        local_164 = as_u32(v10 * -1.0f);
        local_160 = as_u32(v11 * -1.0f);
        sub_140735830(v13, this, &local_168, v12, 0, v1);
        v14 = sub_140735830(*(uint64_u *)&g_1424ffc98, this, a4, v12, 0, v1);
    } else if (this->f0xc9_8 == 1) {
        v14 = (uint64_t)ret_addr;
    } else {
        v15 = a4->f0x4_f32;
        v16 = a4->f0x0_f32;
        v17 = a4->f0x8_f32;
        v18 = v16 * v16;
        local_164 = as_u32(v15 + 0.0f);
        local_168 = as_u32(v16 + 0.0f);
        v19 = v15 * v15 + v18 + v17 * v17;
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
        if (0.0 > as_f64((uint64_t)v20)) {
            v21 = sqrt(v20, v20, v18, v19) /* likely */;
        } else {
            v21 = v_fsqrt64x2(v20);
        }
        v22 = *(ptr_u *)&g_1424ffc98;
        local_160 = as_u32((float)as_f64((uint64_t)v21) * v8 + v17);
        v14 = sub_140735830(v22, this, &local_168, (void *)this + 156, 0, v1);
        shadow_0 = 0;
    }
    if (!(1.0f > v1->f0x28_f32)) {
        v23 = 0;
    } else {
        v24 = (struct s_140838700_33 *)v1->f0x8_64;
        if (v24 != NULL) {
            if ((v24->f0xf8_32 & 0x100) != 0 && this->f0xe0_64 != (uint64_t)v24) {
                v25 = (struct s_140838700_34 *)sub_1404671b0(v1->f0x40_64);
                if (v25 != NULL) {
                    if ((uint32_t)VCALL(v25, 173)(v25) /* likely */ != 0) {
                        sub_14081cd40(sub_1403378d0(sub_1406bfbd0(), 0), /*out rax*/ &v26);
                        v27 = (struct s_140838700_33 *)sub_14099c2a0(v26, v25);
                        if (v27 != NULL) {
                            v28 = v1->f0x10_f32 - this->f0x90_f32;
                            v29 = v1->f0x14_f32 - this->f0x94_f32;
                            v30 = *(uint64_u *)&g_1424fb8c8;
                            local_a8 = 0;
                            v31 = v1->f0x18_32;
                            *(float_u *)local_138 = v28;
                            v32 = v1->f0x18_f32 - this->f0x98_f32;
                            *(uint32_u *)&local_128[8] = v31;
                            v33 = (void *)v27->f0x0_64;
                            *(float_u *)&local_138[4] = v29;
                            *(uint64_u *)local_128 = v1->f0x10_64;
                            v34 = *(uint64_u *)(v33 + 536);
                            *(uint128_u *)local_118 = 0;
                            local_108 = 0;
                            *(float_u *)&local_138[8] = f32_max_x86(v32, 0.0f);
                            *(uint32_u *)&local_138[12] = this->f0x360_32;
                            *(uint64_u *)local_f8 = local_a8;
                            ((fn_t)v34)(v27, sub_1403a9c70(v27, v30, 0), local_138, 0) /* likely */;
                            v1->f0x8_64 = (uint64_t)v27;
                        }
                        a3 = (struct s_1407953d0_1 *)shadow_2;
                    }
                }
            }
        }
        v35 = v1->f0x1c_f32 * a2->f0x0_f32;
        if (!(0.08f > (a2->f0x4_f32 * v1->f0x20_f32 + v35 + a2->f0x8_f32 * v1->f0x24_f32) * -1.0f)) {
            v36 = (uint128_t)as_u32(v35);
        } else {
            v37 = a4->f0x0_f32;
            v38 = a4->f0x4_f32;
            v39 = a4->f0x8_f32;
            v40 = v37 * v37;
            if (!((v38 * v38 + v40 + v39 * v39) * v1->f0x28_f32 > 144.0f)) {
                v36 = (uint128_t)as_u32(v40);
            } else {
                v41 = (struct s_140838700_33 *)v1->f0x8_64;
                if (v41 == NULL || (v41->f0xf8_32 & 0x40000) != 0) {
                    if (shadow_0 != 0) {
                        *(uint64_u *)local_118 = 0;
                        local_e8 = 0;
                        local_e0 = 0;
                        local_d4 = 0;
                        v42 = *(ptr_u *)&g_1424ffc98;
                        *(uint128_u *)local_138 = 0;
                        *(uint128_u *)local_128 = 0;
                        *(uint32_u *)&local_118[8] = 0x3f800000;
                        *(uint32_u *)&local_118[12] = 0xffffffff;
                        local_108 = 0;
                        *(uint128_u *)local_f8 = 0;
                        local_d8 = 0xffffffff;
                        sub_140735830(v42, this, &local_148, (void *)this + 156, 0, local_138);
                    }
                    v43 = 1.0f - v1->f0x28_f32;
                    v44 = (void *)(uint64_t)this->vt;
                    local_178 = (uint64_t)v1;
                    v45 = v43 * a4->f0x0_f32;
                    v46 = v43 * a4->f0x4_f32;
                    v47 = v43 * a4->f0x8_f32;
                    *(float_u *)local_158 = v45;
                    *(float_u *)&local_158[4] = v46;
                    local_150 = as_u32(v47);
                    v14 = ((struct class_141c20438_vtbl *)v44)->vf133(this, insert128(0x3f800000, as_u32(v45), 0, 32), insert128(0x3f800000, as_u32(v46), 0, 32), a3, local_158) /* likely */;
                    return v14;
                }
                v36 = (uint128_t)as_u32(v40);
            }
        }
        v14 = this->vt->vf124(this, v36, v1) /* likely */;
        if (this->f0xc9_8 == 2) {
            return v14;
        }
        v1->f0x24_32 = 0;
        v48 = v1->f0x1c_f32;
        v49 = v1->f0x20_f32;
        v50 = v49 * v49 + v48 * v48 + 0.0f;
        if (f32_unordered(v50, 1.0f) || f32_lessgreater(v50, 1.0f)) {
            if (!(1e-8f > v50)) {
                v51 = 1.0f / f32_sqrt(v50);
                v52 = ((uint64_t)as_u32(v49 * v51) << 32) | as_u32(v48 * v51);
                v14 = (uint64_t)as_u32(v51 * 0.0f);
            } else {
                v52 = 0;
                v14 = 0;
            }
        } else {
            v52 = v1->f0x1c_64;
            v14 = 0;
        }
        v1->f0x1c_64 = v52;
        v53 = 1.0f - v1->f0x28_f32;
        v1->f0x24_32 = v14;
        v54 = a4->f0x0_f32;
        v55 = a4->f0x4_f32;
        v56 = v1->f0x1c_f32;
        v57 = v1->f0x20_f32;
        v58 = v1->f0x24_f32;
        local_150 = v14;
        *(uint64_u *)local_158 = v52;
        v59 = v57 * v55 + v56 * v54 + v58 * a4->f0x8_f32;
        v60 = (v54 - v59 * v56) * v53;
        v61 = a4->f0x8_f32 - v59 * v58;
        local_168 = as_u32(v60);
        v62 = (v55 - v59 * v57) * v53;
        local_164 = as_u32(v62);
        v63 = v61 * v53;
        local_160 = as_u32(v63);
        if (!(v62 * v55 + v60 * v54 + v63 * a4->f0x8_f32 >= 0.0f)) {
            v23 = 0;
        } else {
            v64 = (void *)this + 156;
            v14 = sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_168, v64, 0, v1);
            if (!(1.0f > v1->f0x28_f32)) {
                v23 = 0;
            } else {
                v14 = this->vt->vf124(this, v1) /* likely */;
                if (this->f0xc9_8 == 2) {
                    return v14;
                }
                sub_1407953d0(this, a3, &local_168, (void *)v1 + 28, local_158, v1->f0x28_32);
                v14 = sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_168, v64, 0, v1);
                v23 = 0;
            }
        }
    }
    if (shadow_0 == 0) {
        return v14;
    }
    v14 = sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_148, (void *)this + 156, v23, v1);
    return v14;
}
