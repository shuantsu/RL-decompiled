/* class_1420107d0::vf13 @ 0x1413d1110
 * name: class_1420107d0::vf13 (vtable); C name class_1420107d0__vf13
 * 1145 bytes, 16 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d115f (indirect)
 *   0x1413d12cc cosf (import)
 *   0x1413d12d7 sinf (import)
 *   0x1413d1394 cosf (import)
 *   0x1413d139f sinf (import)
 *   0x1413d146b cosf (import)
 *   0x1413d1476 sinf (import)
 *   0x1413d14e5 sub_141360c20
 *   0x1413d14f6 sub_141360c20
 *   0x1413d150b sub_141360c20
 *   0x1413d151f sub_141360c20
 *   0x1413d1528 sub_1413cd180
 *   0x1413d1566 (indirect)
 *   0x1413d1573 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * globals:
 *   0x1422b5a60 g_1422b5a60 read 16
 *   0x1422b5a70 g_1422b5a70 read 16
 *   0x1422b5a80 g_1422b5a80 read 16
 * class: class_1420107d0 (slot 13, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 13 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 13 of 0x142010a78 vtable_142010a78 [code]
 *   slot 13 of 0x142010d80 vtable_142010d80 [code]
 *   slot 13 of 0x142011168 vtable_142011168 [code]
 *   slot 13 of 0x142011a40 vtable_142011a40 [code]
 *   slot 13 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 13 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 13 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 13 of 0x142052058 vtable_142052058 [code]
 *   slot 13 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 13 of 0x142052d08 vtable_142052d08 [code]
 *   slot 13 of 0x142053880 vtable_142053880 [code]
 *   slot 13 of 0x142053f30 vtable_142053f30 [code]
 *   slot 13 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf13(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf3e4, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf35 at 0x1413d03c2, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf27 at 0x1413d0483, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf37 at 0x1413d0902, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf29 at 0x1413d09be, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf25 at 0x1413d0c58, through class_1420107d0::vf13
 * virtual caller (likely): class_1420107d0::vf31 at 0x1413d0d15, through class_1420107d0::vf13
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1413d1110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1110_32) == 32, "");

struct s_1413d1110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1110_33) == 96, "");

// 0x1413d1110 class_1420107d0__vf13 (1145 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf13(struct class_1420107d0 *this)
{
    struct s_1413d1110_32 *v1;
    struct s_1413d1110_33 *v2;
    uint128_t v3, v4, v7, v9, v12, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v32, v33;
    uint32_t v5, v6, v17, v31;
    uint64_t v8, v10, v11;
    double v13, v20, v27;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    v1 = (struct s_1413d1110_32 *)this->vt->vf2(this) /* likely */;
    v2 = (struct s_1413d1110_33 *)this->f0x50_64;
    v3 = *(uint128_u *)&g_1422b5a80;
    v4 = *(uint128_u *)&g_1422b5a70;
    v5 = v1->f0xc_32;
    v6 = v1->f0x1c_32;
    v7 = *(uint128_u *)&g_1422b5a60;
    v8 = v_fconvert64to32x2((uint128_t)v2->f0x40_64);
    *(uint64_u *)&local_208[8] = 0;
    *(uint64_u *)local_228 = 0;
    *(uint64_u *)&local_228[8] = 0;
    *(uint64_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)&local_228[12] = v5;
    *(uint32_u *)&local_208[12] = v8;
    *(uint32_u *)&local_218[12] = v6;
    *(uint32_u *)local_228 = 0x3f800000;
    local_138 = *(uint128_u *)local_228;
    *(uint64_u *)local_208 = 0;
    *(uint32_u *)&local_218[4] = 0x3f800000;
    local_128 = *(uint128_u *)local_218;
    *(uint32_u *)&local_208[8] = 0x3f800000;
    local_118 = *(uint128_u *)local_208;
    *(uint64_u *)local_228 = 0;
    v9 = v2->f0x48_64;
    v10 = v_fconvert64to32x2((uint128_t)v2->f0x8_64);
    *(uint64_u *)local_218 = 0;
    *(uint64_u *)&local_208[8] = 0;
    *(uint64_u *)&local_228[8] = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint64_u *)local_208 = 0;
    *(float_u *)local_228 = as_f32((uint32_t)v10) / 100.0f;
    v11 = v_fconvert64to32x2((uint128_t)v2->f0x10_64);
    *(float_u *)&local_208[8] = as_f32((uint32_t)v_fconvert64to32x2(v9)) / 100.0f;
    *(float_u *)&local_218[4] = as_f32((uint32_t)v11) / 100.0f;
    v12 = *(uint128_u *)local_218;
    local_1f8 = *(uint128_u *)local_228;
    local_1d8 = *(uint128_u *)local_208;
    local_1e8 = v12;
    v13 = v2->f0x50_f64;
    if (f64_unordered(v13, 0.0) || f64_lessgreater(v13, 0.0)) {
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        *(uint64_u *)local_208 = 0;
        v14 = (uint128_t)as_u64(v13 * 3.141592653589793 / 180.0);
        *(uint64_u *)&local_208[8] = 0;
        v15 = v_fconvert64to32x2(v14);
        v16 = cosf(v15, v14, 100.0f) /* likely */;
        v17 = (uint32_t)sinf(v15) /* likely */;
        *(uint32_u *)&local_208[4] = v17;
        *(uint32_u *)&local_218[8] = v17 ^ 0x80000000;
        *(uint32_u *)&local_218[4] = v16;
        *(uint32_u *)&local_208[8] = v16;
        *(uint64_u *)local_228 = 0x3f800000;
        *(uint32_u *)local_218 = 0;
        *(uint32_u *)local_208 = 0;
        *(uint32_u *)&local_228[8] = 0;
    } else {
        *(uint128_u *)local_228 = v7;
        *(uint128_u *)local_218 = v4;
        *(uint128_u *)local_208 = v3;
    }
    v18 = *(uint128_u *)local_218;
    local_1c8 = *(uint128_u *)local_228;
    v19 = *(uint128_u *)local_208;
    local_1b8 = v18;
    local_1a8 = v19;
    v20 = v2->f0x58_f64;
    if (f64_unordered(v20, 0.0) || f64_lessgreater(v20, 0.0)) {
        *(uint64_u *)local_228 = 0;
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        v21 = (uint128_t)as_u64(v20 * 3.141592653589793 / 180.0);
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0;
        v22 = v_fconvert64to32x2(v21);
        v23 = cosf(v22, v21) /* likely */;
        v24 = sinf(v22) /* likely */;
        *(uint32_u *)local_228 = v23;
        *(uint32_u *)local_208 = (uint32_t)v24 ^ 0x80000000;
        *(uint32_u *)&local_228[8] = v24;
        *(uint32_u *)&local_208[8] = v23;
        *(uint32_u *)local_218 = 0;
        *(uint32_u *)&local_228[4] = 0;
        *(uint64_u *)&local_218[4] = 0x3f800000;
        *(uint32_u *)&local_208[4] = 0;
    } else {
        *(uint128_u *)local_228 = v7;
        *(uint128_u *)local_218 = v4;
        *(uint128_u *)local_208 = v3;
    }
    v25 = *(uint128_u *)local_218;
    local_198 = *(uint128_u *)local_228;
    v26 = *(uint128_u *)local_208;
    local_188 = v25;
    local_178 = v26;
    v27 = v2->f0x18_f64;
    if (f64_unordered(v27, 0.0) || f64_lessgreater(v27, 0.0)) {
        *(uint64_u *)local_228 = 0;
        *(uint64_u *)&local_228[8] = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0;
        v28 = (uint128_t)as_u64(v27 * 3.141592653589793 / 180.0);
        *(uint64_u *)&local_208[8] = 0;
        v29 = v_fconvert64to32x2(v28);
        v30 = cosf(v29, v28) /* likely */;
        v31 = (uint32_t)sinf(v29) /* likely */;
        *(uint32_u *)local_218 = v31;
        *(uint32_u *)&local_228[4] = v31 ^ 0x80000000;
        *(uint32_u *)local_228 = v30;
        *(uint32_u *)&local_218[4] = v30;
        *(uint64_u *)local_208 = 0;
        *(uint32_u *)&local_228[8] = 0;
        *(uint32_u *)&local_218[8] = 0;
        *(uint32_u *)&local_208[8] = 0x3f800000;
    } else {
        *(uint128_u *)local_228 = v7;
        *(uint128_u *)local_218 = v4;
        *(uint128_u *)local_208 = v3;
    }
    v32 = *(uint128_u *)local_218;
    local_168 = *(uint128_u *)local_228;
    v33 = *(uint128_u *)local_208;
    local_158 = v32;
    local_148 = v33;
    sub_141360c20(local_228, &local_1c8, &local_1f8);
    sub_141360c20(local_d8, &local_168, &local_198);
    sub_141360c20(local_a8, local_d8, local_228);
    sub_141360c20(local_108, &local_138, local_a8);
    if ((uint8_t)sub_1413cd180(local_108) != 0) {
        this->vt->vf5(this, local_108) /* likely */;
    }
    return;
}
