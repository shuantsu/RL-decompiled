/* class_141a62048::vf1 @ 0x1402a1a10
 * name: class_141a62048::vf1 (vtable); C name class_141a62048__vf1
 * 1421 bytes, 36 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a1af5 sub_140272730
 *   0x1402a1b8f sub_140272730
 *   0x1402a1bdf (indirect)
 *   0x1402a1bf4 (indirect)
 *   0x1402a1c34 sqrtf (import)
 *   0x1402a1c70 sqrtf (import)
 *   0x1402a1ccc sqrtf (import)
 *   0x1402a1d10 sub_1402a5210
 *   0x1402a1dc7 (indirect)
 *   0x1402a1e55 sub_1402aab60
 *   0x1402a1e76 sub_1402aab60
 *   0x1402a1ea2 (indirect)
 *   0x1402a1eae (indirect)
 *   0x1402a1ed1 sub_1402a5210
 *   0x1402a1f3a (indirect)
 *   0x1402a1f4a __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x141a62068 g_141a62068 stored
 * class: class_141a62048 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a62048 vtable_141a62048 [code]
 * interface:
 *   signature: i8@rax class_141a62048__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a1a10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1a10_3) == 60, "");

struct s_1402a1a10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1a10_2) == 60, "");

struct s_1402a1a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1a10_1) == 60, "");

struct class_141a62048; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_1402a1a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1a10_32) == 60, "");

struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb8_64, f0xc0_32 */

