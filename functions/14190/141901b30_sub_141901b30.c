/* sub_141901b30 @ 0x141901b30
 * 870 bytes, 7 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141901b6d rand (import)
 *   0x141901b93 rand (import)
 *   0x141901bb4 sinf (import)
 *   0x141901bd7 cosf (import)
 *   0x141901c5a sinf (import)
 *   0x141901c7c cosf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141901b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141901b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901b30_2) == 12, "");

struct s_141901b30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901b30_1) == 12, "");

struct s_141901b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[24];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[84];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[91];
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[36];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901b30_0) == 372, "");

// 0x141901b30 sub_141901b30 (870 bytes)
// likely: the result (heuristic)
float sub_141901b30(struct s_141901b30_0 *a1, struct s_141901b30_1 *a2, struct s_141901b30_2 *a3)
{
    uint64_t v1;
    float v2, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint128_t v3, v4, v5, v6, v11;
    uint32_t v25;

    v1 = rand() /* likely */;
    v2 = a1->f0x20_f32;
    v3 = v_sitof32x4((uint128_t)(uint32_t)v1);
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 3.0517578e-5f * 6.2831855f), 0, 32);
    v5 = v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */);
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 3.0517578e-5f * v2), 0, 32);
    v7 = as_f32((uint32_t)sinf(v4) /* likely */);
    v8 = v7 * a1->f0x4c_f32;
    v9 = v7 * a1->f0x50_f32;
    v10 = v7 * a1->f0x54_f32;
    v11 = cosf(v4) /* likely */;
    v12 = as_f32((uint32_t)v11) * a1->f0x44_f32 + v9;
    v13 = as_f32((uint32_t)v11) * a1->f0x40_f32 + v8;
    v14 = as_f32((uint32_t)v11) * a1->f0x48_f32 + v10;
    v15 = v14 * v14;
    v16 = v12 * v12 + v13 * v13 + v15;
    v17 = f32_sqrt(v16);
    if (f32_lessgreater(v17, 0.0f)) {
        v18 = 1.0f / v17;
        v13 = v13 * v18;
        v12 = v12 * v18;
        v14 = v14 * v18;
    }
    v19 = as_f32((uint32_t)sinf(v6, insert128(v11, as_u32(v15), 0, 32), insert128(v11, as_u32(v16), 0, 32), v17) /* likely */);
    v20 = as_f32((uint32_t)cosf(v6) /* likely */);
    v21 = a1->f0x3c_f32;
    v22 = (v19 * v14 + v20 * a1->f0x60_f32) * v21;
    v23 = (v19 * v13 + v20 * a1->f0x58_f32) * v21;
    v24 = (v19 * v12 + v20 * a1->f0x5c_f32) * v21;
    a2->f0x0_f32 = v23;
    a2->f0x8_f32 = v22;
    a2->f0x4_f32 = v24;
    if ((a1->f0xb8_8 & 4) == 0) {
        v25 = as_u32(v21);
    } else {
        v26 = a1->f0x148_f32;
        a1->f0x144_f32 = a1->f0x144_f32 - v23;
        v27 = a1->f0x14c_f32;
        a1->f0x148_f32 = v26 - a2->f0x4_f32;
        a1->f0x14c_f32 = v27 - a2->f0x8_f32;
        v28 = a2->f0x0_f32;
        v29 = a2->f0x8_f32;
        v30 = a2->f0x4_f32;
        v31 = a3->f0x4_f32 - a1->f0x118_f32;
        v32 = a3->f0x8_f32 - a1->f0x11c_f32;
        v33 = a3->f0x0_f32 - a1->f0x114_f32;
        v34 = a1->f0x154_f32;
        a1->f0x150_f32 = a1->f0x150_f32 - (v29 * v31 - v30 * v32);
        v35 = a1->f0x158_f32 - (v30 * v33 - v28 * v31);
        a1->f0x154_f32 = v34 - (v28 * v32 - v29 * v33);
        a1->f0x158_f32 = v35;
        v25 = as_u32(v35);
    }
    if ((a1->f0xb8_8 & 8) != 0) {
        v36 = a1->f0x160_f32;
        v37 = a1->f0x164_f32;
        v38 = a1->f0x15c_f32;
        v39 = a3->f0x4_f32 - a1->f0x118_f32;
        v40 = a3->f0x8_f32 - a1->f0x11c_f32;
        v41 = a3->f0x0_f32 - a1->f0x114_f32;
        v42 = v38 * v40;
        v43 = v38 * v39 - v36 * v41 + a1->f0x170_f32;
        v44 = v37 * v41 - v42 + a1->f0x16c_f32;
        a2->f0x0_f32 = v36 * v40 - v37 * v39 + a1->f0x168_f32 + a2->f0x0_f32;
        v45 = v44 + a2->f0x4_f32;
        a2->f0x8_f32 = v43 + a2->f0x8_f32;
        a2->f0x4_f32 = v45;
        v25 = as_u32(v42);
    }
    return as_f32(v25);
}
