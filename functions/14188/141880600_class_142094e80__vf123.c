/* class_142094e80::vf123 @ 0x141880600
 * name: class_142094e80::vf123 (vtable); C name class_142094e80__vf123
 * 1990 bytes, 4 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188062d class_1420931d0::vf123
 *   0x1418806a9 sub_14186eea0
 *   0x1418806b7 sub_1417bd9d0
 *   0x1418806f2 sub_1417bd820
 *   0x141880832 sub_14180a360
 *   0x1418808d4 sub_14180a360
 *   0x141880972 sub_14180a360
 *   0x141880a10 sub_14180a360
 *   0x141880ad0 sub_14180ae20
 *   0x141880b6a sub_14180ae20
 *   0x141880bf5 sub_14180ae20
 *   0x141880c86 sub_14180ae20
 *   0x141880d10 sub_14180ae20
 *   0x141880d4c sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255ac3c g_14255ac3c read 4
 * class: class_142094e80 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: void class_142094e80__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_141880600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141880600_32) == 36, "");

// 0x141880600 class_142094e80__vf123 (1990 bytes)
// likely: that there is no result (heuristic)
void class_142094e80__vf123(struct class_142094e80 *this, struct s_14180ae20_0 *a2)
{
    uint64_t v1, v22;
    struct s_141880600_32 *v2;
    float v3, v4, v5, v7, v8, v12, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    uint128_t v6, v9, v10, v11, v13, v14, v19;
    uint32_t v15, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x1a8_8 & 8) != 0) {
        class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
        if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
            v1 = sub_14186eea0(this);
            sub_1417bd9d0(this, &local_128);
            *(uint64_u *)local_198 = 0x3f800000;
            *(uint64_u *)&local_198[8] = 0;
            *(uint64_u *)local_170 = 0;
            local_174 = 0;
            *(uint64_u *)local_188 = 0x3f800000;
            *(uint64_u *)&local_188[8] = 0;
            local_178 = 0x3f800000;
            v2 = (struct s_141880600_32 *)sub_1417bd820(this);
            v3 = this->f0x1d8_f32;
            v4 = as_f32(local_11c);
            v5 = as_f32(local_118);
            v6 = *(uint128_u *)v2;
            v7 = as_f32(local_114);
            v8 = as_f32(local_128);
            v9 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
            *(uint128_u *)local_198 = v6;
            v10 = *(uint128_u *)((void *)v2 + 16);
            v11 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
            v12 = as_f32((uint32_t)v9) * v3;
            v13 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
            v14 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
            *(uint128_u *)local_188 = v10;
            v15 = v2->f0x20_32;
            *(uint128_u *)local_d8 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
            *(uint128_u *)local_f8 = v10;
            local_178 = v15;
            v16 = as_f32((uint32_t)v13) * v3;
            v17 = as_f32(local_178);
            v18 = as_f32((uint32_t)v6) * v3;
            v19 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
            shadow_0 = as_u32(v17);
            *(uint128_u *)local_138 = v9;
            local_108 = v13;
            local_c8 = v11;
            local_e8 = v19;
            *(uint128_u *)local_148 = v6;
            local_160 = as_u32(v4 + v18);
            local_15c = as_u32(v5 + v12);
            local_b8 = v14;
            local_158 = as_u32(v7 + v16);
            v20 = as_f32(local_124);
            v21 = as_f32(local_120);
            v22 = (uint32_t)v1;
            local_154 = as_u32(v8 + v18);
            local_150 = as_u32(v20 + v12);
            local_14c = as_u32(v21 + v16);
            sub_14180a360(a2, &local_154, &local_160, v22);
            v23 = this->f0x1d8_f32;
            v24 = as_f32((uint32_t)local_108) * v23;
            v25 = v5 - *(float_u *)local_138 * v23;
            v26 = *(float_u *)local_138 * v23;
            local_154 = as_u32(v4 - v23 * *(float_u *)local_148);
            v27 = as_f32((uint32_t)local_108);
            local_150 = as_u32(v25);
            v28 = v23 * *(float_u *)local_148;
            local_14c = as_u32(v7 - v24);
            local_160 = as_u32(v8 - v28);
            local_15c = as_u32(v20 - v26);
            local_158 = as_u32(v21 - v27 * v23);
            sub_14180a360(a2, &local_160, &local_154, v22);
            v29 = this->f0x1d8_f32;
            v30 = as_f32((uint32_t)v19) * v29;
            v31 = as_f32((uint32_t)v14) * v29;
            v32 = v17 * v29;
            local_154 = as_u32(v4 + v30);
            local_150 = as_u32(v5 + v31);
            local_14c = as_u32(v7 + v32);
            local_160 = as_u32(v8 + v30);
            local_15c = as_u32(v20 + v31);
            local_158 = as_u32(v21 + v32);
            sub_14180a360(a2, &local_160, &local_154, v22);
            v33 = this->f0x1d8_f32;
            v34 = as_f32((uint32_t)v19) * v33;
            v35 = as_f32((uint32_t)v14) * v33;
            v36 = v17 * v33;
            local_154 = as_u32(v4 - v34);
            local_150 = as_u32(v5 - v35);
            local_14c = as_u32(v7 - v36);
            local_160 = as_u32(v8 - v34);
            local_15c = as_u32(v20 - v35);
            local_158 = as_u32(v21 - v36);
            sub_14180a360(a2, &local_160, &local_154, v22);
            v37 = *(uint32_u *)local_f8;
            v38 = *(uint32_u *)local_d8;
            v39 = *(uint32_u *)local_148;
            v40 = *(uint32_u *)local_138;
            v41 = local_108;
            *(uint32_u *)&local_198[8] = local_e8;
            *(uint32_u *)&local_188[4] = local_b8;
            local_178 = shadow_0;
            v42 = this->f0x1d8_32;
            v43 = (uint32_t)v11 ^ 0x80000000;
            *(uint32_u *)local_198 = v43;
            v44 = v37 ^ 0x80000000;
            *(uint32_u *)&local_198[12] = v44;
            v45 = v38 ^ 0x80000000;
            *(uint32_u *)&local_188[8] = v45;
            v46 = v39 ^ 0x80000000;
            *(uint32_u *)&local_198[4] = v46;
            v47 = v40 ^ 0x80000000;
            *(uint32_u *)local_188 = v47;
            v48 = v41 ^ 0x80000000;
            *(uint32_u *)&local_188[12] = v48;
            local_174 = as_u32(v8);
            *(float_u *)local_170 = v20;
            *(float_u *)&local_170[4] = v21;
            sub_14180ae20(a2, 20, local_198, v22, v42, 1);
            *(uint32_u *)local_198 = local_c8;
            *(uint32_u *)&local_198[12] = *(uint128_u *)local_f8;
            *(uint32_u *)&local_188[8] = *(uint128_u *)local_d8;
            *(uint32_u *)&local_198[8] = local_e8;
            local_174 = local_11c;
            v49 = this->f0x1d8_32;
            *(uint32_u *)&local_198[4] = v46;
            v50 = local_b8;
            *(uint32_u *)local_188 = v47;
            v51 = local_118;
            *(uint32_u *)&local_188[12] = v48;
            v52 = shadow_0;
            *(uint32_u *)&local_188[4] = v50;
            local_178 = v52;
            *(uint32_u *)local_170 = v51;
            *(float_u *)&local_170[4] = v7;
            sub_14180ae20(a2, 20, local_198, v22, v49, 1);
            v53 = *(uint128_u *)local_148;
            *(uint32_u *)&local_198[12] = v44;
            v54 = local_e8;
            *(uint32_u *)&local_198[8] = v53;
            *(uint32_u *)&local_188[4] = *(uint128_u *)local_138;
            v55 = this->f0x1d8_32;
            *(uint32_u *)&local_188[8] = v45;
            v56 = local_108;
            *(uint32_u *)local_198 = v43;
            *(uint32_u *)&local_198[4] = v54;
            *(uint32_u *)local_188 = v50;
            *(uint32_u *)&local_188[12] = v52;
            local_178 = v56;
            local_174 = as_u32(v8);
            *(float_u *)local_170 = v20;
            *(float_u *)&local_170[4] = v21;
            sub_14180ae20(a2, 20, local_198, v22, v55, 1);
            v57 = *(uint128_u *)local_d8;
            *(uint32_u *)local_198 = local_c8;
            v58 = *(uint128_u *)local_f8;
            local_178 = v56;
            v59 = local_11c;
            *(uint32_u *)&local_198[12] = v58;
            v60 = *(uint128_u *)local_148;
            *(uint32_u *)&local_188[8] = v57;
            *(uint32_u *)&local_198[8] = v60;
            *(uint32_u *)&local_188[4] = *(uint128_u *)local_138;
            v61 = this->f0x1d8_32;
            *(uint32_u *)&local_198[4] = v54;
            *(uint32_u *)local_188 = v50;
            *(uint32_u *)&local_188[12] = v52;
            local_174 = v59;
            *(uint32_u *)local_170 = v51;
            *(float_u *)&local_170[4] = v7;
            sub_14180ae20(a2, 20, local_198, v22, v61, 1);
            v62 = *(uint128_u *)local_148;
            *(uint32_u *)local_198 = v54;
            *(uint32_u *)&local_198[4] = v62;
            v63 = *(uint128_u *)local_138;
            *(uint32_u *)&local_198[12] = v50;
            *(uint32_u *)&local_188[8] = v52;
            v64 = local_108;
            *(uint32_u *)local_188 = v63;
            *(uint32_u *)&local_198[8] = local_c8;
            v65 = *(uint128_u *)local_f8;
            *(uint32_u *)&local_188[12] = v64;
            *(uint32_u *)&local_188[4] = v65;
            v66 = this->f0x1d8_32;
            local_178 = v57;
            local_174 = as_u32(v8);
            *(float_u *)local_170 = v20;
            *(float_u *)&local_170[4] = v21;
            sub_14180ae20(a2, 20, local_198, v22, v66, 0);
            v67 = this->f0x1d8_32;
            local_174 = v59;
            *(uint32_u *)local_170 = v51;
            *(float_u *)&local_170[4] = v7;
            sub_14180ae20(a2, 20, local_198, v22, v67, 0);
        }
    }
    return;
}