// 0x1402a1a10 class_141a62048__vf1 (1421 bytes)
// likely: the result (heuristic)
int8_t class_141a62048__vf1(struct class_141a62048 *this, struct s_1402a1a10_1 *a2, struct s_1402a1a10_2 *a3, struct s_1402a1a10_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402a1a10_32 *v1;
    struct class_141a60ec0 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v35, v37, v39, v41, v45;
    void *v17, *v19, *v43, *v44, *v46, *v47;
    uint128_t v18, v20, v22, v26, v34, v36, v38, v40;
    uint32_t v42;
    uint64_t v48;
    int32_t v49;
    uint32_t local_278;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint64_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint8_t local_1b4;
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint8_t local_174;
    uint8_t local_168[48];
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = (struct s_1402a1a10_32 *)a5;
    v2 = (struct class_141a60ec0 *)a6;
    v3 = a3->f0x38_f32 - a2->f0x38_f32;
    local_244 = as_u32(v3);
    v4 = a3->f0x34_f32 - a2->f0x34_f32;
    local_240 = as_u32(v4);
    v5 = a3->f0x30_f32 - a2->f0x30_f32;
    local_23c = as_u32(v5);
    local_228 = as_u32(v5);
    local_224 = as_u32(v4);
    local_220 = as_u32(v3);
    local_21c = 0;
    sub_140272730(a2, a3, &local_258, &local_278);
    v6 = as_f32(local_278);
    v7 = as_f32(local_250) * v6;
    v8 = as_f32(local_254) * v6;
    v9 = as_f32(local_258) * v6;
    local_238 = as_u32(v9);
    local_234 = as_u32(v8);
    local_230 = as_u32(v7);
    local_22c = 0;
    v10 = v1->f0x38_f32 - a4->f0x38_f32;
    v11 = v1->f0x34_f32 - a4->f0x34_f32;
    v12 = v1->f0x30_f32 - a4->f0x30_f32;
    local_258 = as_u32(v12);
    local_254 = as_u32(v11);
    local_250 = as_u32(v10);
    local_24c = 0;
    sub_140272730(a4, v1, &local_268, &local_278);
    v13 = as_f32(local_278);
    v14 = as_f32(local_260) * v13;
    v15 = as_f32(local_264) * v13;
    v16 = as_f32(local_268) * v13;
    local_268 = as_u32(v16);
    local_264 = as_u32(v15);
    local_260 = as_u32(v14);
    local_25c = 0;
    v17 = (void *)this->f0x18_64;
    v18 = VCALL(v17, 4)(v17) /* likely */;
    local_248 = v18;
    v19 = (void *)this->f0x20_64;
    if (v19 == NULL) {
        local_278 = 0;
    } else {
        v20 = VCALL(v19, 4)(v19) /* likely */;
        local_278 = v20;
    }
    v21 = v9 * v9 + v8 * v8 + v7 * v7;
    if (0.0f > v21) {
        v22 = sqrtf(v21) /* likely */;
        v23 = as_f32((uint32_t)v22);
    } else {
        v23 = f32_sqrt(v21);
    }
    v24 = v23 * as_f32(local_248);
    v25 = v16 * v16 + v15 * v15 + v14 * v14;
    if (0.0f > v25) {
        v26 = sqrtf(v25) /* likely */;
        v27 = as_f32((uint32_t)v26);
    } else {
        v27 = f32_sqrt(v25);
    }
    v28 = v24 + v27 * as_f32(local_278);
    v29 = v10 - as_f32(local_244);
    v30 = v11 - as_f32(local_240);
    v31 = v12 - as_f32(local_23c);
    v32 = v29 * v29;
    v33 = v31 * v31 + v30 * v30 + v32;
    if (0.0f > v33) {
        v34 = sqrtf(v33, v32) /* likely */;
    } else {
        v34 = (uint128_t)as_u32(f32_sqrt(v33));
    }
    v35 = as_f32((uint32_t)v34) + v28;
    if (f32_unordered(v35, 0.0f) || f32_lessgreater(v35, 0.0f)) {
        local_1e8 = (uint64_t)&g_141a62068;
        local_1b8 = 0x5d5e0b6b;
        local_1b4 = 0;
        sub_1402a5210(this, a2, a4, &local_1e8);
        v36 = local_1c8;
        local_218 = v36;
        if (local_1b4 == 0) {
            return 0;
        }
        v37 = as_f32(local_1b8) + v2->f0xc0_f32;
        v38 = local_1d8;
        if (1.1920929e-7f >= v31 * as_f32((uint32_t)v38) + v30 * as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 5, 5)) + v29 * as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 2, 6, 6)) + v28) {
            return 0;
        }
        if (!(v37 > 0.001f)) {
            v39 = 0.0f;
        } else {
            v40 = 0;
            v41 = 0.0f;
            v42 = 0;
            do {
                v43 = (void *)v2->f0xb8_64;
                if (v43 != NULL) {
                    v44 = *(ptr_u *)v43;
                    local_208 = u128(0x3f800000, 0x3f8000003f800000);
                    VTCALL(v44, 3)(v43, &local_218, 0.2f, &local_208) /* likely */;
                }
                v45 = v31 * as_f32((uint32_t)v38) + v30 * as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 5, 5)) + v29 * as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 2, 6, 6)) + v28;
                if (1.1920929e-7f >= v45) {
                    return 0;
                }
                v39 = as_f32((uint32_t)v40) + v37 / v45;
                v40 = insert128(v40, as_u32(v39), 0, 32);
                if (v39 > 1.0f || 0.0f > v39 || v41 >= v39) {
                    return 0;
                }
                sub_1402aab60(a2, &local_228, &local_238, v40, local_168);
                sub_1402aab60(a4, &local_258, &local_268, v40, local_128);
                v46 = (void *)v2->f0xb8_64;
                if (v46 != NULL) {
                    v47 = *(ptr_u *)v46;
                    local_1f8 = 0x3f800000;
                    VTCALL(v47, 3)(v46, local_138, 0.2f, &local_1f8) /* likely */;
                }
                v2->vt->vf0_DumpTempAllocsToFile(v2, v40) /* likely */;
                local_1a8 = (uint64_t)&g_141a62068;
                local_178 = 0x5d5e0b6b;
                local_174 = 0;
                sub_1402a5210(this, local_168, local_128, &local_1a8);
                if (local_174 == 0) {
                    v48 = 0xffffffff;
                } else {
                    v37 = as_f32(local_178) + v2->f0xc0_f32;
                    v36 = local_188;
                    local_218 = v36;
                    v38 = local_198;
                    v49 = v42 + 1;
                    if (v49 <= 64) goto continue_1402a1f04;
                    v42 = v49;
                    v48 = 0xfffffffe;
                }
                v2->vt->vf2_DumpTempAllocsToFile(v2, v48, v42) /* likely */;
                return 0;
            continue_1402a1f04:
                v41 = v39;
                v42 = v49;
            } while (v37 > 0.001f);
        }
        v2->f0xb0_f32 = v39;
        *(uint128_u *)((void *)v2 + 144) = v38;
        *(uint128_u *)((void *)v2 + 160) = v36;
        return 1;
    }
    return 0;
}
