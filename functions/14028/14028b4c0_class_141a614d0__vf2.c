/* class_141a614d0::vf2 @ 0x14028b4c0
 * name: class_141a614d0::vf2 (vtable); C name class_141a614d0__vf2
 * 2016 bytes, 28 blocks, 427 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028b58d sub_14027a650
 *   0x14028bc08 (indirect)
 *   0x14028bc2f class_141a60eb0::~class_141a60eb0
 *   0x14028bc3d class_141a60eb0::~class_141a60eb0
 *   0x14028bc54 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a61688 g_141a61688 stored
 * class: class_141a614d0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a614d0 vtable_141a614d0 [code]
 * interface:
 *   signature: void class_141a614d0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028b4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64; /* struct s_14028b4c0_32 * */
    uint8_t _pad_0xd8[64];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b4c0_1) == 292, "");

struct class_141a614d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8 */

struct s_14028b4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028b4c0_32) == 12, "");

// 0x14028b4c0 class_141a614d0__vf2 (2016 bytes)
// likely: that there is no result (heuristic)
void class_141a614d0__vf2(struct class_141a614d0 *this, struct s_14028b4c0_1 *a2, struct s_14028b4c0_1 *a3)
{
    bool v1;
    struct s_14028b4c0_1 *v2, *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v66;
    struct s_14028b4c0_32 *v52;
    uint128_t v53;
    uint32_t v65;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint32_t local_288;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint8_t local_258[16];
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_d8;
    uint32_t local_d4;

    v1 = this->f0x10_8 != 0;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    v4 = v2->f0x88_f32 - v2->f0x48_f32;
    v5 = v2->f0x84_f32 - v2->f0x44_f32;
    v6 = v2->f0x80_f32 - v2->f0x40_f32;
    v7 = v2->f0x120_f32;
    if (v7 * v7 > v6 * v6 + v5 * v5 + v4 * v4) {
        return;
    }
    sub_14027a650((void *)v3 + 16, &local_248);
    v8 = v2->f0x44_f32;
    v9 = v2->f0x40_f32;
    v10 = v2->f0x48_f32;
    v11 = as_f32(local_228) * v9 + as_f32(local_224) * v8 + as_f32(local_220) * v10 + as_f32(local_210);
    local_268 = as_u32(v11);
    v12 = as_f32(local_238) * v9 + as_f32(local_234) * v8 + as_f32(local_230) * v10 + as_f32(local_214);
    local_274 = as_u32(v12);
    v13 = as_f32(local_240);
    *(float_u *)local_2a8 = as_f32(local_248) * v9 + as_f32(local_244) * v8 + v13 * v10 + as_f32(local_218);
    *(float_u *)&local_2a8[4] = v12;
    *(float_u *)&local_2a8[8] = v11;
    *(uint32_u *)&local_2a8[12] = 0;
    v14 = v2->f0x28_f32;
    v15 = v2->f0x18_f32;
    v16 = v2->f0x38_f32;
    v17 = v2->f0x24_f32;
    v18 = v2->f0x14_f32;
    v19 = v2->f0x34_f32;
    v20 = v2->f0x20_f32;
    v21 = v2->f0x10_f32;
    v22 = v2->f0x30_f32;
    *(float_u *)local_208 = as_f32(local_248) * v21 + as_f32(local_244) * v20 + v13 * v22;
    v23 = as_f32(local_248);
    *(float_u *)&local_208[4] = v23 * v18 + as_f32(local_244) * v17 + as_f32(local_240) * v19;
    *(float_u *)&local_208[8] = v23 * v15 + as_f32(local_244) * v14 + as_f32(local_240) * v16;
    *(uint32_u *)&local_208[12] = 0;
    v24 = as_f32(local_238);
    *(float_u *)local_1f8 = v24 * v21 + as_f32(local_234) * v20 + as_f32(local_230) * v22;
    *(float_u *)&local_1f8[4] = v24 * v18 + as_f32(local_234) * v17 + as_f32(local_230) * v19;
    *(float_u *)&local_1f8[8] = as_f32(local_238) * v15 + as_f32(local_234) * v14 + as_f32(local_230) * v16;
    *(uint32_u *)&local_1f8[12] = 0;
    v25 = as_f32(local_224);
    v26 = as_f32(local_220);
    *(float_u *)local_1e8 = as_f32(local_228) * v21 + v25 * v20 + v26 * v22;
    v27 = as_f32(local_228);
    *(float_u *)&local_1e8[4] = v27 * v18 + v25 * v17 + v26 * v19;
    *(float_u *)&local_1e8[8] = v27 * v15 + v25 * v14 + v26 * v16;
    *(uint32_u *)&local_1e8[12] = 0;
    v28 = v2->f0x84_f32;
    v29 = v2->f0x80_f32;
    v30 = v2->f0x88_f32;
    v31 = v29 * v27 + v28 * v25 + v30 * v26 + as_f32(local_210);
    local_270 = as_u32(v31);
    v32 = v29 * as_f32(local_238) + v28 * as_f32(local_234) + v30 * as_f32(local_230) + as_f32(local_214);
    local_278 = as_u32(v32);
    v33 = as_f32(local_244);
    v34 = as_f32(local_240);
    v35 = v29 * as_f32(local_248) + v28 * v33 + v30 * v34 + as_f32(local_218);
    local_288 = as_u32(v35);
    *(float_u *)local_258 = v35;
    *(float_u *)&local_258[4] = v32;
    *(float_u *)&local_258[8] = v31;
    *(uint32_u *)&local_258[12] = 0;
    v36 = v2->f0x58_f32;
    v37 = v2->f0x68_f32;
    v38 = v2->f0x78_f32;
    v39 = v2->f0x54_f32;
    v40 = v2->f0x64_f32;
    v41 = v2->f0x74_f32;
    v42 = v2->f0x60_f32;
    v43 = v2->f0x50_f32;
    v44 = v2->f0x70_f32;
    v45 = as_f32(local_248);
    *(float_u *)local_1d8 = v45 * v43 + v33 * v42 + v34 * v44;
    *(float_u *)&local_1d8[4] = v40 * v33 + v39 * v45 + v34 * v41;
    *(float_u *)&local_1d8[8] = v37 * v33 + v36 * v45 + v38 * v34;
    *(uint32_u *)&local_1d8[12] = 0;
    v46 = as_f32(local_238);
    v47 = as_f32(local_234);
    v48 = as_f32(local_230);
    *(float_u *)local_1c8 = v46 * v43 + v47 * v42 + v48 * v44;
    *(float_u *)&local_1c8[4] = v40 * v47 + v39 * v46 + v48 * v41;
    *(float_u *)&local_1c8[8] = v37 * v47 + v36 * v46 + v38 * v48;
    *(uint32_u *)&local_1c8[12] = 0;
    v49 = as_f32(local_228);
    v50 = as_f32(local_224);
    v51 = as_f32(local_220);
    *(float_u *)local_1b8 = v49 * v43 + v50 * v42 + v51 * v44;
    *(float_u *)&local_1b8[4] = v40 * v50 + v39 * v49 + v51 * v41;
    *(float_u *)&local_1b8[8] = v37 * v50 + v36 * v49 + v38 * v51;
    *(uint32_u *)&local_1b8[12] = 0;
    v52 = (struct s_14028b4c0_32 *)v3->f0xd0_64;
    if (v52->f0x8_32 - 21 > 8) {
        return;
    }
    v53 = *(uint128_u *)local_2a8;
    *(uint128_u *)local_298 = v53;
    v54 = as_f32(local_288);
    v55 = *(float_u *)local_2a8;
    if (!(v55 > v54)) {
        v56 = *(float_u *)local_298;
    } else {
        v56 = v54;
    }
    v57 = as_f32(local_278);
    if (!(as_f32(local_274) > v57)) {
        v58 = *(float_u *)&local_298[4];
    } else {
        v58 = v57;
    }
    v59 = as_f32(local_270);
    if (!(as_f32(local_268) > v59)) {
        v60 = *(float_u *)&local_298[8];
    } else {
        v60 = v59;
    }
    if (*(float_u *)&local_298[12] > 0.0f) {
        *(uint32_u *)&local_298[12] = 0;
    }
    *(uint128_u *)local_2a8 = v53;
    if (!(v54 > v55)) {
        v54 = *(float_u *)local_2a8;
    }
    v61 = *(float_u *)&local_2a8[4];
    if (!(v57 > v61)) {
        v62 = v61;
    } else {
        v62 = v57;
    }
    v63 = *(float_u *)&local_2a8[8];
    if (v59 > v63) {
        v63 = v59;
    }
    if (0.0f > *(float_u *)&local_2a8[12]) {
        *(uint32_u *)&local_2a8[12] = 0;
    }
    v64 = v2->f0x11c_f32;
    *(float_u *)local_298 = v56 - v64;
    *(float_u *)&local_298[4] = v58 - v64;
    *(float_u *)&local_298[8] = v60 - v64;
    *(float_u *)local_2a8 = v54 + v64;
    *(float_u *)&local_2a8[4] = v62 + v64;
    *(float_u *)&local_2a8[8] = v63 + v64;
    local_1a8 = (uint64_t)&g_141a61688;
    local_198 = *(uint128_u *)local_208;
    local_188 = *(uint128_u *)local_1f8;
    local_178 = *(uint128_u *)local_1e8;
    local_168 = v53;
    local_158 = *(uint128_u *)local_1d8;
    local_148 = *(uint128_u *)local_1c8;
    local_138 = *(uint128_u *)local_1b8;
    local_128 = *(uint128_u *)local_258;
    local_d8 = as_u32(v64);
    v65 = v2->f0x118_32;
    local_d4 = v65;
    if (v52 == NULL) {
        v66 = as_f32(v65);
    } else {
        VCALL(v52, 16)(v52, &local_1a8, local_298, local_2a8) /* likely */;
        v66 = as_f32(local_d4);
    }
    if (v2->f0x118_f32 > v66) {
        v2->f0x118_f32 = v66;
        class_141a60eb0__dtor((struct class_141a60eb0 *)&local_1a8);
        return;
    }
    class_141a60eb0__dtor((struct class_141a60eb0 *)&local_1a8);
    return;
}
