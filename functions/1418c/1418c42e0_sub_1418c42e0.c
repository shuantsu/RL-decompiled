/* sub_1418c42e0 @ 0x1418c42e0
 * 1424 bytes, 18 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c4335 (indirect)
 *   0x1418c4341 sub_141788840
 *   0x1418c434f (indirect)
 *   0x1418c435b sub_141788840
 *   0x1418c436a sub_141771df0
 *   0x1418c438e (indirect)
 *   0x1418c43b0 (indirect)
 *   0x1418c43df sub_1417a0b00
 *   0x1418c43e8 sub_14186fd30
 *   0x1418c43f3 sub_14186fd30
 *   0x1418c4452 sub_1418c4a60
 *   0x1418c44ef (indirect)
 *   0x1418c4500 sub_14178c850
 *   0x1418c4512 (indirect)
 *   0x1418c4533 (indirect)
 *   0x1418c4544 sub_14178c850
 *   0x1418c4552 (indirect)
 *   0x1418c4570 (indirect)
 *   0x1418c4581 sub_14178c850
 *   0x1418c4593 (indirect)
 *   0x1418c45ac (indirect)
 *   0x1418c45bb (indirect)
 *   0x1418c4781 (indirect)
 *   0x1418c478d (indirect)
 *   0x1418c47dc sub_141934240
 *   0x1418c47e9 (indirect)
 *   0x1418c47f5 (indirect)
 *   0x1418c4844 sub_141934240
 *   0x1418c4857 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c42e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186fd30_0; /* likely: accessed elsewhere (types.h) */

struct s_1418c42e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c42e0_32) == 44, "");

struct s_1418c42e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c42e0_33) == 44, "");

struct s_1418c4a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141788840_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14178c850_1; /* likely: accessed elsewhere (types.h) */

struct s_1418c42e0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c42e0_34) == 32, "");

struct s_1418c42e0_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c42e0_35) == 32, "");

