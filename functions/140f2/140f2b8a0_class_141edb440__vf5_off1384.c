/* class_141edb440::vf5_off1384 @ 0x140f2b8a0
 * name: class_141edb440::vf5_off1384 (vtable); C name class_141edb440__vf5_off1384
 * 754 bytes, 12 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b8d3 sub_140f2bba0
 *   0x140f2b900 sub_1403a9c70
 *   0x140f2b912 (indirect)
 *   0x140f2b95f sqrt (import)
 *   0x140f2b988 sub_1403a9c70
 *   0x140f2b99a (indirect)
 *   0x140f2b9a3 sub_140388610
 *   0x140f2b9af sub_140efd060
 *   0x140f2b9bb sub_140388610
 *   0x140f2b9eb sub_140386d40
 *   0x140f2ba24 sub_140381c90
 *   0x140f2ba58 sub_1403a9c70
 *   0x140f2ba6a (indirect)
 *   0x140f2ba93 sub_14038ce70
 *   0x140f2badd sub_140ebc2c0
 *   0x140f2baeb sub_14038ce70
 *   0x140f2bafb sub_14038ce70
 *   0x140f2bb3c acosf (import)
 *   0x140f2bb62 sub_140da5180
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425167e8 g_1425167e8 read 8
 *   0x142517118 g_142517118 read 8
 *   0x1425172f8 g_1425172f8 read 8
 * class: class_141edb440 (slot 5 of its table at +0x568, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x141edbc98 vtable_141edbc98 [code]
 * interface:
 *   signature: void class_141edb440__vf5_off1384(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2b8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[224];
    uint64_t f0x180_64; /* struct s_140da5180_0 * */
    uint8_t _pad_0x188[1260];
    union { uint32_t f0x674_32; float f0x674_f32; };
    union { uint32_t f0x678_32; float f0x678_f32; };
    uint8_t _pad_0x67c[8];
    union { uint32_t f0x684_32; float f0x684_f32; };
    union { uint32_t f0x688_32; float f0x688_f32; };
    uint8_t _pad_0x68c[64];
    uint64_t f0x6cc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b8a0_0) == 1748, "");

struct s_140388610_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2b8a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b8a0_32) == 12, "");

struct s_140f2b8a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b8a0_33) == 12, "");

struct s_140f2b8a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b8a0_34) == 12, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2b8a0 class_141edb440__vf5_off1384 (754 bytes)
// likely: that there is no result (heuristic)
void class_141edb440__vf5_off1384(struct s_140f2b8a0_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2, v12, v17;
    uint128_t v3, v9, v10, v16, v24, v25, v26;
    float v4, v5, v6, v7, v8, v11, v13, v14, v15, v18, v22, v23;
    struct s_140f2b8a0_32 *v19;
    struct s_140f2b8a0_33 *v20;
    struct s_140f2b8a0_34 *v21;
    struct s_140da5180_0 *v27;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_a8;
    uint32_t local_98;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    sub_140f2bba0(a1, a2);
    v1 = (void *)a1 - 1384;
    *(uint64_u *)shadow_0 = 0;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1425172f8, 0), shadow_0, 0) /* likely */;
    if (*(uint64_u *)shadow_0 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x9c_f32;
        v5 = a1->f0x94_f32;
        v6 = a1->f0x98_f32;
        v7 = v4 * v4;
        v8 = v6 * v6 + v5 * v5 + v7;
        v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
        if (0.0 > as_f64((uint64_t)v9)) {
            v10 = sqrt(v9, v8, v7) /* likely */;
        } else {
            v10 = v_fsqrt64x2(v9);
        }
        v11 = (float)as_f64((uint64_t)v10);
        *(uint32_u *)shadow_0 = 0;
        v12 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v12)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1425167e8, 0), shadow_0, 0) /* likely */;
        sub_140388610((void *)a1 + 148, &local_98);
        sub_140388610(sub_140efd060(v1, &local_c8), &local_b8);
        v13 = *(float_u *)shadow_0;
        sub_140386d40(&local_a8, &local_98, &local_b8, &shadow_1, v13 * a1->f0x674_f32, 0);
        v14 = a1->f0x688_f32;
        v15 = as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v16 = sub_140381c90(v_sitof32x4((uint128_t)local_98), v_sitof32x4((uint128_t)local_b8), shadow_1, v13 * a1->f0x678_f32);
        if (!(v15 > as_f32((uint32_t)v16))) {
            v15 = f32_min_x86(as_f32((uint32_t)v16), v14);
        }
        local_a8 = f32_to_i32_trunc(v15);
        *(uint32_u *)shadow_0 = 0;
        v17 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v17)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142517118, 0), shadow_0, 0) /* likely */;
        v18 = (*(float_u *)shadow_0 - v11) * a1->f0x684_f32 + v11;
        local_78 = 0;
        local_70 = 0;
        v19 = (struct s_140f2b8a0_32 *)sub_14038ce70(&local_a8, local_88);
        local_c8 = as_u32(v18 * v19->f0x0_f32 - a1->f0x94_f32);
        local_c4 = as_u32(v18 * v19->f0x4_f32 - a1->f0x98_f32);
        local_c0 = as_u32(v18 * v19->f0x8_f32 - a1->f0x9c_f32);
        sub_140ebc2c0(v1, &local_c8, 2);
        v20 = (struct s_140f2b8a0_33 *)sub_14038ce70(&local_b8, local_88);
        v21 = (struct s_140f2b8a0_34 *)sub_14038ce70(&local_a8, &local_c8);
        v22 = v21->f0x8_f32 * v20->f0x8_f32;
        v23 = v21->f0x4_f32 * v20->f0x4_f32 + v21->f0x0_f32 * v20->f0x0_f32 + v22;
        if (-1.0f > v23) {
            v24 = 0xbf800000;
            v25 = (uint128_t)as_u32(v23);
        } else {
            v24 = (uint128_t)as_u32(f32_min_x86(v23, 1.0f));
            v25 = v24;
        }
        v26 = acosf(v24, v22, v25) /* likely */;
        v3 = insert128(v26, as_u32(as_f32((uint32_t)v26) / 3.1415927f), 0, 32);
    }
    v27 = (struct s_140da5180_0 *)a1->f0x180_64;
    if (v27 != NULL) {
        sub_140da5180(v27, a1->f0x6cc_64, v3);
    }
    return;
}
