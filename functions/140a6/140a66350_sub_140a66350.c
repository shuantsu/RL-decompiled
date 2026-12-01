/* sub_140a66350 @ 0x140a66350
 * 1757 bytes, 42 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a663b8 (indirect)
 *   0x140a663f0 sub_1409c0100
 *   0x140a66491 sub_1405778a0
 *   0x140a664e4 (indirect)
 *   0x140a66634 sub_1405778a0
 *   0x140a66683 (indirect)
 *   0x140a666f0 sub_1405778a0
 *   0x140a66743 (indirect)
 *   0x140a66772 sub_1405778a0
 *   0x140a667c8 (indirect)
 *   0x140a667e2 (indirect)
 *   0x140a667f4 sub_1405778a0
 *   0x140a66841 (indirect)
 *   0x140a66854 (indirect)
 *   0x140a66863 sub_1405778a0
 *   0x140a668b0 (indirect)
 *   0x140a668c2 sub_1405778a0
 *   0x140a6690f (indirect)
 *   0x140a6691e sub_1405778a0
 *   0x140a6696e (indirect)
 *   0x140a6697a (indirect)
 *   0x140a66994 sub_1405778a0
 *   0x140a669e3 (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501f80 g_142501f80 write|stored 4
 *   0x142501f84 g_142501f84 write 8
 *   0x142501f8c g_142501f8c write 4
 *   0x142501f90 g_142501f90 write 4
 *   0x142501f94 g_142501f94 write 8
 *   0x142501f9c g_142501f9c write 4
 *   0x142501fa0 g_142501fa0 read|write 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140a66350(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a66350_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[808];
            uint16_t f0x390_16;
            uint16_t f0x392_16;
            uint16_t f0x394_16;
            uint16_t f0x396_16;
            uint16_t f0x398_16;
            uint16_t f0x39a_16;
            uint16_t f0x39c_16;
            uint16_t f0x39e_16;
            uint16_t f0x3a0_16;
            uint16_t f0x3a2_16;
            uint16_t f0x3a4_16;
            uint16_t f0x3a6_16;
            uint16_t f0x3a8_16;
            uint16_t f0x3aa_16;
            uint16_t f0x3ac_16;
            uint16_t f0x3ae_16;
            uint16_t f0x3b0_16;
            uint16_t f0x3b2_16;
            uint16_t f0x3b4_16;
            uint16_t f0x3b6_16;
            uint16_t f0x3b8_16;
            uint16_t f0x3ba_16;
            uint16_t f0x3bc_16;
            uint16_t f0x3be_16;
            uint16_t f0x3c0_16;
            uint16_t f0x3c2_16;
            uint16_t f0x3c4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a66350_0) == 966, "");

struct s_140a66350_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a66350_32 * */
    uint8_t _pad_0x18[648];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[276];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[320];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a66350_3) == 1300, "");

struct s_140a66350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a66350_32) == 60, "");