// 0x1418c42e0 sub_1418c42e0 (1424 bytes)
// likely: the result (heuristic)
int8_t sub_1418c42e0(struct s_14186fd30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v6, *v8, *v9, *v18, *v22, *v26, *v62, *v65;
    struct s_1418c42e0_32 *v2;
    struct s_1418c42e0_33 *v3;
    struct s_1418c4a60_1 *v4;
    struct s_141771df0_2 *v5;
    uint64_t v7, v17, v20, v21, v24, v25, v28, v61, v63, v64;
    float v10, v11, v12, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint128_t v13;
    uint32_t v14, v15, v16, v60;
    struct s_14178c850_1 *v19;
    struct s_14178c850_1 *v23;
    struct s_14178c850_1 *v27;
    struct s_1418c42e0_34 *v29;
    struct s_1418c42e0_35 *v30;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = *(ptr_u *)a3;
    v2 = (struct s_1418c42e0_32 *)a7;
    v3 = (struct s_1418c42e0_33 *)a8;
    v4 = (struct s_1418c4a60_1 *)a9;
    local_158 = (uint64_t)a2;
    v5 = (struct s_141771df0_2 *)sub_141788840(VTCALL(v1, 0)(a3) /* likely */, local_190, v2);
    v6 = *(ptr_u *)a4;
    sub_141771df0(sub_141788840(VTCALL(v6, 0)(a4, v6, v2) /* likely */, local_178, v3), &local_168, v5);
    VCALL(a3, 9)(a3, v4, local_190, &local_1a4, &local_168, v2) /* likely */;
    VCALL(a4, 9)(a4, v4, &local_1a8, local_178, &local_168, v3, /*out rax*/ &v7) /* likely */;
    if (!(as_f32(local_1a4) >= as_f32(local_1a8))) {
        return (v7 & 0xffffffffffffff00) | 0;
    }
    if (!(*(float_u *)local_178 >= *(float_u *)local_190)) {
        return (v7 & 0xffffffffffffff00) | 0;
    }
    sub_1417a0b00(local_118, local_d8, v2, v3);
    v8 = (void *)sub_14186fd30(local_158);
    v9 = (void *)sub_14186fd30(a1);
    v7 = sub_1418c4a60(&local_168, v4, &local_1a8, &local_1a4, v9, v8, a3, a4, v2, v3, local_118, local_d8, local_178, &local_1a0, local_190);
    if ((uint8_t)v7 == 0) {
        return (v7 & 0xffffffffffffff00) | 0;
    }
    v10 = as_f32(local_1a0);
    v11 = as_f32(local_19c);
    v12 = as_f32(local_198);
    if (as_f32(local_168) * v10 + as_f32(local_164) * v11 + as_f32(local_160) * v12 >= 0.0f) {
        v13 = (uint128_t)as_u32(v10);
    } else {
        v13 = (uint128_t)as_u32(v10) ^ 0x80000000;
        local_1a0 = v13;
        local_19c = as_u32(v11) ^ 0x80000000;
        local_198 = as_u32(v12) ^ 0x80000000;
    }
    v14 = *(uint32_u *)local_190;
    if (v14 != 0) {
        if (v14 != 1) {
            if (v14 != 2) {
                v15 = local_180;
                v16 = local_180;
            } else {
                VCALL(a3, 8)(a3, &local_1a0, v2, local_128, /*out rax*/ &v17) /* likely */;
                v18 = *(ptr_u *)a4;
                v19 = (struct s_14178c850_1 *)sub_14178c850(&local_1a0, &local_158);
                VTCALL(v18, 8)(a4, v19, v3, &local_180, /*out rax*/ &v20) /* likely */;
                v15 = v17;
                v16 = v20;
            }
        } else {
            VCALL(a3, 8)(a3, &local_1a0, v2, local_190, /*out rax*/ &v21) /* likely */;
            v22 = *(ptr_u *)a4;
            v23 = (struct s_14178c850_1 *)sub_14178c850(&local_1a0, &local_158);
            VTCALL(v22, 7)(a4, v23, v3, /*out rax*/ &v24) /* likely */;
            v15 = v21;
            v16 = v24;
        }
    } else {
        VCALL(a3, 7)(a3, &local_1a0, v2, v13, /*out rax*/ &v25) /* likely */;
        v26 = *(ptr_u *)a4;
        v27 = (struct s_14178c850_1 *)sub_14178c850(&local_1a0, &local_158);
        VTCALL(v26, 8)(a4, v27, v3, local_190, /*out rax*/ &v28) /* likely */;
        v15 = v25;
        v16 = v28;
    }
    v29 = (struct s_1418c42e0_34 *)VCALL(a3, 4)(a3, v15) /* likely */;
    v30 = (struct s_1418c42e0_35 *)VCALL(a4, 4)(a4, v16) /* likely */;
    v31 = v29->f0x14_f32 * v2->f0x0_f32;
    v32 = v2->f0x20_f32 * v29->f0x1c_f32;
    *(uint64_u *)local_190 = v29->f0x4_64;
    v33 = v2->f0x10_f32 * v29->f0x18_f32;
    *(uint64_u *)local_178 = v30->f0x4_64;
    v34 = v2->f0x4_f32;
    v35 = v2->f0x8_f32;
    v36 = v3->f0x10_f32;
    v37 = v2->f0x14_f32;
    v38 = v3->f0x4_f32;
    v39 = v3->f0x8_f32;
    v40 = v33 + v31 + v32;
    v41 = v2->f0x24_f32;
    local_148 = as_u32(v40);
    v42 = v40 * as_f32(local_1a0);
    v43 = v2->f0x18_f32;
    v44 = v34 * v29->f0x14_f32 + v37 * v29->f0x18_f32 + v41 * v29->f0x1c_f32;
    v45 = v2->f0x28_f32;
    local_144 = as_u32(v44);
    v46 = v42 + v44 * as_f32(local_19c);
    v47 = v35 * v29->f0x14_f32 + v43 * v29->f0x18_f32 + v45 * v29->f0x1c_f32;
    v48 = v3->f0x20_f32;
    local_140 = as_u32(v47);
    v49 = v3->f0x14_f32;
    v50 = v46 + v47 * as_f32(local_198);
    v51 = v36 * v30->f0x18_f32 + v30->f0x14_f32 * v3->f0x0_f32 + v48 * v30->f0x1c_f32;
    v52 = v3->f0x24_f32;
    local_138 = as_u32(v51);
    v53 = v51 * as_f32(local_1a0);
    v54 = v3->f0x18_f32;
    v55 = v38 * v30->f0x14_f32 + v49 * v30->f0x18_f32 + v52 * v30->f0x1c_f32;
    v56 = v3->f0x28_f32;
    local_134 = as_u32(v55);
    v57 = v56 * v30->f0x1c_f32;
    v58 = v55 * as_f32(local_19c);
    v59 = v39 * v30->f0x14_f32 + v54 * v30->f0x18_f32 + v57;
    local_130 = as_u32(v59);
    v60 = v30->f0x0_16;
    local_1a8 = v29->f0x0_16;
    local_1a4 = v60;
    if (!(as_f32(as_u32(v50) & 0x7fffffff) > as_f32(as_u32(v53 + v58 + v59 * as_f32(local_198)) & 0x7fffffff))) {
        v61 = VCALL(a3, 2)(a3, v57) /* likely */;
        v62 = (void *)VCALL(a4, 2)(a4) /* likely */;
        v63 = sub_141934240(local_1a4, v62, *(uint64_u *)local_178, v3, (void *)v30 + 20, local_1a8, v61, *(uint64_u *)local_190, v2, (void *)v29 + 20, &local_138, local_d8, local_118);
        return v63;
    }
    v64 = VCALL(a4, 2)(a4, v57) /* likely */;
    v65 = (void *)VCALL(a3, 2)(a3) /* likely */;
    v63 = sub_141934240(local_1a8, v65, *(uint64_u *)local_190, v2, (void *)v29 + 20, local_1a4, v64, *(uint64_u *)local_178, v3, (void *)v30 + 20, &local_148, local_118, local_d8);
    return v63;
}
