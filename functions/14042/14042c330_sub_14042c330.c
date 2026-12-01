/* sub_14042c330 @ 0x14042c330
 * 1514 bytes, 3 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042c580 (indirect)
 *   0x14042c6df (indirect)
 *   0x14042c722 sinf (import)
 *   0x14042c73d cosf (import)
 *   0x14042c8ae (indirect)
 *   0x14042c8c7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 19, class_141b86258 slot 21
 * vtable slots:
 *   slot 19 of 0x141b86118 vtable_141b86118 [code]
 *   slot 21 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042c330(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042c330_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c330_32) == 60, "");

// 0x14042c330 sub_14042c330 (1514 bytes)
// likely: that there is no result (heuristic)
void sub_14042c330(void *a1, float a2, float a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14042c330_32 *v1;
    uint64_t v2, v3, v11, v16, v17, v19, v21, v23, v24, v26, v49, v66;
    float v4, v5, v6, v7, v8, v10, v29, v30, v31, v33, v34, v37, v39, v53, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint128_t v9, v12, v13, v14, v15, v25, v27, v35, v36, v38, v40, v41, v42, v43, v51, v52, v54;
    uint32_t v18, v20, v22, v44, v45, v46, v47, v48, v50;
    void *v28, *v32, *v64;
    int32_t v76;
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_d8[16];

    v1 = (struct s_14042c330_32 *)a5;
    v2 = a6;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint64_u *)local_148 = 0;
    local_140 = 0;
    *(uint64_u *)local_158 = 0;
    v3 = (uint64_t)local_d8 + ((int64_t)a4 << 2);
    *(uint32_u *)(v3 - 112) = as_u32(a3) ^ 0x80000000;
    v4 = *(float_u *)&local_148[4];
    v5 = *(float_u *)local_148;
    v6 = v4 * v1->f0x4_f32;
    local_150 = 0;
    v7 = v4 * v1->f0x14_f32;
    local_15c = 0;
    v8 = v4 * v1->f0x24_f32;
    local_128 = *(uint128_u *)v1;
    local_118 = *(uint128_u *)&v1->f0x10_32;
    v9 = *(uint128_u *)&v1->f0x20_32;
    *(float_u *)(v3 - 128) = a3;
    v10 = as_f32(local_140);
    local_108 = v9;
    v11 = (a4 + 1) % 3;
    v12 = insert128(*(uint128_u *)local_f8, as_u32(v6 + v5 * v1->f0x0_f32 + v10 * v1->f0x8_f32 + v1->f0x30_f32), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v7 + v5 * v1->f0x10_f32 + v10 * v1->f0x18_f32 + v1->f0x34_f32), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v5 * v1->f0x20_f32 + v8 + v10 * v1->f0x28_f32 + v1->f0x38_f32), 0, 32);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    *(uint128_u *)local_f8 = v15;
    v16 = (uint64_t)local_d8 + (v11 << 2);
    v17 = v16 - 64;
    v18 = *(uint32_u *)v17;
    *(uint128_u *)local_138 = v15;
    v19 = v16 - 80;
    v20 = *(uint32_u *)v19;
    local_164 = v18;
    v21 = v3 - 80;
    v22 = *(uint32_u *)v21;
    local_168 = v20;
    v23 = v16 - 48;
    local_160 = *(uint32_u *)v23;
    v24 = v3 - 64;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)local_178 = v22 ^ 0x80000000;
    v26 = v3 - 48;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)&local_178[4] = v25 ^ 0x80000000;
    v28 = *(ptr_u *)a1;
    *(uint32_u *)&local_178[8] = v27 ^ 0x80000000;
    *(uint32_u *)&local_178[12] = 0;
    VTCALL(v28, 16)(a1, local_138, &local_168, local_178, a2, 0xbfc90fdb, 0x3fc90fdb, 0xbfc90fdb, 0x3fc90fdb, v2, 0x41f00000, 0) /* likely */;
    v29 = *(float_u *)local_158;
    v30 = *(float_u *)&local_158[4];
    v31 = v29 * v1->f0x0_f32;
    v32 = *(ptr_u *)a1;
    v33 = as_f32(local_150);
    v34 = v29 * v1->f0x10_f32;
    *(uint32_u *)&local_f8[12] = 0;
    v35 = *(uint128_u *)v1;
    v36 = *(uint128_u *)&v1->f0x10_32;
    *(uint32_u *)&local_178[12] = 0;
    v37 = v29 * v1->f0x20_f32;
    local_15c = 0;
    local_128 = v35;
    v38 = *(uint128_u *)&v1->f0x20_32;
    local_118 = v36;
    v39 = v33 * v1->f0x8_f32;
    local_108 = v38;
    v40 = insert128(*(uint128_u *)local_f8, as_u32(v31 + v30 * v1->f0x4_f32 + v39 + v1->f0x30_f32), 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32(v34 + v30 * v1->f0x14_f32 + v33 * v1->f0x18_f32 + v1->f0x34_f32), 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v30 * v1->f0x24_f32 + v37 + v33 * v1->f0x28_f32 + v1->f0x38_f32), 0, 32);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_u *)local_f8 = v43;
    v44 = *(uint32_u *)v17;
    *(uint128_u *)local_138 = v43;
    *(uint32_u *)local_178 = *(uint32_u *)v19;
    v45 = *(uint32_u *)v23;
    *(uint32_u *)&local_178[4] = v44;
    v46 = *(uint32_u *)v21;
    *(uint32_u *)&local_178[8] = v45;
    v47 = *(uint32_u *)v24;
    local_168 = v46;
    v48 = *(uint32_u *)v26;
    local_164 = v47;
    local_160 = v48;
    VTCALL(v32, 16)(a1, local_138, local_178, &local_168, a2, 0xbfc90fdb, 0x3fc90fdb, 0xbfc90fdb, 0x3fc90fdb, v2, 0x41f00000, 0) /* likely */;
    *(uint128_u *)local_178 = *(uint128_u *)&v1->f0x30_32;
    v49 = (a4 + 2) % 3;
    v50 = 0;
    do {
        v51 = v_sitof32x4((uint128_t)v50);
        v52 = insert128(v51, as_u32(as_f32((uint32_t)v51) * 0.017453292f), 0, 32);
        v53 = as_f32((uint32_t)sinf(v52) /* likely */) * a2;
        *(float_u *)(v16 - 112) = v53;
        *(float_u *)(v16 - 128) = v53;
        v54 = cosf(v52) /* likely */;
        v55 = v1->f0x4_f32;
        v56 = v1->f0x0_f32;
        v57 = v1->f0x8_f32;
        v58 = v1->f0x14_f32;
        v59 = v1->f0x10_f32;
        v60 = v1->f0x18_f32;
        v61 = v1->f0x20_f32;
        v62 = v1->f0x24_f32;
        v63 = v1->f0x28_f32;
        v64 = *(ptr_u *)a1;
        v65 = as_f32((uint32_t)v54) * a2;
        local_15c = 0;
        *(uint32_u *)&local_138[12] = 0;
        v66 = (uint64_t)local_d8 + (v49 << 2);
        *(float_u *)(v66 - 128) = v65;
        v67 = *(float_u *)local_158;
        v68 = *(float_u *)&local_158[4];
        v69 = as_f32(local_150);
        *(float_u *)(v66 - 112) = v65;
        local_168 = as_u32(v56 * v67 + v55 * v68 + v57 * v69 + *(float_u *)local_178);
        v70 = *(float_u *)&local_148[4];
        v71 = as_f32(local_140);
        v72 = v68 * v62 + v67 * v61 + v69 * v63 + *(float_u *)&local_178[8];
        local_164 = as_u32(v59 * v67 + v58 * v68 + v60 * v69 + *(float_u *)&local_178[4]);
        v73 = *(float_u *)local_148;
        local_160 = as_u32(v72);
        v74 = v59 * v73 + v58 * v70 + v60 * v71 + *(float_u *)&local_178[4];
        v75 = v62 * v70 + v61 * v73 + v63 * v71 + *(float_u *)&local_178[8];
        *(float_u *)local_138 = v56 * v73 + v55 * v70 + v57 * v71 + *(float_u *)local_178;
        *(float_u *)&local_138[4] = v74;
        *(float_u *)&local_138[8] = v75;
        VTCALL(v64, 2)(a1, local_138, &local_168, v2) /* likely */;
        v76 = v50 + 30;
        v50 = v76;
    } while ((int32_t)v50 < 360);
    return;
}