// 0x140a66350 sub_140a66350 (1757 bytes)
// likely: that there is no result (heuristic)
void sub_140a66350(struct s_140a66350_0 *a1, uint64_t a2, void *a3, struct s_140a66350_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140a66350_32 *v1;
    uint32_t v2, v3, v6, v9, v25, v28, v33, v35, v37, v42, v46, v49, v52, v57;
    uint64_t v4, v40, v44;
    float v5, v7, v16, v27, v29, v30;
    uint16_t v8, v24, v32, v36, v41, v45, v48, v51, v56;
    void *v10, *v26, *v34, *v38, *v39, *v43, *v47, *v50, *v53, *v58;
    uint8_t v11, v31, v55;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v54;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140a66350_32 *)a4->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a3, 0)(a3) /* likely */;
    local_148 = v3;
    local_150 = v4;
    local_144 = v2;
    local_158 = (uint64_t)a3;
    local_140 = (uint64_t)a4;
    local_138 = 1;
    sub_1409c0100((void *)a1 + 280, a1, &local_158, 0);
    v5 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v6 = *(uint32_u *)&g_142501fa0;
    v7 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    if (((uint8_t)v6 & 1) == 0) {
        *(float_u *)&g_142501f8c = v7;
        *(float_u *)&g_142501f90 = v5;
        *(uint32_u *)&g_142501f80 = insert128(0x3f800000, as_u32(v5), 0, 32) ^ 0x80000000;
        *(uint32_u *)&g_142501fa0 = v6 | 1;
        *(uint32_u *)&g_142501f9c = insert128(0x3f800000, as_u32(v7), 0, 32) ^ 0x80000000;
        *(uint64_u *)&g_142501f84 = 0;
        *(uint64_u *)&g_142501f94 = 0;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v8 = a1->f0x394_16;
    v9 = v8 > 31 ? 32 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 134)(v10, a1->f0x60_64, a1->f0x390_16, a1->f0x392_16, v9, &g_142501f80, 0xffffffff) /* likely */;
    }
    v11 = a1->f0x20_8 & 1;
    v12 = *(uint128_u *)((void *)a4 + 624);
    v13 = *(uint128_u *)((void *)a4 + 640);
    v14 = *(uint128_u *)((void *)a4 + 656);
    v15 = *(uint128_u *)((void *)a4 + 608);
    v16 = as_f32(a4->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[12] = 0;
    v17 = v_fmul32x4(0, v14);
    v18 = v_fmul32x4(0, v12);
    v19 = v_fmul32x4(0, v13);
    v20 = v_fmul32x4(0, v15);
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15), v18), v19), v17);
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12)), v19), v17);
    v21 = *(uint128_u *)local_e8;
    v22 = insert128(v_shuffle32x4(v21, v21, 2, 0, 5, 7), as_u32(v16), 0, 32);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v18), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v13)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14));
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v15), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v12)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v14));
    if (v11 == 0) {
        sub_1405778a0(a1);
    }
    v24 = a1->f0x39a_16;
    v25 = v24 > 63 ? 64 : (uint32_t)v24;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 134)(v26, a1->f0x60_64, a1->f0x396_16, a1->f0x398_16, v25, &local_d8, 0xffffffff) /* likely */;
    }
    v27 = a4->f0x2a4_f32 + a4->f0x3c4_f32;
    v28 = a1->f0x20_32;
    local_168 = as_u32(a4->f0x2a0_f32 + a4->f0x3c0_f32);
    v29 = a4->f0x2a8_f32;
    local_164 = as_u32(v27);
    v30 = v29 + a4->f0x3c8_f32;
    local_15c = as_u32(a4->f0x3cc_f32 + 0.0f);
    local_160 = as_u32(v30);
    if (((uint8_t)v28 & 1) != 0) {
        v31 = v28;
    } else {
        sub_1405778a0(a1);
        v31 = a1->f0x20_32;
    }
    v32 = a1->f0x3a0_16;
    v33 = v32 > 15 ? 16 : (uint32_t)v32;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 134)(v34, a1->f0x60_64, a1->f0x39c_16, a1->f0x39e_16, v33, &local_168, 0xffffffff) /* likely */;
        v31 = a1->f0x20_32;
    }
    if (a6 == 0) {
        v35 = 0xbf800000;
    } else {
        v35 = 0x3f800000;
    }
    a6 = v35;
    if ((v31 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v36 = a1->f0x3a6_16;
    v37 = v36 > 3 ? 4 : (uint32_t)v36;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 134)(v38, a1->f0x60_64, a1->f0x3a2_16, a1->f0x3a4_16, v37, &a6, 0xffffffff) /* likely */;
    }
    v39 = (void *)a5;
    v40 = VCALL(v39, 3)(v39, local_128, a4) /* likely */;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v41 = a1->f0x3ac_16;
    v42 = v41 > 15 ? 16 : (uint32_t)v41;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 134)(v43, a1->f0x60_64, a1->f0x3a8_16, a1->f0x3aa_16, v42, v40, 0xffffffff) /* likely */;
    }
    v44 = VCALL(v39, 4)(v39, local_128, a4) /* likely */;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v45 = a1->f0x3b2_16;
    v46 = v45 > 15 ? 16 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 134)(v47, a1->f0x60_64, a1->f0x3ae_16, a1->f0x3b0_16, v46, v44, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v48 = a1->f0x3b8_16;
    v49 = v48 > 3 ? 4 : (uint32_t)v48;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1424f43b0;
        VCALL(v50, 134)(v50, a1->f0x60_64, a1->f0x3b4_16, a1->f0x3b6_16, v49, v39 + 72, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v51 = a1->f0x3be_16;
    v52 = v51 > 3 ? 4 : (uint32_t)v51;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 134)(v53, a1->f0x60_64, a1->f0x3ba_16, a1->f0x3bc_16, v52, v39 + 76, 0xffffffff) /* likely */;
    }
    v54 = VCALL(v39, 5)(v39) /* likely */;
    v55 = a1->f0x20_8 & 1;
    a6 = as_u32(1.0f / as_f32((uint32_t)v54));
    if (v55 == 0) {
        sub_1405778a0(a1);
    }
    v56 = a1->f0x3c4_16;
    v57 = v56 > 3 ? 4 : (uint32_t)v56;
    if (v57 != 0) {
        v58 = *(ptr_u *)&g_1424f43b0;
        VCALL(v58, 134)(v58, a1->f0x60_64, a1->f0x3c0_16, a1->f0x3c2_16, v57, &a6, 0xffffffff) /* likely */;
    }
    return;
}
