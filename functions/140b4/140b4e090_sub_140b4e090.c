/* sub_140b4e090 @ 0x140b4e090
 * 1711 bytes, 30 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc8f0
 * calls:
 *   0x140b4e109 sub_140b52b40
 *   0x140b4e11f (indirect)
 *   0x140b4e30f sqrt (import)
 *   0x140b4e3af sqrt (import)
 *   0x140b4e4b7 sqrt (import)
 *   0x140b4e682 sub_14038f5c0
 *   0x140b4e6bb class_141d55638::class_141d55638
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142509230 g_142509230 read 4
 * interface:
 *   signature: void sub_140b4e090(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4e090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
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
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    union { uint32_t f0x28c_32; float f0x28c_f32; };
    union { uint32_t f0x290_32; float f0x290_f32; };
    uint8_t _pad_0x294[28];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[60];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint32_t f0x300_32;
    uint32_t f0x304_32;
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[68];
    uint64_t f0x350_64; /* struct class_2221 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e090_0) == 856, "");

struct class_141d55638; /* likely: a class, its layout is in types.h */

struct s_140b4e090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e090_32) == 2108, "");

// 0x140b4e090 sub_140b4e090 (1711 bytes)
// likely: that there is no result (heuristic)
void sub_140b4e090(struct s_140b4e090_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct class_141d55638 *v2, *v3, *v75;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v50, v51, v52,
        v53, v56, v57, v62, v69;
    uint128_t v33, v39, v54;
    double v34, v40, v55;
    int32_t v45, v46, v47, v48, v49, v58, v59, v60, v61, v63, v64, v65, v66, v70, v71, v72, v73;
    uint64_t v67, v68;
    struct class_141d55638 *v74;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_142509230 != 0 ? 0 : a2;
    v2 = (struct class_141d55638 *)a1->f0x350_64;
    if (v2 != NULL) {
        sub_140b52b40(v2, 1);
        v3 = (struct class_141d55638 *)a1->f0x350_64;
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
        }
        a1->f0x350_64 = 0;
    }
    v4 = a1->f0x280_32 & 0xffffff0f;
    a1->f0x280_32 = v4;
    v5 = a1->f0x2fc_f32;
    v6 = as_f32(as_u32(v5) ^ 0x80000000) * 0.5f;
    v7 = as_f32(a1->f0x2f8_32 ^ 0x80000000) * 0.5f;
    v8 = a1->f0xe0_f32;
    v9 = v8 * v6;
    v10 = a1->f0xd0_f32;
    v11 = v10 * v7;
    local_e0 = as_u32(v11);
    v12 = a1->f0xf0_f32 * 0.0f;
    v13 = v11 + v9 + v12 + a1->f0x100_f32;
    v14 = a1->f0xe4_f32;
    v15 = v14 * v6;
    v16 = a1->f0xd4_f32;
    v17 = v16 * v7;
    local_e4 = as_u32(v17);
    v18 = a1->f0xf4_f32 * 0.0f;
    *(float_u *)shadow_0 = v18;
    v19 = v17 + v15 + v18 + a1->f0x104_f32;
    v20 = a1->f0xe8_f32;
    v21 = v20 * v6;
    v22 = a1->f0xd8_f32;
    v23 = v22 * v7;
    v24 = a1->f0xf8_f32 * 0.0f;
    local_e8 = as_u32(v24);
    v25 = v23 + v21 + v24 + a1->f0x108_f32;
    v26 = a1->f0x2f8_f32 * 0.5f;
    v27 = v5 * 0.5f;
    v28 = v25 - (v22 * v26 + v21 + v24 + a1->f0x108_f32);
    v29 = v19 - (v16 * v26 + v15 + *(float_u *)shadow_0 + a1->f0x104_f32);
    v30 = a1->f0x100_f32;
    v31 = v13 - (v10 * v26 + v9 + v12 + v30);
    v32 = v28 * v28;
    v33 = v_fconvert32to64x2((uint64_t)as_u32(v31 * v31 + v29 * v29 + v32));
    if (0.0 > as_f64((uint64_t)v33)) {
        v34 = as_f64((uint64_t)sqrt(v33, v33, v26, v32) /* likely */);
    } else {
        v34 = as_f64((uint64_t)v_fsqrt64x2(v33));
    }
    v35 = (float)v34;
    v36 = v25 - (v20 * v27 + v23 + v24 + a1->f0x108_f32);
    v37 = v19 - (v14 * v27 + v17 + *(float_u *)shadow_0 + a1->f0x104_f32);
    v38 = v13 - (v8 * v27 + v11 + v12 + v30);
    v39 = v_fconvert32to64x2((uint64_t)as_u32(v38 * v38 + v37 * v37 + v36 * v36));
    if (0.0 > as_f64((uint64_t)v39)) {
        v40 = as_f64((uint64_t)sqrt(v39) /* likely */);
    } else {
        v40 = as_f64((uint64_t)v_fsqrt64x2(v39));
    }
    v41 = (float)v40;
    if (1e-8f > as_f32(as_u32(v35) & 0x7fffffff) || 1e-8f > as_f32(as_u32(v41) & 0x7fffffff)) {
        v42 = a1->f0x2f8_f32;
        v43 = a1->f0x2fc_f32;
    } else {
        v42 = v35;
        v43 = v41;
    }
    v44 = f32_max_x86(a1->f0x290_f32, 1.0f);
    a1->f0x290_f32 = v44;
    v45 = f32_to_i32_trunc(v42 / v44);
    v46 = v45 > 0 ? v45 : 1;
    v47 = f32_to_i32_trunc(v43 / v44);
    v48 = v47 > 0 ? v47 : 1;
    v49 = (v48 + 1) * (v46 + 1);
    if (v49 >= 65001) {
        v50 = (float)v46;
        v51 = (float)v48;
        v52 = v51 * v50;
        v53 = v51 + v50;
        v54 = v_fconvert32to64x2((uint64_t)as_u32(v53 * v53 - v52 * 4.0f * -64999.0f));
        if (0.0 > as_f64((uint64_t)v54)) {
            v55 = as_f64((uint64_t)sqrt((uint32_t)v49, (uint32_t)v46, (uint32_t)v48) /* likely */);
        } else {
            v55 = as_f64((uint64_t)v_fsqrt64x2(v54));
        }
        v56 = ((float)v55 - v53) / (v52 + v52);
        a1->f0x290_f32 = f32_max_x86(v42 / (float)(int32_t)f32_to_i32_trunc(v50 * v56), v43 / (float)(int32_t)f32_to_i32_trunc(v51 * v56));
    }
    a1->f0x2b0_f32 = f32_max_x86(a1->f0x2b0_f32, 1.0f);
    v57 = f32_max_x86(a1->f0x28c_f32, 1.0f);
    a1->f0x28c_f32 = v57;
    v58 = f32_to_i32_trunc(v42 / v57);
    v59 = f32_to_i32_trunc(v43 / v57);
    if (((uint8_t)v4 & 1) == 0 || v1 == 0) {
        v60 = 5;
        v61 = 5;
        v57 = v42 / 5.0f;
        v62 = v43 / 5.0f;
    } else {
        v60 = v58 > 0 ? v58 : 1;
        v61 = v59 > 0 ? v59 : 1;
        v62 = v57;
    }
    v63 = a1->f0x284_32;
    v64 = a1->f0x288_32;
    v65 = (v64 + 1) * (v63 + 1);
    v66 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 2104);
    if (v65 <= v66) {
        v67 = (uint32_t)v63;
        v68 = (uint32_t)v64;
    } else {
        v69 = 1.0f / f32_sqrt((float)v65 / (float)v66);
        v67 = f32_to_i32_trunc((float)v63 * v69);
        v68 = f32_to_i32_trunc((float)v64 * v69);
    }
    v70 = v60 > 4 ? v60 : 5;
    v71 = ((uint32_t)(v70 + 2) & 0xfffffffc) + 1;
    v72 = v61 > 4 ? v61 : 5;
    v73 = ((uint32_t)(v72 + 2) & 0xfffffffc) + 1;
    a1->f0x2f8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v71)) * v57;
    a1->f0x2fc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v73)) * v62;
    if (*(uint32_u *)&g_1423b8e2c != 0 && *(uint32_u *)&g_1424f69d4 == 0) {
        v74 = (struct class_141d55638 *)sub_14038f5c0(4832) /* likely */;
        *(ptr_u *)shadow_0 = v74;
        if (v74 == NULL) {
            v75 = NULL;
        } else {
            v75 = (struct class_141d55638 *)class_141d55638__ctor(v74, a1, v1, ((((int32_t)(((uint32_t)(v67 + 2) & 0xfffffffc) + 1) <= v71 ? (uint32_t)v67 : (uint32_t)v70) + 2) & 0xfffffffc) + 1, ((((int32_t)(((uint32_t)(v68 + 2) & 0xfffffffc) + 1) <= v73 ? (uint32_t)v68 : (uint32_t)v72) + 2) & 0xfffffffc) + 1, v57, v62, v71, v73);
        }
        a1->f0x350_64 = (uint64_t)v75;
    }
    a1->f0x300_32 = a1->f0x2f0_32;
    a1->f0x304_32 = 0;
    a1->f0x308_32 = 0x40400000;
    VCALL(a1, 98)(a1) /* likely */; return;
}
