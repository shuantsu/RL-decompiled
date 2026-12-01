/* class_141cdf598::vf111 @ 0x14098bb90
 * name: class_141cdf598::vf111 (vtable); C name class_141cdf598__vf111
 * 1143 bytes, 30 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098bbea class_141b842f8::vf111
 *   0x14098bc42 sub_140983f60
 *   0x14098bc4e sub_140983f60
 *   0x14098bd73 sub_140983f60
 *   0x14098bd9e sub_140979080
 *   0x14098bdd2 (indirect)
 *   0x14098be1a (indirect)
 *   0x14098bf1b sub_140983f60
 *   0x14098bf46 sub_140979080
 *   0x14098bf7a (indirect)
 *   0x14098bfc2 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141cdf598 (slot 111, overrides class_141b842f8::vf111; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 111 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 111 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 111 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 111 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 111 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 111 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 111 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf111(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098bb90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_2) == 12, "");

struct s_14098bb90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_1) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x4fc_8, f0x5a0_64, f0x640_32, f0x680_64, f0x68c_8, f0x6b8_32 */

struct s_14098bb90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_32) == 12, "");

struct s_14098bb90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_33) == 12, "");

struct s_14098bb90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_34) == 12, "");

struct s_14098bb90_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098bb90_35) == 12, "");

// 0x14098bb90 class_141cdf598__vf111 (1143 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf111(struct class_141cdf598 *this, struct s_14098bb90_1 *a2, struct s_14098bb90_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v9, v18, v23, v35, v40;
    float v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v21, v24, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v38, v41, v42;
    void *v8, *v22, *v26, *v39;
    struct s_14098bb90_32 *v19;
    struct s_14098bb90_33 *v20;
    struct s_14098bb90_34 *v36;
    struct s_14098bb90_35 *v37;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a3->f0x8_32;
    *(uint64_u *)local_b8 = a3->f0x0_64;
    v3 = a2->f0x0_64;
    local_b0 = v2;
    v4 = a2->f0x8_32;
    *(uint64_u *)local_d8 = v3;
    local_d0 = v4;
    class_141b842f8__vf111((struct class_141b842f8 *)this, local_d8, local_b8, a4, v1) /* likely */;
    v5 = a3->f0x0_f32;
    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
        v6 = a3->f0x4_f32;
        if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
            v7 = a3->f0x8_f32;
            if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                return;
            }
        }
    }
    sub_140983f60(&local_c8, a2);
    sub_140983f60(local_a8, a3);
    v8 = (void *)this->f0x5a0_64;
    v9 = v1 != 0;
    if (v8 != NULL) {
        if ((this->f0x4fc_8 & 1) != 0) {
            v10 = a2->f0x0_f32;
            v11 = a2->f0x8_f32;
            v12 = a2->f0x4_f32;
            v13 = v12 * v12 + v10 * v10 + v11 * v11;
            if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
                if (!(1e-8f > v13)) {
                    v14 = 1.0f / f32_sqrt(v13);
                    v15 = v14 * a2->f0x4_f32;
                    *(float_u *)&local_d8[4] = v15;
                    v16 = v14 * v11;
                    v17 = v14 * v10;
                } else {
                    *(uint32_u *)&local_d8[4] = 0;
                    v16 = 0.0f;
                    v17 = 0.0f;
                    v15 = 0.0f;
                }
                local_d0 = as_u32(v16);
                *(float_u *)local_d8 = v17;
            } else {
                v16 = a2->f0x8_f32;
                v18 = a2->f0x0_64;
                *(uint64_u *)local_d8 = v18;
                v17 = *(float_u *)local_d8;
                local_d0 = as_u32(v16);
                v15 = as_f32((uint32_t)(v18 >> 32));
            }
            *(float_u *)local_b8 = a3->f0x0_f32 - v17 * 10.0f;
            *(float_u *)&local_b8[4] = a3->f0x4_f32 - v15 * 10.0f;
            local_b0 = as_u32(a3->f0x8_f32 - v16 * 10.0f);
            v19 = (struct s_14098bb90_32 *)sub_140983f60(local_98, local_b8);
            local_78 = v19->f0x0_32;
            local_74 = v19->f0x4_32;
            local_70 = v19->f0x8_32;
            v20 = (struct s_14098bb90_33 *)sub_140979080(local_98, local_d8);
            local_6c = v20->f0x0_32;
            local_68 = v20->f0x4_32;
            local_64 = v20->f0x8_32;
            if ((uint8_t)VCALL(v8, 42)(v8, &local_78, local_88, &shadow_1) /* likely */ != 0) {
                v21 = this->f0x640_f32;
                v22 = *(ptr_u *)v8;
                v23 = shadow_1;
                v24 = v21 * as_f32(local_c4);
                v25 = v21 * as_f32(local_c0);
                *(float_u *)local_b8 = v21 * as_f32(local_c8);
                *(float_u *)&local_b8[4] = v24;
                local_b0 = as_u32(v25);
                VTCALL(v22, 97)(v8, local_b8, v23, v9 + 1) /* likely */;
            }
        }
    }
    v26 = (void *)this->f0x680_64;
    if (v26 == NULL) {
        return;
    }
    if ((this->f0x68c_8 & 1) == 0) {
        return;
    }
    v27 = a2->f0x0_f32;
    v28 = a2->f0x4_f32;
    v29 = a2->f0x8_f32;
    v30 = v28 * v28 + v27 * v27 + v29 * v29;
    if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
        if (!(1e-8f > v30)) {
            v31 = 1.0f / f32_sqrt(v30);
            v32 = v31 * v28;
            *(float_u *)&local_d8[4] = v32;
            v33 = v31 * v29;
            v34 = v31 * v27;
        } else {
            *(uint32_u *)&local_d8[4] = 0;
            v33 = 0.0f;
            v34 = 0.0f;
            v32 = 0.0f;
        }
        local_d0 = as_u32(v33);
        *(float_u *)local_d8 = v34;
    } else {
        v33 = a2->f0x8_f32;
        v35 = a2->f0x0_64;
        *(uint64_u *)local_d8 = v35;
        v34 = *(float_u *)local_d8;
        local_d0 = as_u32(v33);
        v32 = as_f32((uint32_t)(v35 >> 32));
    }
    *(float_u *)local_b8 = a3->f0x0_f32 - v34 * 10.0f;
    *(float_u *)&local_b8[4] = a3->f0x4_f32 - v32 * 10.0f;
    local_b0 = as_u32(a3->f0x8_f32 - v33 * 10.0f);
    v36 = (struct s_14098bb90_34 *)sub_140983f60(local_88, local_b8);
    local_78 = v36->f0x0_32;
    local_74 = v36->f0x4_32;
    local_70 = v36->f0x8_32;
    v37 = (struct s_14098bb90_35 *)sub_140979080(local_88, local_d8);
    local_6c = v37->f0x0_32;
    local_68 = v37->f0x4_32;
    local_64 = v37->f0x8_32;
    if ((uint8_t)VCALL(v26, 33)(v26, &local_78, local_98, &shadow_1) /* likely */ != 0) {
        v38 = this->f0x6b8_f32;
        v39 = *(ptr_u *)v26;
        v40 = shadow_1;
        v41 = v38 * as_f32(local_c4);
        v42 = v38 * as_f32(local_c0);
        *(float_u *)local_b8 = v38 * as_f32(local_c8);
        *(float_u *)&local_b8[4] = v41;
        local_b0 = as_u32(v42);
        VTCALL(v39, 82)(v26, local_b8, v40, v9 + 1) /* likely */;
    }
    return;
}
