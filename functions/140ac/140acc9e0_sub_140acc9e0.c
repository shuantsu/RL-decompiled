/* sub_140acc9e0 @ 0x140acc9e0
 * 1033 bytes, 24 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acca61 sub_1402f0880
 *   0x140acca77 (indirect)
 *   0x140accb47 sub_1402f0540
 *   0x140accc20 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140accd51 sub_1402f0540
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: f32@xmm0 sub_140acc9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140acc9e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140acc9e0_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acc9e0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9e0_1) == 312, "");

struct class_141d36c08; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x70_32 */

struct s_140acc9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acc9e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9e0_32) == 112, "");

struct s_140acc9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9e0_33) == 129, "");

struct s_140acc9e0_34 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc9e0_34) == 268, "");

// 0x140acc9e0 sub_140acc9e0 (1033 bytes)
// likely: the result (heuristic)
float sub_140acc9e0(struct class_141d36c08 *a1, struct s_140acc9e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v32, *v33, *v35, *v45, *v46, *v48, *v50, *v51, *v53;
    uint64_t v2;
    float v3, v4, v5, v6, v8, v11, v12, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v31, v34, v36, v38, v39, v40, v42, v43, v44, v47, v49, v52, v54;
    bool v7;
    uint128_t v9, v10, v13, v14, v15, v41;
    uint8_t v22;
    struct s_140acc9e0_34 *v30;
    uint32_t v37;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = (void *)a5;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    sub_1402f0880((void *)a1 + 160, &local_78, a2->f0x134_32, a2->f0x10_64, 0, v1) /* likely */;
    a1->vt->vf107(a1, a2, &local_88, v1) /* likely */;
    v3 = as_f32(local_88);
    v4 = as_f32(local_84);
    v5 = as_f32(local_80);
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    v7 = !(v6 > 1e-8f);
    if (v7) {
        v8 = v3;
        v9 = (uint128_t)as_u32(v4);
        v10 = (uint128_t)as_u32(v5);
    } else {
        v11 = 1.0f / f32_sqrt(v6);
        v8 = v3 * v11;
        v9 = (uint128_t)as_u32(v4 * v11);
        v10 = (uint128_t)as_u32(v5 * v11);
    }
    if ((a1->f0x70_8 & 0x40) != 0 && !v7) {
        v12 = 1.0f / f32_sqrt(v6);
        local_88 = as_u32(v3 * v12);
        local_84 = as_u32(v4 * v12);
        local_80 = as_u32(v5 * v12);
    }
    v13 = sub_1402f0540((void *)a1 + 200, a2->f0x134_32, a2->f0x10_64, v1);
    v14 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = as_f32(as_u32(v8) & 0x7fffffff) * as_f32((uint32_t)v13);
    v17 = as_f32((uint32_t)v14) * as_f32((uint32_t)v13);
    v18 = as_f32((uint32_t)v15) * as_f32((uint32_t)v13);
    v19 = as_f32(local_88) * as_f32((uint32_t)v13);
    v20 = as_f32(local_84) * as_f32((uint32_t)v13);
    v21 = as_f32(local_80) * as_f32((uint32_t)v13);
    v22 = a1->f0x70_32;
    if ((v22 & 9) != 0) {
        v23 = as_f32(as_u32(v16) ^ 0x80000000);
        if (!(v23 > v19)) {
            v23 = f32_min_x86(v19, v16);
        }
    } else {
        v23 = 0.0f;
    }
    if ((v22 & 0x12) != 0) {
        v24 = as_f32((uint32_t)(insert128(v14, as_u32(v17), 0, 32) ^ 0x80000000));
        if (!(v24 > v20)) {
            v24 = f32_min_x86(v20, v17);
        }
    } else {
        v24 = 0.0f;
    }
    if ((v22 & 0x24) != 0) {
        v25 = as_f32((uint32_t)(insert128(v15, as_u32(v18), 0, 32) ^ 0x80000000));
        if (!(v25 > v21)) {
            v25 = f32_min_x86(v21, v18);
        }
    } else {
        v25 = 0.0f;
    }
    v26 = v23 + as_f32(local_78);
    v27 = v24 + as_f32(local_74);
    v28 = v25 + as_f32(local_70);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v29 = v28;
    } else {
        v30 = (struct s_140acc9e0_34 *)a2->f0x10_64;
        v29 = v27 * v30->f0xe8_f32 + v26 * v30->f0xd8_f32 + v28 * v30->f0xf8_f32 + v30->f0x108_f32 * 0.0f;
        v31 = v27 * v30->f0xe0_f32 + v26 * v30->f0xd0_f32 + v28 * v30->f0xf0_f32 + v30->f0x100_f32 * 0.0f;
        v27 = v27 * v30->f0xe4_f32 + v26 * v30->f0xd4_f32 + v28 * v30->f0xf4_f32 + v30->f0x104_f32 * 0.0f;
        v26 = v31;
    }
    v32 = (void *)(v2 + 16);
    v33 = (void *)(v2 + 20);
    v34 = v27 + *(float_u *)v33;
    *(float_u *)v32 = v26 + *(float_u *)v32;
    v35 = (void *)(v2 + 24);
    v36 = v29 + *(float_u *)v35;
    *(float_u *)v33 = v34;
    *(float_u *)v35 = v36;
    if ((int8_t)a1->f0x70_8 > -1) {
        v37 = as_u32(v36);
    } else {
        v38 = v26 - as_f32(local_78);
        v39 = v27 - as_f32(local_74);
        v40 = v29 - as_f32(local_70);
        v41 = sub_1402f0540((void *)a1 + 120, a2->f0x134_32, a2->f0x10_64, v1);
        v42 = as_f32((uint32_t)v41) * v38;
        v43 = as_f32((uint32_t)v41) * v39;
        v44 = as_f32((uint32_t)v41) * v40;
        v45 = (void *)(v2 + 48);
        v46 = (void *)(v2 + 52);
        v47 = v43 + *(float_u *)v46;
        *(float_u *)v45 = v42 + *(float_u *)v45;
        v48 = (void *)(v2 + 56);
        v49 = v44 + *(float_u *)v48;
        *(float_u *)v46 = v47;
        *(float_u *)v48 = v49;
        v50 = (void *)(v2 + 32);
        v51 = (void *)(v2 + 36);
        v52 = v43 + *(float_u *)v51;
        v53 = (void *)(v2 + 40);
        v54 = v44 + *(float_u *)v53;
        *(float_u *)v50 = v42 + *(float_u *)v50;
        *(float_u *)v51 = v52;
        *(float_u *)v53 = v54;
        v37 = as_u32(v47);
    }
    return as_f32(v37);
}
