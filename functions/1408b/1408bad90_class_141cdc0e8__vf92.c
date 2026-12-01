/* class_141cdc0e8::vf92 @ 0x1408bad90
 * name: class_141cdc0e8::vf92 (vtable); C name class_141cdc0e8__vf92
 * 2147 bytes, 9 blocks, 472 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bae0e sub_1408d6e20
 *   0x1408bb151 sub_1408427f0
 *   0x1408bb1aa sub_140382860
 *   0x1408bb513 sub_140501900
 *   0x1408bb51f sub_140505b70
 *   0x1408bb54a sub_1403c39d0
 *   0x1408bb561 (indirect)
 *   0x1408bb5a9 sub_14083f300
 *   0x1408bb5b8 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd5e40 u"EditorMaterials.PhAT_JointLimitMaterial"
 * globals:
 *   0x1424f5e10 g_1424f5e10 read|write 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdc0e8 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: void class_141cdc0e8__vf92(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x110_64, f0x118_32, f0x138_32, f0x170_32, f0x174_32, f0x178_32 */

struct s_1408bad90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bad90_3) == 816, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408bad90 class_141cdc0e8__vf92 (2147 bytes)
// likely: that there is no result (heuristic)
void class_141cdc0e8__vf92(struct class_141cdc0e8 *this, uint64_t a2, void *a3, struct s_1408bad90_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24,
        v25, v26, v36, v37, v38, v39, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84;
    uint32_t v16, v17, v18, v40, v41, v44, v45, v46, v47, v48, v49, v50;
    float v27, v28, v29, v30, v31, v32, v33, v34, v35, v42;
    void *v43, *v82;
    uint64_t v81, v83;
    uint8_t local_208;
    uint16_t local_207;
    uint8_t local_205;
    uint8_t local_1f8[16];
    uint32_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a5;
    sub_1408d6e20(a4, &local_f8, (uint32_t)v1, this->f0x10c_8, this->f0x110_64);
    v2 = local_e8;
    v3 = *(uint128_u *)&g_1424ff740;
    v4 = *(uint128_u *)&g_1424ff6d0;
    v5 = *(uint128_u *)&g_1424ff730;
    v6 = *(uint128_u *)&g_1424ff720;
    v7 = *(uint128_u *)&g_1424ff710;
    v8 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v9 = v_fcmp_olt32x4(0, v8 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v9 < 0) << 3) | (((uint8_t)((v9 >> 95) & 1) << 2) | (((uint8_t)((v9 >> 63) & 1) << 1) | ((v9 >> 31) & 1)))) == 0) {
        v10 = *(uint128_u *)&g_1424fa1f0;
        v11 = *(uint128_u *)&g_1424fa200;
    } else {
        v12 = local_f8;
        v13 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v8);
        v10 = v_fmul32x4(v12, v3);
        v14 = v_fmul32x4(v2 & v4, v13);
        v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v10, v10, 0, 0, 4, 4)), v5), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v14)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v_shuffle32x4(v10, v10, 1, 1, 5, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_shuffle32x4(v10, v10, 2, 2, 6, 6)), v7));
        v11 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v_shuffle32x4(v12, v12, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v12)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 1, 0, 7, 6)), v7))) ^ v13) & v4) ^ v13;
    }
    v16 = this->f0x100_32;
    v17 = this->f0x104_32;
    v18 = this->f0x108_32;
    v19 = v_fmul32x4(v10, v3);
    *(uint32_u *)&local_1f8[12] = 0x3f800000;
    v20 = insert128(*(uint128_u *)local_1f8, v16, 0, 32);
    v21 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), v17, 0, 32);
    v22 = insert128(v_shuffle32x4(v21, v21, 2, 1, 4, 7), v18, 0, 32);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    *(uint128_u *)local_1f8 = v23;
    v24 = v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v23 & v4);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v_shuffle32x4(v24, v24, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v24)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6)), v7));
    v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v_shuffle32x4(v19, v19, 3, 2, 5, 4)), v5), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 2, 3, 4, 5)), v6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 1, 0, 7, 6)), v7)), v11);
    v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 5, 5));
    v28 = v27 * a4->f0xe4_f32;
    v29 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 2, 2, 6, 6));
    v30 = v27 * a4->f0xe0_f32 + as_f32((uint32_t)v26) * a4->f0xd0_f32 + v29 * a4->f0xf0_f32 + a4->f0x100_f32;
    v31 = v27 * a4->f0xe8_f32;
    *(uint32_u *)&local_1a8[12] = 0x3f800000;
    local_178 = 0x3f800000;
    v32 = as_f32((uint32_t)v26) * a4->f0xd4_f32;
    local_207 = 0x80ff;
    v33 = v29 * a4->f0xf8_f32;
    local_208 = 255;
    v34 = as_f32((uint32_t)v26) * a4->f0xd8_f32;
    local_205 = 255;
    v35 = v29 * a4->f0xf4_f32;
    v36 = insert128(*(uint128_u *)local_1a8, as_u32(v30), 0, 32);
    local_168 = 0x3f80000000000000;
    local_158 = u128(0x3f800000, 0x0);
    v37 = insert128(v_shuffle32x4(v36, v36, 1, 0, 6, 7), as_u32(v28 + v32 + v35 + a4->f0x104_f32), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v31 + v34 + v33 + a4->f0x108_f32), 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    *(uint128_u *)local_1a8 = v39;
    local_148 = v39;
    sub_1408427f0(a3, &local_178, 3.0f, &local_208, 2);
    if ((uint8_t)(this->f0x118_32 & 0x88) != 136) {
        return;
    }
    if (a4->f0x280_64 != 0) {
        sub_140382860((void *)this + 368, &local_198, local_1f8);
        v40 = local_198;
        v41 = local_194;
        v42 = this->f0x138_f32 * 0.017453292f;
        v43 = (void *)a4->f0x328_64;
        v44 = this->f0x170_32;
        v45 = *(uint32_u *)&local_1f8[8];
        v46 = this->f0x174_32;
        v47 = *(uint32_u *)local_1f8;
        v48 = this->f0x178_32;
        v49 = *(uint32_u *)&local_1f8[4];
        local_188 = 0;
        local_1e8 = as_u32(v42);
        v50 = local_190;
        *(uint32_u *)&local_1c8[12] = 0;
        v51 = insert128(*(uint128_u *)local_1c8, v40, 0, 32);
        *(uint32_u *)&local_1d8[12] = 0;
        v52 = insert128(v_shuffle32x4(v51, v51, 1, 0, 6, 7), v41, 0, 32);
        v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), v50, 0, 32);
        v54 = insert128(*(uint128_u *)local_1d8, v44, 0, 32);
        *(uint32_u *)&local_1b8[12] = 0;
        v55 = insert128(*(uint128_u *)local_1b8, v47, 0, 32);
        v56 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), v46, 0, 32);
        v57 = insert128(v_shuffle32x4(v55, v55, 1, 0, 6, 7), v49, 0, 32);
        v58 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), v48, 0, 32);
        v59 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), v45, 0, 32);
        v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v62 = v_fmul32x4(0, v61);
        *(uint32_u *)&local_1a8[12] = 0x3f800000;
        v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v64 = *(uint128_u *)(v43 + ((int64_t)v1 << 5) + 16);
        v65 = v_fmul32x4(0, v63);
        local_188 = v_fadd32x4(v_fadd32x4(v62, v_fmul32x4(u128(0x41f0000041f00000, 0x41f0000041f00000), v60)), v65);
        v66 = insert128(*(uint128_u *)local_1a8, (uint32_t)v64, 0, 32);
        v67 = insert128(v_shuffle32x4(v66, v66, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v64, v64, 1, 1, 5, 5), 0, 32);
        v68 = insert128(v_shuffle32x4(v67, v67, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6), 0, 32);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v70 = v_fmul32x4(0, v69);
        v71 = v_fadd32x4(local_188, v70);
        v72 = *(uint128_u *)&a4->f0xe0_32;
        v73 = *(uint128_u *)&a4->f0xf0_32;
        v74 = *(uint128_u *)&a4->f0x100_32;
        v75 = v_fmul32x4(0, v60);
        v76 = v_fadd32x4(v62, v75);
        v77 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x41f0000041f00000, 0x41f0000041f00000), v61), v75), v65), v70);
        v78 = v_fadd32x4(v_fadd32x4(v76, v_fmul32x4(u128(0x41f0000041f00000, 0x41f0000041f00000), v63)), v70);
        v79 = v_fadd32x4(v_fadd32x4(v76, v65), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69));
        v80 = *(uint128_u *)&a4->f0xd0_32;
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 4, 4), v80), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v72)), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v73)), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v74));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 4, 4), v80), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v72)), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v73)), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v74));
        v81 = *(uint64_u *)&g_1424f5e10;
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v80), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v72)), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v73)), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v74));
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 4, 4), v80), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v72)), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v73)), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v74));
        if (v81 == 0) {
            *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
            sub_140505b70();
            v81 = *(uint64_u *)&g_1424f5e10;
        }
        v82 = (void *)sub_1403c39d0(v81, 0, u"EditorMaterials.PhAT_JointLimitMaterial", 0, 0, 0, 1) /* likely */;
        v83 = VCALL(v82, 97)(v82, 0, 0) /* likely */;
        v84 = local_1e8;
        local_207 = 0x40ff;
        local_208 = 64;
        local_205 = 255;
        sub_14083f300(a3, &local_138, v84, v84, 40, 1, &local_208, v83, 1);
    }
    return;
}
