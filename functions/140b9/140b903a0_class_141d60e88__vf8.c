/* class_141d60e88::vf8 @ 0x140b903a0
 * name: class_141d60e88::vf8 (vtable); C name class_141d60e88__vf8
 * 1872 bytes, 22 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b90471 sub_140411410
 *   0x140b90493 (indirect)
 *   0x140b904a8 (indirect)
 *   0x140b904b6 (indirect)
 *   0x140b904e3 (indirect)
 *   0x140b90534 sub_140375a70
 *   0x140b90682 sub_140375a70
 *   0x140b907ce sub_140375a70
 *   0x140b90916 (indirect)
 *   0x140b90925 (indirect)
 *   0x140b90934 (indirect)
 *   0x140b90978 (indirect)
 *   0x140b90a05 sub_140375a70
 *   0x140b90a8c (indirect)
 *   0x140b90a9d sub_140324820
 *   0x140b90aad __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141d60e88 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x90_32, f0x110_64, f0x140_64 */

struct s_140b903a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b903a0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[96];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[240];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_2) == 456, "");

struct s_140b903a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_32) == 196, "");

struct s_140b903a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b903a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_33) == 32, "");

struct s_140b903a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_34) == 76, "");

struct s_140b903a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140b903a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_35) == 168, "");

struct s_140b903a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_36) == 88, "");

struct s_140b903a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b903a0_37) == 40, "");

