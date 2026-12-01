/* sub_140ae6190 @ 0x140ae6190
 * 1385 bytes, 28 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae6210 sub_1402f0880
 *   0x140ae62db void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ae63c1 sub_140375a70
 *   0x140ae662e sub_1402f0540
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: f32@xmm0 sub_140ae6190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae6190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ae6190_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ae6190_34 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6190_1) == 312, "");

struct class_141d3e508; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140ae6190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ae6190_33 * */
    uint8_t _pad_0x98[56];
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
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6190_32) == 584, "");

struct s_140ae6190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6190_33) == 184, "");

struct s_140ae6190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae6190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6190_34) == 112, "");

struct s_140ae6190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6190_35) == 129, "");

// 0x140ae6190 sub_140ae6190 (1385 bytes)
// likely: the result (heuristic)
float sub_140ae6190(struct class_141d3e508 *a1, struct s_140ae6190_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v10, *v12, *v46, *v47, *v50, *v52, *v53, *v55;
    uint64_t v2, v19, v34, v41;
    float v3, v4, v5, v7, v9, v11, v13, v14, v15, v16, v17, v18, v20, v21, v25, v26, v27, v29, v30, v31,
        v32, v33, v38, v39, v40, v43, v44, v45, v48, v49, v51, v54, v56;
    struct s_140ae6190_32 *v6, *v28, *v36;
    struct s_140ae6190_33 *v8;
    uint128_t v22, v23, v37, v42;
    uint8_t v24, v35;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[8];

    v1 = (void *)a5;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    sub_1402f0880((void *)a1 + 120, &local_c8, a2->f0x134_32, a2->f0x10_64, 0, v1) /* likely */;
    if ((a1->f0x70_8 & 2) == 0) {
        v3 = 1.0f;
        v4 = 1.0f;
        v5 = 1.0f;
    } else {
        v6 = (struct s_140ae6190_32 *)a2->f0x10_64;
        if (v6 == NULL) {
            v3 = 1.0f;
            v4 = 1.0f;
            v5 = 1.0f;
        } else {
            v7 = v6->f0x238_f32;
            v8 = (struct s_140ae6190_33 *)v6->f0x90_64;
            v3 = v7 * v6->f0x23c_f32;
            v4 = v7 * v6->f0x240_f32;
            v5 = v7 * v6->f0x244_f32;
            if (v8 != NULL && (v6->f0x190_32 & 0x1000000) == 0) {
                v9 = v8->f0xa8_f32;
                v3 = v9 * v8->f0xac_f32 * v3;
                v4 = v9 * v8->f0xb0_f32 * v4;
                v5 = v9 * v8->f0xb4_f32 * v5;
            }
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v10 = (void *)(v2 + 24);
    v11 = *(float_u *)v10;
    v12 = (void *)(v2 + 16);
    v13 = *(float_u *)v12;
    v14 = *(float_u *)(v2 + 20);
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) {
        v15 = v13 - a2->f0x40_f32;
        v16 = v14 - a2->f0x44_f32;
        v17 = v11 - a2->f0x48_f32;
        v18 = v16 * v16 + v15 * v15 + v17 * v17;
        if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
            if (1e-8f > v18) {
                v19 = 0;
                v20 = 0.0f;
                goto L_b22;
            }
            v21 = 1.0f / f32_sqrt(v18);
            v22 = (uint128_t)as_u32(v15 * v21);
            v17 = v17 * v21;
            v23 = (uint128_t)as_u32(v16 * v21);
        } else {
            v22 = (uint128_t)as_u32(v15);
            v23 = (uint128_t)as_u32(v16);
        }
        v19 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
        v20 = v17;
    L_b22:
        v24 = a1->f0x70_8 & 1;
        *(uint64_u *)local_b8 = v19;
        if (v24 != 0) {
            v25 = as_f32(local_c8);
            v26 = as_f32(local_c4);
            v27 = as_f32(local_c0);
        } else {
            v28 = (struct s_140ae6190_32 *)a2->f0x10_64;
            v29 = as_f32(local_c8);
            v30 = as_f32(local_c4);
            v31 = as_f32(local_c0);
            v25 = v30 * v28->f0xe0_f32 + v29 * v28->f0xd0_f32 + v31 * v28->f0xf0_f32 + v28->f0x100_f32 * 0.0f;
            v26 = v29 * v28->f0xd4_f32 + v30 * v28->f0xe4_f32 + v31 * v28->f0xf4_f32 + v28->f0x104_f32 * 0.0f;
            v27 = v29 * v28->f0xd8_f32 + v30 * v28->f0xe8_f32 + v31 * v28->f0xf8_f32 + v28->f0x108_f32 * 0.0f;
        }
    } else {
        v32 = v14 * v14 + v13 * v13 + v11 * v11;
        if (f32_unordered(v32, 1.0f) || f32_lessgreater(v32, 1.0f)) {
            if (!(1e-8f > v32)) {
                v33 = 1.0f / f32_sqrt(v32);
                v34 = ((uint64_t)as_u32(v14 * v33) << 32) | as_u32(v13 * v33);
                v20 = v11 * v33;
            } else {
                v34 = 0;
                v20 = 0.0f;
            }
        } else {
            v34 = *(uint64_u *)v12;
            v20 = *(float_u *)v10;
        }
        v35 = a1->f0x70_8 & 1;
        *(uint64_u *)local_b8 = v34;
        if (v35 == 0) {
            v25 = as_f32(local_c8);
            v26 = as_f32(local_c4);
            v27 = as_f32(local_c0);
        } else {
            v36 = (struct s_140ae6190_32 *)a2->f0x10_64;
            v37 = sub_140375a70(0, *(uint128_u *)&v36->f0xe0_32, *(uint128_u *)&v36->f0xf0_32, *(uint128_u *)&v36->f0x100_32);
            v38 = as_f32(local_c8);
            v39 = as_f32(local_c4);
            v40 = as_f32(local_c0);
            v25 = as_f32((uint32_t)v37) * v38 + as_f32((uint32_t)__clobbered_xmm1) * v39 + as_f32((uint32_t)__clobbered_xmm2) * v40 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
            v26 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 5, 5)) * v38 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v39 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v40 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
            v27 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 2, 2, 6, 6)) * v38 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v39 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v40 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
        }
    }
    v41 = a2->f0x10_64;
    v42 = a2->f0x134_32;
    local_c8 = as_u32(v25 * v3);
    local_c4 = as_u32(v26 * v4);
    local_c0 = as_u32(v27 * v5);
    v43 = as_f32((uint32_t)sub_1402f0540((void *)a1 + 160, v42, v41, v1));
    v44 = *(float_u *)&local_b8[4] * v43 * v4 + as_f32(local_c4);
    v45 = *(float_u *)local_b8 * v43 * v3 + as_f32(local_c8);
    v46 = (void *)(v2 + 52);
    v47 = (void *)(v2 + 48);
    v48 = v45 + *(float_u *)v47;
    v49 = v20 * v43 * v5 + as_f32(local_c0);
    *(float_u *)v46 = v44 + *(float_u *)v46;
    *(float_u *)v47 = v48;
    v50 = (void *)(v2 + 56);
    v51 = v49 + *(float_u *)v50;
    *(float_u *)v50 = v51;
    v52 = (void *)(v2 + 32);
    v53 = (void *)(v2 + 36);
    v54 = v44 + *(float_u *)v53;
    v55 = (void *)(v2 + 40);
    v56 = v49 + *(float_u *)v55;
    *(float_u *)v52 = v45 + *(float_u *)v52;
    *(float_u *)v53 = v54;
    *(float_u *)v55 = v56;
    return v51;
}
