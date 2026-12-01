/* class_14200ec80::vf7 @ 0x1414482e0
 * name: class_14200ec80::vf7 (vtable); C name class_14200ec80__vf7
 * 1270 bytes, 24 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144834a sub_141363bf0
 *   0x141448358 sub_141363bf0
 *   0x141448514 (indirect)
 *   0x141448520 (indirect)
 *   0x14144854b (indirect)
 *   0x141448556 (indirect)
 *   0x14144856a (indirect)
 *   0x141448596 (indirect)
 *   0x1414485de (indirect)
 *   0x1414485f2 (indirect)
 *   0x141448626 (indirect)
 *   0x141448732 (indirect)
 *   0x1414487c1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_14200ec80 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ec80 vtable_14200ec80 [code]
 * interface:
 *   signature: void class_14200ec80__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414482e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414482e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_2) == 24, "");

struct class_14200ec80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_1414482e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414482e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_32) == 24, "");

struct s_1414482e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_33) == 8, "");

struct s_1414482e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_34) == 8, "");

struct s_1414482e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_35) == 73, "");

struct s_1414482e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_36) == 16, "");

struct s_1414482e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414482e0_37) == 73, "");

// 0x1414482e0 class_14200ec80__vf7 (1270 bytes)
// likely: that there is no result (heuristic)
void class_14200ec80__vf7(struct class_14200ec80 *this, uint64_t a2, struct s_1414482e0_2 *a3, void *a4)
{
    struct s_1414482e0_32 *v1;
    struct s_1414482e0_33 *v2;
    uint32_t v3, v4, v5, v9, v13, v49, v56;
    int32_t v6, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v29, v63,
        v64;
    struct s_1414482e0_34 *v7;
    uint128_t v23;
    struct s_1414482e0_35 *v27;
    float v28, v30, v32, v33, v34, v35, v36, v37, v38, v59, v60;
    uint8_t v31, v55, v57, v62;
    uint64_t v39, v43, v46, v48, v52, v53;
    void *v40, *v41, *v42, *v44, *v45, *v47, *v50, *v51, *v54, *v58, *v61;
    uint8_t local_1f8[4];
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];

    v1 = *(ptr_u *)a4;
    local_1d8 = (uint64_t)a3;
    *(uint64_u *)local_1f0 = a2;
    local_1d0 = (uint64_t)a4;
    local_168 = 0;
    local_160 = 0;
    local_158 = 0;
    local_150 = 0;
    local_148 = 0;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    sub_141363bf0(a3, 0, &local_168);
    sub_141363bf0(v1, 0, &local_148);
    v2 = (struct s_1414482e0_33 *)a3->f0x10_64;
    v3 = this->f0x28_32;
    v4 = this->f0x2c_32;
    v5 = v2->f0x4_32;
    v6 = v2->f0x0_32;
    v7 = (struct s_1414482e0_34 *)v1->f0x10_64;
    *(uint32_u *)local_1f8 = v5;
    v8 = this->f0x1c_32;
    v9 = v4 - v8;
    v10 = v7->f0x4_32;
    v11 = v7->f0x0_32;
    v12 = this->f0x18_32;
    v13 = v3 - v12;
    local_1e8 = v13;
    if (v10 < v8) {
        return;
    }
    v14 = this->f0x24_32;
    if (v14 < 0) {
        return;
    }
    v15 = this->f0x20_32;
    if (v15 < 0 || v11 < v12) {
        return;
    }
    v16 = v11 > v15 ? v15 : v11;
    v17 = (v12 < 0 ? 0 : v12) + v13;
    v18 = v16 + v13;
    v19 = v10 > v14 ? v14 : v10;
    v20 = (v8 < 0 ? 0 : v8) + v9;
    v21 = v19 + v9;
    if (v21 < 0) {
        return;
    }
    v22 = *(uint32_u *)local_1f8;
    if (v22 < v20 || v6 < v17 || v18 < 0) {
        return;
    }
    v23 = *(uint128_u *)((void *)this + 64);
    v24 = v17 > 0 ? v17 : 0;
    v25 = v18 > v6 ? v6 : v18;
    v26 = v20 > 0 ? v20 : 0;
    v27 = (struct s_1414482e0_35 *)this->f0x8_64;
    *(uint128_u *)local_128 = *(uint128_u *)((void *)this + 48);
    v28 = *(float_u *)local_128;
    v29 = v21 > v22 ? v22 : v21;
    v30 = *(float_u *)&local_128[4];
    v31 = v27->f0x48_8;
    v32 = *(float_u *)&local_128[8];
    *(uint128_u *)local_118 = v23;
    v33 = *(float_u *)local_118;
    v34 = *(float_u *)&local_118[4];
    v35 = *(float_u *)&local_118[8];
    local_1e4 = v24;
    local_1e0 = v29;
    if (v31 != 0) {
        v36 = *(float_u *)&local_128[12];
        v37 = *(float_u *)&local_118[12];
    } else {
        v38 = *(float_u *)&local_128[12] + *(float_u *)&local_118[12];
        v33 = v33 * v38;
        v28 = v28 * v38;
        v30 = v30 * v38;
        v34 = v34 * v38;
        v32 = v32 * v38;
        v36 = 1.0f;
        v35 = v35 * v38;
        v37 = 0.0f;
    }
    v39 = *(uint64_u *)local_1f0 + 8;
    v40 = *(ptr_u *)v39;
    v41 = (void *)VCALL(v40, 58)(v40, (uint32_t)v16, (uint32_t)v19, v13, v5) /* likely */;
    v42 = (void *)VCALL(v41, 15)(v41) /* likely */;
    v43 = local_1d8;
    local_190 = 0;
    local_188 = v43;
    local_180 = 0;
    local_198 = (uint64_t)v42;
    local_178 = 0;
    VCALL(v42, 1)(v42, &local_198) /* likely */;
    v44 = *(ptr_u *)v39;
    v45 = (void *)VCALL(v44, 58)(v44) /* likely */;
    v46 = *(uint64_u *)local_1d0;
    v47 = (void *)VCALL(v45, 15)(v45) /* likely */;
    local_1b8 = v46;
    local_1c0 = 0;
    local_1b0 = 0;
    local_1c8 = (uint64_t)v47;
    local_1a8 = 0;
    VCALL(v47, 1)(v47, &local_1c8) /* likely */;
    if (v26 >= v29) {
        return;
    }
    v48 = (uint32_t)v26;
    v49 = v24;
    do {
        v50 = (void *)local_198;
        VCALL(v50, 2)(v50, &local_198, (uint32_t)v48) /* likely */;
        v51 = (void *)local_1c8;
        VCALL(v51, 2)(v51, &local_1c8, (uint32_t)(v48 + (v8 - v4))) /* likely */;
        if ((int32_t)v49 >= v25) goto continue_b17;
        v52 = -local_1e8;
        v53 = v49;
        do {
            v54 = (void *)local_1c8;
            VCALL(v54, 5)(v54, local_1f0, &local_1c8, (uint32_t)(v52 + v53)) /* likely */;
            v55 = *(uint8_t *)&local_1f0[2];
            v56 = *(uint8_t *)(this->f0x10_64 + 72) == 0 ? 255 : (uint32_t)*(uint8_t *)&local_1f0[3];
            *(uint8_t *)&local_1f0[3] = v56;
            v57 = *(uint8_t *)(this->f0x8_64 + 72);
            v58 = (void *)local_198;
            v59 = v34 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)&local_1f0[1])) / 255.0f * v30;
            v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)local_1f0)) / 255.0f * v32;
            *(uint8_t *)&local_1f8[2] = f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((v33 + as_f32((uint32_t)v_sitof32x4((uint128_t)v55)) / 255.0f * v28) * 256.0f, 255.0f)));
            *(uint8_t *)&local_1f8[1] = f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86(v59 * 256.0f, 255.0f)));
            *(uint8_t *)local_1f8 = f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((v35 + v60) * 256.0f, 255.0f)));
            v61 = *(ptr_u *)v58;
            v62 = v57 == 0 ? 255 : (uint32_t)(uint8_t)f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((v37 + as_f32((uint32_t)v_sitof32x4((uint128_t)v56)) / 255.0f * v36) * 256.0f, 255.0f)));
            *(uint8_t *)&local_1f8[3] = v62;
            VTCALL(v61, 3)(v58, &local_198, (uint32_t)v53, *(uint32_u *)local_1f8) /* likely */;
            v63 = (uint32_t)v53 + 1;
            v53 = (uint32_t)v63;
        } while (v63 < v25);
        v49 = local_1e4;
    continue_b17:
        v64 = (uint32_t)v48 + 1;
        v48 = (uint32_t)v64;
    } while (v64 < (int32_t)local_1e0);
    return;
}