// 0x140b903a0 class_141d60e88__vf8 (1872 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf8(struct class_141d60e88 *this, void *a2, struct s_140b903a0_2 *a3)
{
    struct s_140b903a0_32 *v1;
    struct s_140b903a0_34 *v2;
    int32_t v3;
    uint64_t v4, v5, v64;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v60, *v61, *v62, *v63;
    uint128_t v14, v35, v47, v56;
    float v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v59;
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_1f8[192];
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint16_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    if (this->f0x110_64 == 0) {
        return;
    }
    if ((this->f0x90_32 & 0x220) != 0) {
        return;
    }
    v1 = (struct s_140b903a0_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0xc0_32 < 1) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)v1->f0xb8_64 + 24);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x48_32;
    if (v3 < 1) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    sub_140411410(local_1f8);
    v4 = local_138;
    v5 = (v4 != 0 ? 0 : (uint64_t)local_1f8) | v4;
    v6 = (void *)v1->f0x50_64;
    local_e0 = VCALL(v6, 1)(v6) /* likely */;
    v7 = (void *)v1->f0x50_64;
    VCALL(v7, 2)(v7, (void *)a3 + 272) /* likely */;
    v8 = (void *)v1->f0x50_64;
    VCALL(v8, 3)(v8, (void *)a3 + 44) /* likely */;
    v9 = (void *)v1->f0x50_64;
    v10 = *(ptr_u *)v9;
    local_208 = a3->f0xbc_32;
    local_204 = a3->f0xc0_32;
    VTCALL(v10, 4)(v9, &local_208) /* likely */;
    *(uint64_u *)local_238 = a3->f0x50_64;
    local_230 = a3->f0x58_32;
    *(uint64_u *)local_228 = a3->f0x44_64;
    local_220 = a3->f0x4c_32;
    *(uint64_u *)local_218 = a3->f0x38_64;
    local_210 = a3->f0x40_32;
    v11 = (void *)this + 48;
    v12 = (void *)this + 64;
    v13 = (void *)this + 80;
    v14 = sub_140375a70(0, *(uint128_u *)v11, *(uint128_u *)v12, *(uint128_u *)v13);
    v15 = *(float_u *)local_238;
    v16 = *(float_u *)&local_238[4];
    v17 = as_f32((uint32_t)__clobbered_xmm1);
    v18 = as_f32(local_230);
    v19 = as_f32((uint32_t)__clobbered_xmm2);
    v20 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v21 = as_f32((uint32_t)v14) * v15 + v17 * v16 + v19 * v18 + v20;
    v22 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
    v23 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v24 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v25 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5)) * v15 + v22 * v16 + v23 * v18 + v24;
    v26 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v27 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v28 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    v29 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6)) * v15 + v26 * v16 + v27 * v18 + v28;
    v30 = v25 * v25 + v21 * v21 + v29 * v29;
    if (!(v30 > 1e-8f)) {
        v31 = 0.0f;
        v32 = 0.0f;
        v33 = 0.0f;
    } else {
        v34 = 1.0f / f32_sqrt(v30);
        v31 = v21 * v34;
        v32 = v25 * v34;
        v33 = v29 * v34;
    }
    *(float_u *)local_238 = v31;
    *(float_u *)&local_238[4] = v32;
    local_230 = as_u32(v33);
    v35 = sub_140375a70(0, *(uint128_u *)v11, *(uint128_u *)v12, *(uint128_u *)v13);
    v36 = *(float_u *)local_228;
    v37 = *(float_u *)&local_228[4];
    v38 = as_f32(local_220);
    v39 = v36 * as_f32((uint32_t)v35) + v17 * v37 + v38 * v19 + v20;
    v40 = v36 * as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 5, 5)) + v37 * v22 + v38 * v23 + v24;
    v41 = v36 * as_f32((uint32_t)v_shuffle32x4(v35, v35, 2, 2, 6, 6)) + v37 * v26 + v38 * v27 + v28;
    v42 = v40 * v40 + v39 * v39 + v41 * v41;
    if (!(v42 > 1e-8f)) {
        v43 = 0.0f;
        v44 = 0.0f;
        v45 = 0.0f;
    } else {
        v46 = 1.0f / f32_sqrt(v42);
        v43 = v39 * v46;
        v44 = v40 * v46;
        v45 = v41 * v46;
    }
    *(float_u *)local_228 = v43;
    *(float_u *)&local_228[4] = v44;
    local_220 = as_u32(v45);
    v47 = sub_140375a70(0, *(uint128_u *)v11, *(uint128_u *)v12, *(uint128_u *)v13);
    v48 = *(float_u *)local_218;
    v49 = *(float_u *)&local_218[4];
    v50 = as_f32(local_210);
    v51 = v48 * as_f32((uint32_t)v47) + v49 * v17 + v50 * v19 + v20;
    v52 = v48 * as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5)) + v49 * v22 + v50 * v23 + v24;
    v53 = v50 * v27;
    v54 = v48 * as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6)) + v49 * v26 + v53 + v28;
    v55 = v52 * v52 + v51 * v51 + v54 * v54;
    if (!(v55 > 1e-8f)) {
        v56 = 0;
        v57 = 0.0f;
        v58 = 0.0f;
    } else {
        v59 = 1.0f / f32_sqrt(v55);
        v56 = insert128(0x3f800000, as_u32(v59 * v51), 0, 32);
        v57 = v59 * v52;
        v58 = v59 * v54;
    }
    *(uint32_u *)local_218 = v56;
    *(float_u *)&local_218[4] = v57;
    local_210 = as_u32(v58);
    v60 = (void *)v1->f0x50_64;
    VCALL(v60, 5)(v60, local_238, v56, v53) /* likely */;
    v61 = (void *)v1->f0x50_64;
    VCALL(v61, 6)(v61, local_228) /* likely */;
    v62 = (void *)v1->f0x50_64;
    VCALL(v62, 7)(v62, local_218) /* likely */;
    *(uint32_u *)(v5 + 136) = 0;
    *(uint32_u *)(v5 + 148) = 0;
    *(uint32_u *)(v5 + 152) = *(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 160) + 84) - 1;
    *(ptr_u *)(v5 + 128) = v2;
    *(uint32_u *)(v5 + 140) = v3;
    v63 = (void *)a3->f0x18_64;
    local_d8 = VCALL(v63, 97)(v63, 0, 0) /* likely */;
    local_108 = (uint64_t)a3 + 16;
    local_118 = as_u32(a3->f0xcc_f32 * 0.1f);
    local_114 = a3->f0xd0_32;
    local_110 = (local_110 & 0xfffffff7) | 0x40000;
    local_f8 = 0;
    local_f0 = 0;
    *(uint64_u *)(v5 + 168) = 0;
    *(uint16_u *)(v5 + 176) = 0;
    local_110 = local_110 & 0xfffffffe;
    *(uint128_u *)v5 = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)(v5 + 16) = *(uint128_u *)v11;
    *(uint128_u *)(v5 + 32) = *(uint128_u *)v12;
    *(uint128_u *)(v5 + 48) = *(uint128_u *)v13;
    *(uint128_u *)(v5 + 64) = sub_140375a70(0, *(uint128_u *)v11, *(uint128_u *)v12, *(uint128_u *)v13);
    *(uint128_u *)(v5 + 80) = __clobbered_xmm1;
    *(uint128_u *)(v5 + 96) = __clobbered_xmm2;
    *(uint128_u *)(v5 + 112) = __clobbered_xmm3;
    local_d0 = 0;
    local_110 = (((0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_110 & 0xffbffffd)) & 0xfffe381f) | ((this->f0x90_32 & 0x3800) << 3);
    if ((a3->f0x1c4_32 & 0x100) == 0) {
        local_100 = 0;
    } else {
        local_100 = *(uint64_u *)(this->f0x140_64 + 32);
    }
    VCALL(a2, 1)(a2, local_1f8, 0.0, 3.4028235e38f) /* likely */;
    local_128 = 0;
    v64 = local_138;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
    }
    return;
}
