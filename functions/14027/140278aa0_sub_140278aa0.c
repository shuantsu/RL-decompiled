/* sub_140278aa0 @ 0x140278aa0
 * 561 bytes, 1 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140278b8c (indirect)
 *   0x140278b98 (indirect)
 *   0x140278ba4 (indirect)
 *   0x140278bfa (indirect)
 *   0x140278c06 (indirect)
 *   0x140278c12 (indirect)
 *   0x140278cab sub_140273ed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140278aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278aa0_0) == 24, "");

struct s_140278aa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278aa0_1) == 108, "");

// 0x140278aa0 sub_140278aa0 (561 bytes)
// likely: that there is no result (heuristic)
void sub_140278aa0(struct s_140278aa0_0 *a1, struct s_140278aa0_1 *a2, uint64_t a3)
{
    void *v1, *v10, *v24, *v29;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v11, v21, v22, v23, v25, v31, v32, v33;
    float v26, v27, v28, v30, v34, v35, v36;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[4];
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[16];

    v1 = (void *)a1->f0x10_64;
    v2 = a2->f0x40_32;
    local_a0 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    local_d0 = v2;
    v4 = a2->f0x44_32;
    local_9c = v3;
    v5 = a2->f0x8_32;
    local_cc = v4;
    v6 = a2->f0x48_32;
    local_98 = v5;
    v7 = a2->f0x10_32;
    local_c8 = v6;
    v8 = a2->f0x50_32;
    local_90 = v7;
    v9 = a2->f0x14_32;
    v10 = *(ptr_u *)v1;
    v11 = *(uint128_u *)(v1 + 48);
    local_c0 = v8;
    v12 = a2->f0x54_32;
    local_8c = v9;
    v13 = a2->f0x18_32;
    local_bc = v12;
    v14 = a2->f0x58_32;
    local_88 = v13;
    v15 = a2->f0x20_32;
    local_b8 = v14;
    v16 = a2->f0x60_32;
    local_80 = v15;
    v17 = a2->f0x24_32;
    local_b0 = v16;
    v18 = a2->f0x64_32;
    local_7c = v17;
    v19 = a2->f0x28_32;
    local_ac = v18;
    v20 = a2->f0x68_32;
    local_78 = v19;
    local_a8 = v20;
    v21 = VTCALL(v10, 12)(v1, v20) /* likely */;
    v22 = VCALL(v1, 12)(v1) /* likely */;
    v23 = VCALL(v1, 12)(v1) /* likely */;
    v24 = (void *)a1->f0x8_64;
    v25 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v26 = as_f32((uint32_t)v23) + as_f32((uint32_t)v11);
    v27 = as_f32((uint32_t)v25) + as_f32((uint32_t)v22);
    v28 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6)) + as_f32((uint32_t)v21);
    local_ec = 0;
    v29 = *(ptr_u *)v24;
    v30 = v27 + v27;
    local_f8 = as_u32(v26 + v26);
    local_f4 = as_u32(v30);
    local_f0 = as_u32(v28 + v28);
    v31 = *(uint128_u *)(v24 + 48);
    v32 = VTCALL(v29, 12)(v24, insert128(v25, as_u32(v30), 0, 32)) /* likely */;
    v33 = VCALL(v24, 12)(v24) /* likely */;
    v34 = as_f32((uint32_t)VCALL(v24, 12)(v24) /* likely */) + as_f32((uint32_t)v31);
    v35 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5)) + as_f32((uint32_t)v33);
    v36 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6)) + as_f32((uint32_t)v32);
    local_dc = 0;
    local_e8 = as_u32(v34 + v34);
    local_e4 = as_u32(v35 + v35);
    local_e0 = as_u32(v36 + v36);
    sub_140273ed0((void *)a2 + 48, &local_a0, &local_e8, (void *)a2 + 112, &local_d0, &local_f8, local_68, local_d4, local_d8, 4, 0, 0, a3);
    return;
}
