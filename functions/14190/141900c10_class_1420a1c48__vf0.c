/* class_1420a1c48::vf0 @ 0x141900c10
 * name: class_1420a1c48::vf0 (vtable); C name class_1420a1c48__vf0
 * 2154 bytes, 24 blocks, 444 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141900c68 (indirect)
 *   0x141900c7d (indirect)
 *   0x141900d6f sub_14180ace0
 *   0x141901030 sub_14180a360
 *   0x141901048 sub_14180a360
 *   0x141901060 sub_14180a360
 *   0x141901078 sub_14180a360
 *   0x1419010b0 sub_1417bd820
 *   0x141901132 sub_14180ace0
 *   0x141901142 (indirect)
 *   0x1419013c0 sub_14180ae20
 *   0x141901469 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255b220 g_14255b220 read 8
 * class: class_1420a1c48 (slot 0, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 0 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 0 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 0 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: i64@rax class_1420a1c48__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_64, f0xb0_32, f0xb4_32, f0xb8_8, f0x100_32, f0x104_32, f0x108_32, f0x10c_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct class_142076ac0; /* likely: a class, its layout is in types.h */

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_141900c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900c10_32) == 48, "");

struct s_141900c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900c10_33) == 136, "");

// 0x141900c10 class_1420a1c48__vf0 (2154 bytes)
// likely: the result (heuristic)
uint64_t class_1420a1c48__vf0(struct class_1420a1c48 *this, struct s_14180ae20_0 *a2)
{
    struct class_142076ac0 *v1;
    uint128_t v2, v5, v10, v12, v17, v18, v23, v24, v59;
    struct class_142076ac0 *v3;
    uint64_t v4;
    float v6, v8, v9, v13, v14, v15, v16, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52, v55, v60, v64,
        v65, v66, v67, v68, v72, v73, v74, v75, v76, v77, v79, v80, v81;
    void *v7, *v49;
    uint32_t v11, v46, v57, v61, v62, v63, v69, v70, v71, v78, v82;
    struct s_1417bd820_0 *v47;
    struct s_141900c10_32 *v48;
    int32_t v53, v56;
    bool v54, v58;
    uint8_t local_268[48];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    if ((this->f0xb8_8 & 1) == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_268;
    }
    v1 = *(ptr_u *)&g_14255b220;
    v2 = v1->vt->vf3(v1, 52) /* likely */;
    v3 = *(ptr_u *)&g_14255b220;
    v4 = v3->vt->vf3(v3, 9, /*out xmm0*/ &v5) /* likely */;
    v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v5);
    local_22c = as_u32(v6);
    if (!f32_lessgreater(v6, 0.0f)) {
        return v4;
    }
    v7 = (void *)this + 224;
    v8 = this->f0xb0_f32;
    local_188 = as_u32(v6 + v6);
    v9 = this->f0xb4_f32;
    local_190 = as_u32(v6);
    local_18c = as_u32(v6);
    local_e8 = 0xffff0000;
    local_e4 = 0xff00ff00;
    local_e0 = 0xff0000ff;
    sub_14180ace0(a2, (void *)this + 260, v7, &local_190, 0x3f800000, &local_e8);
    v10 = *(uint128_u *)((void *)this + 240);
    v11 = this->f0x100_32;
    v12 = *(uint128_u *)v7;
    *(uint32_u *)local_1a8 = v11;
    v13 = *(float_u *)local_1a8;
    local_230 = this->f0x104_32;
    local_238 = this->f0x108_32;
    v14 = v9 * -1.0f;
    v15 = v8 * -1.0f;
    local_234 = this->f0x10c_32;
    v16 = as_f32((uint32_t)v12) * v8;
    v17 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v18 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v19 = v13 * 0.0f;
    v20 = as_f32((uint32_t)v18) * v8;
    v21 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6)) * 0.0f;
    v22 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5)) * 0.0f;
    v23 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
    *(uint128_u *)local_168 = v23;
    v24 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    *(uint128_u *)local_1d8 = v10;
    *(uint128_u *)local_178 = v17;
    *(uint128_u *)local_118 = v18;
    *(uint128_u *)local_108 = v24;
    v25 = as_f32((uint32_t)v24) * v8;
    v26 = as_f32(local_238) + (as_f32((uint32_t)v10) * v9 + v20 + v22);
    v27 = as_f32(local_234);
    v28 = *(float_u *)local_1d8 * v14;
    local_208 = as_u32(as_f32(local_230) + (as_f32((uint32_t)v17) * v9 + v16 + v21));
    v29 = as_f32(local_230);
    local_204 = as_u32(v26);
    v30 = as_f32(local_238);
    v31 = *(float_u *)local_168 * v14;
    local_200 = as_u32(v27 + (as_f32((uint32_t)v23) * v9 + v25 + v19));
    v32 = as_f32(local_234);
    v33 = *(float_u *)local_178 * v14;
    local_228 = as_u32(v29 + (as_f32((uint32_t)v17) * v14 + v16 + v21));
    v34 = *(float_u *)local_1d8 * v14;
    v35 = *(float_u *)local_168 * v14;
    v36 = as_f32(local_230);
    local_224 = as_u32(v30 + (v28 + v20 + v22));
    v37 = as_f32(local_238);
    local_220 = as_u32(v32 + (v31 + v25 + v19));
    v38 = as_f32((uint32_t)v12) * v15;
    v39 = as_f32((uint32_t)v18) * v15;
    v40 = as_f32((uint32_t)v24) * v15;
    v41 = as_f32(local_234);
    v42 = *(float_u *)local_178 * v9;
    local_218 = as_u32(v36 + (v33 + v38 + v21));
    v43 = *(float_u *)local_1d8 * v9;
    local_214 = as_u32(v37 + (v34 + v39 + v22));
    local_210 = as_u32(v41 + (v35 + v40 + v19));
    v44 = as_f32((uint32_t)*(uint128_u *)local_168);
    local_1f4 = as_u32(as_f32(local_238) + (v43 + v39 + v22));
    v45 = as_f32(local_234);
    local_1f8 = as_u32(v36 + (v42 + v38 + v21));
    local_1f0 = as_u32(v45 + (v44 * v9 + v40 + v19));
    sub_14180a360(a2, &local_208, &local_228, 0xff0000ff);
    sub_14180a360(a2, &local_228, &local_218, 0xff0000ff);
    sub_14180a360(a2, &local_218, &local_1f8, 0xff0000ff);
    sub_14180a360(a2, &local_1f8, &local_208, 0xff0000ff);
    v46 = local_22c;
    v47 = (struct s_1417bd820_0 *)this->f0x78_64;
    local_1e8 = v46;
    local_1e4 = v46;
    local_1e0 = v46;
    local_f8 = 0xffffff00;
    local_f4 = 0xff00ffff;
    local_f0 = 0xffff00ff;
    if (v47 == NULL) {
        local_1c8 = 0x3f800000;
        *(uint64_u *)local_1a0 = 0;
        *(uint64_u *)local_1a8 = 0x3f800000;
        local_1b8 = 0x3f800000;
    } else {
        v48 = (struct s_141900c10_32 *)sub_1417bd820(v47);
        local_1c8 = *(uint128_u *)v48;
        local_1b8 = *(uint128_u *)((void *)v48 + 16);
        *(uint32_u *)local_1a8 = v48->f0x20_32;
        *(uint32_u *)&local_1a8[4] = v48->f0x24_32;
        *(uint32_u *)local_1a0 = v48->f0x28_32;
        *(uint32_u *)&local_1a0[4] = v48->f0x2c_32;
    }
    sub_14180ace0(a2, &local_1a8[4], &local_1c8, &local_1e8, 0x3f800000, &local_f8);
    v49 = (void *)(this->f0x8_64 + 128);
    v50 = as_f32((uint32_t)VCALL(v49, 80)(v49) /* likely */);
    v51 = v50 * 0.8660254f;
    v52 = v8 / v50;
    local_22c = as_u32(v51);
    v53 = f32_to_i32_trunc(v52);
    if (v53 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v53)), v52)) {
        v54 = (int32_t)as_u32(v52) < 0;
        v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v53 - ((uint32_t)(((uint8_t)v54 << 1) | v54) & 1))));
    }
    v55 = v9 / v51;
    v56 = f32_to_i32_trunc(v55);
    v57 = (uint32_t)f32_to_i64_trunc(v52) << 1;
    if (v56 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v56)), v55)) {
        v58 = (int32_t)as_u32(v55) < 0;
        v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v56 - ((uint32_t)(((uint8_t)v58 << 1) | v58) & 1))));
    }
    v59 = *(uint128_u *)local_1d8;
    local_138 = v11;
    v60 = *(float_u *)local_178;
    v61 = (uint32_t)f32_to_i64_trunc(v55) << 1;
    local_158 = v12;
    v62 = v57 > 50 ? 50 : v57;
    local_148 = v59;
    v63 = v61 > 50 ? 50 : v61;
    v64 = (float)(int64_t)(uint64_t)v63 - 1.0f;
    v65 = (float)(int64_t)(uint64_t)v62 - 0.5f;
    v66 = as_f32(local_230);
    v67 = as_f32(local_238);
    local_134 = as_u32(v66);
    local_130 = as_u32(v67);
    v68 = as_f32(local_234);
    local_12c = as_u32(v68);
    v69 = v63;
    v70 = 0;
    v4 = v62;
    v71 = 0;
    v72 = as_f32((uint32_t)v59);
    v73 = v51;
    for (; v69 != v70; v69 = v71 + 1, v70 = v63, v71 = v69) {
        if (((uint8_t)v71 & 1) != 0) {
            v74 = v50 * 0.5f;
        } else {
            v74 = 0.0f;
        }
        if (v62 == 0) continue;
        v75 = (float)(int64_t)(uint64_t)v71 * v73;
        v76 = *(float_u *)local_178 * v75;
        v77 = *(float_u *)local_168 * v75;
        v78 = 0;
        do {
            v79 = (float)(int64_t)(uint64_t)v78 * v50 + v74;
            v80 = v72 * v75 + (*(float_u *)local_118 * v79 + (v67 - as_f32((uint32_t)v18) * v65 * v50 * 0.5f - as_f32((uint32_t)v59) * v64 * v51 * 0.5f));
            v81 = v77 + (*(float_u *)local_108 * v79 + (v68 - as_f32((uint32_t)v24) * v65 * v50 * 0.5f - v44 * v64 * v51 * 0.5f));
            local_134 = as_u32(v76 + (as_f32((uint32_t)v12) * v79 + (v66 - as_f32((uint32_t)v12) * v65 * v50 * 0.5f - v60 * v64 * v51 * 0.5f)));
            local_130 = as_u32(v80);
            local_12c = as_u32(v81);
            sub_14180ae20(a2, 10, &local_158, 0xff0000ff, v50 * 0.25f, 0, /*out rax*/ &v4);
            v82 = v78 + 1;
            v78 = v82;
        } while (v78 != v62);
        v72 = as_f32((uint32_t)*(uint128_u *)local_1d8);
        v73 = as_f32(local_22c);
    }
    return v4;
}
