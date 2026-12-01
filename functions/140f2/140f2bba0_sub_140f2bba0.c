/* sub_140f2bba0 @ 0x140f2bba0
 * 827 bytes, 25 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2bc93 sub_140ebc2c0
 *   0x140f2bdaf sub_140ebc2c0
 *   0x140f2be08 sub_140efcfe0
 *   0x140f2be2c sub_140efcfe0
 *   0x140f2be50 sub_140efcfe0
 *   0x140f2be9c sub_140ebc2c0
 * tail calls:
 *   sub_140f2ce60
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eda310 slot 5, class_141edc570 slot 5, class_141edce08 slot 5
 * vtable slots:
 *   slot 5 of 0x141edab68 vtable_141edab68 [code]
 *   slot 5 of 0x141edcdc8 vtable_141edcdc8 [code]
 *   slot 5 of 0x141edd660 vtable_141edd660 [code]
 * interface:
 *   signature: void sub_140f2bba0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2bba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[140];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[27];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint8_t _pad_0x160[444];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[324];
    union { uint32_t f0x470_32; float f0x470_f32; };
    uint8_t _pad_0x474[52];
    union { uint32_t f0x4a8_32; float f0x4a8_f32; };
    union { uint32_t f0x4ac_32; float f0x4ac_f32; };
    union { uint32_t f0x4b0_32; float f0x4b0_f32; };
    uint32_t f0x4b4_32;
    uint32_t f0x4b8_32;
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2bba0_0) == 1216, "");

// 0x140f2bba0 sub_140f2bba0 (827 bytes)
// likely: that there is no result (heuristic)
void sub_140f2bba0(struct s_140f2bba0_0 *a1, uint128_t a2)
{
    void *v1;
    float v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v28;
    uint128_t v5, v6, v23, v24, v25, v26, v27;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 - 864;
    if (*(uint64_u *)v1 != 0) {
        v2 = a1->f0x470_f32;
        if (v2 > 0.0f && (a1->f0x138_8 & 1) != 0) {
            v3 = a1->f0x15c_f32 + 1.0f;
            if (!(0.0f > v3)) {
                v4 = f32_min_x86(v3, 1.0f);
            } else {
                v4 = 0.0f;
            }
            v5 = (uint128_t)a1->f0x154_32 ^ 0x80000000;
            v6 = (uint128_t)a1->f0x158_32 ^ 0x80000000;
            v7 = as_f32(a1->f0x15c_32 ^ 0x80000000) * v2 * v4;
            local_68 = 0;
            local_60 = 0;
            local_78 = v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) * v2 * v4), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) * v2 * v4), 0, 32), 0, 4, 1, 5);
            local_70 = as_u32(v7);
            sub_140ebc2c0((void *)a1 - 1384, &local_78, 5);
        }
    }
    if (*(uint64_u *)v1 == 0) {
        sub_140f2ce60(a1); return;
    }
    v8 = a1->f0x31c_f32;
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
        v9 = a1->f0x320_f32;
        if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
            v10 = a1->f0x324_f32;
            if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) goto L_b16;
        }
    }
    v11 = a1->f0x328_f32;
    v12 = a1->f0x94_f32;
    v13 = a1->f0x98_f32;
    if (v13 * v13 + v12 * v12 >= v11 * v11) {
        v14 = a1->f0xa4_f32;
        v15 = a1->f0xa0_f32;
        v16 = a1->f0x9c_f32;
        v17 = a1->f0xa8_f32;
        v18 = (v12 * v17 - v15 * v16) * a1->f0x320_f32;
        v19 = (v13 * v15 - v12 * v14) * a1->f0x324_f32;
        local_68 = 0;
        local_60 = 0;
        local_78 = ((uint64_t)as_u32(v18) << 32) | as_u32((v14 * v16 - v13 * v17) * v8);
        local_70 = as_u32(v19);
        sub_140ebc2c0((void *)a1 - 1384, &local_78, 5);
    }
L_b16:
    if (*(uint64_u *)v1 == 0) {
        sub_140f2ce60(a1); return;
    }
    v20 = a1->f0x4a8_f32;
    if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) {
        v21 = a1->f0x4ac_f32;
        if (!f32_unordered(v21, 0.0f) && !f32_lessgreater(v21, 0.0f)) {
            v22 = a1->f0x4b0_f32;
            if (!f32_unordered(v22, 0.0f) && !f32_lessgreater(v22, 0.0f)) {
                sub_140f2ce60(a1); return;
            }
        }
    }
    v23 = sub_140efcfe0(a1->f0x4b4_32, a1->f0x94_32, v20, a2);
    v24 = sub_140efcfe0(a1->f0x4b8_32, a1->f0x98_32, a1->f0x4ac_32, a2);
    v25 = sub_140efcfe0(a1->f0x4bc_32, a1->f0x9c_32, a1->f0x4b0_32, a2);
    v26 = insert128(v23, as_u32(as_f32((uint32_t)v23) - a1->f0x94_f32), 0, 32);
    v27 = insert128(v24, as_u32(as_f32((uint32_t)v24) - a1->f0x98_f32), 0, 32);
    v28 = as_f32((uint32_t)v25) - a1->f0x9c_f32;
    local_68 = 0;
    local_60 = 0;
    local_78 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    local_70 = as_u32(v28);
    sub_140ebc2c0((void *)a1 - 1384, &local_78, 2);
    sub_140f2ce60(a1); return;
}
