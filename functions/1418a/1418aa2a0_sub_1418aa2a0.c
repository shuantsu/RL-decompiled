/* sub_1418aa2a0 @ 0x1418aa2a0
 * 1820 bytes, 26 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aa2f1 (indirect)
 *   0x1418aa303 sub_141862520
 *   0x1418aa335 (indirect)
 *   0x1418aa474 sub_14180ae20
 *   0x1418aa494 sub_14180ae20
 *   0x1418aa4b3 sub_14180ae20
 *   0x1418aa4e5 (indirect)
 *   0x1418aa669 sub_14180ae20
 *   0x1418aa688 sub_14180ae20
 *   0x1418aa6a8 sub_14180ae20
 *   0x1418aa6da (indirect)
 *   0x1418aa6ff (indirect)
 *   0x1418aa715 (indirect)
 *   0x1418aa7a4 sub_14180a360
 *   0x1418aa7ea sub_14180a360
 *   0x1418aa831 sub_14180a360
 *   0x1418aa864 (indirect)
 *   0x1418aa880 (indirect)
 *   0x1418aa895 (indirect)
 *   0x1418aa970 sub_14180a950
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x14255b220 g_14255b220 read 8
 * interface:
 *   signature: void sub_1418aa2a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418aa2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1468];
    union { uint32_t f0x64c_32; float f0x64c_f32; };
    uint8_t _pad_0x650[4];
    union { uint32_t f0x654_32; float f0x654_f32; };
    uint8_t _pad_0x658[12];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_0) == 1640, "");

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct class_142076ac0; /* likely: a class, its layout is in types.h */

struct s_1418aa2a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_32) == 12, "");

struct s_1418aa2a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_33) == 12, "");

struct s_1418aa2a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_34) == 12, "");

struct s_1418aa2a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_35) == 12, "");

struct s_1418aa2a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_36) == 12, "");

struct s_1418aa2a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa2a0_37) == 12, "");

// 0x1418aa2a0 sub_1418aa2a0 (1820 bytes)
// likely: that there is no result (heuristic)
void sub_1418aa2a0(struct s_1418aa2a0_0 *a1, struct s_14180ae20_0 *a2)
{
    uint32_t v1, v6, v7, v10, v14, v24, v25, v26, v50;
    void *v2, *v9;
    uint128_t v3, v30, v32, v41, v43;
    uint64_t v4, v8, v12, v19, v20, v27, v35, v46;
    struct class_142076ac0 *v5;
    struct s_1418aa2a0_32 *v11;
    struct class_142076ac0 *v13;
    float v15, v17, v21, v22, v23, v34, v36, v37, v38, v47, v48, v49, v51, v52;
    struct s_1418aa2a0_33 *v16;
    struct s_1418aa2a0_34 *v18;
    struct class_142076ac0 *v28;
    struct class_142076ac0 *v29;
    struct class_142076ac0 *v31;
    struct s_1418aa2a0_35 *v33;
    struct class_142076ac0 *v39;
    struct class_142076ac0 *v40;
    struct class_142076ac0 *v42;
    struct s_1418aa2a0_36 *v44;
    struct s_1418aa2a0_37 *v45;
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[16];
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_178[8];
    uint32_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x664_32;
    v2 = (void *)a1->f0x78_64;
    v3 = VCALL(v2, 14)(v2) /* likely */;
    v4 = sub_141862520(a1->f0x8c_32, &local_108) /* likely */;
    v5 = *(ptr_u *)&g_14255b220;
    v6 = local_c8;
    v7 = local_c4;
    v8 = (uint32_t)v4;
    v9 = (void *)(uint64_t)v5->vt;
    shadow_3 = v4;
    shadow_2 = v6;
    shadow_0 = v7;
    if (!(as_f32((uint32_t)((struct class_142076ac0_vtbl *)v9)->vf3(v5, 55) /* likely */) > 0.0f)) {
        v10 = v7;
    } else {
        v11 = (struct s_1418aa2a0_32 *)local_108;
        *(uint64_u *)local_1c0 = 0;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)local_188 = 0;
        *(uint64_u *)local_190 = 0;
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)local_140 = 0;
        local_1e8 = 0;
        *(uint64_u *)local_1e0 = 0x3f800000;
        *(uint64_u *)local_1d0 = 0x3f800000;
        *(uint64_u *)&local_1e0[8] = 0x3f800000;
        local_1b0 = 0x3f800000;
        *(uint64_u *)&local_1a8[4] = 0;
        *(uint32_u *)local_198 = 0;
        *(uint32_u *)&local_198[4] = 0x3f800000;
        *(uint32_u *)local_1a8 = 0;
        *(uint32_u *)&local_1a8[12] = 0x3f800000;
        local_168 = 0x3f800000;
        local_158 = 0x3f800000;
        if ((uint32_t)v4 != 0) {
            v12 = v8;
            do {
                *(uint32_u *)&local_148[4] = v11->f0x0_32;
                *(uint32_u *)local_140 = v11->f0x4_32;
                *(uint32_u *)&local_140[4] = v11->f0x8_32;
                *(uint32_u *)&local_1c8[4] = v11->f0x0_32;
                *(uint32_u *)local_1c0 = v11->f0x4_32;
                *(uint32_u *)&local_1c0[4] = v11->f0x8_32;
                *(uint32_u *)&local_190[4] = v11->f0x0_32;
                *(uint32_u *)local_188 = v11->f0x4_32;
                *(uint32_u *)&local_188[4] = v11->f0x8_32;
                sub_14180ae20(a2, 12, &local_168, 0xff00ff00, v1, 0);
                sub_14180ae20(a2, 12, &local_1e8, 0xff00ff00, v1, 0);
                sub_14180ae20(a2, 12, &local_1b0, 0xff00ff00, v1, 0);
                v11 = (void *)v11 + v6;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v10 = shadow_0;
    }
    v13 = *(ptr_u *)&g_14255b220;
    if (!(as_f32((uint32_t)v13->vt->vf3(v13, 58) /* likely */) > 0.0f)) {
        v14 = v6;
    } else {
        v15 = a1->f0x654_f32;
        v16 = (struct s_1418aa2a0_33 *)local_108;
        *(uint64_u *)local_188 = 0;
        *(uint64_u *)local_190 = 0;
        *(uint64_u *)local_1c0 = 0;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)local_140 = 0;
        local_1b0 = 0;
        *(uint64_u *)local_1a8 = 0x3f800000;
        *(uint64_u *)local_198 = 0x3f800000;
        *(uint64_u *)&local_1a8[8] = 0x3f800000;
        local_1e8 = 0x3f800000;
        *(uint64_u *)&local_1e0[4] = 0;
        *(uint32_u *)local_1d0 = 0;
        *(uint32_u *)&local_1d0[4] = 0x3f800000;
        *(uint32_u *)local_1e0 = 0;
        *(uint32_u *)&local_1e0[12] = 0x3f800000;
        v17 = v15 / a1->f0x64c_f32;
        v18 = (struct s_1418aa2a0_34 *)local_100;
        local_168 = 0x3f800000;
        local_158 = 0x3f800000;
        if ((uint32_t)v4 == 0) {
            v14 = v6;
        } else {
            *(uint64_u *)local_178 = v6;
            v19 = *(uint64_u *)local_178;
            v20 = v10;
            *(uint64_u *)local_208 = v20;
            do {
                v21 = v18->f0x0_f32;
                v22 = v18->f0x4_f32;
                v23 = v18->f0x8_f32;
                v24 = v16->f0x0_32;
                v25 = v16->f0x4_32;
                v26 = v16->f0x8_32;
                *(uint32_u *)&local_148[4] = v24;
                *(uint32_u *)local_140 = v25;
                *(uint32_u *)&local_140[4] = v26;
                *(uint32_u *)&local_190[4] = v24;
                *(uint32_u *)local_188 = v25;
                *(uint32_u *)&local_188[4] = v26;
                *(uint32_u *)&local_1c8[4] = v24;
                *(uint32_u *)local_1c0 = v25;
                *(uint32_u *)&local_1c0[4] = v26;
                v27 = v17 * 0.99f > f32_sqrt(v22 * v22 + v21 * v21 + v23 * v23) * as_f32((uint32_t)v3) ? (uint32_t)0xff00ff00 : 0xffff0000;
                sub_14180ae20(a2, 12, &local_168, v27, v17, 0);
                sub_14180ae20(a2, 12, &local_1b0, v27, v17, 0);
                sub_14180ae20(a2, 12, &local_1e8, v27, v17, 0);
                v18 = (void *)v18 + v20;
                v16 = (void *)v16 + v19;
                v8 = v8 - 1;
            } while (v8 != 0);
            v8 = shadow_3;
            v14 = shadow_2;
        }
    }
    v28 = *(ptr_u *)&g_14255b220;
    if (as_f32((uint32_t)v28->vt->vf3(v28, 53) /* likely */) > 0.0f) {
        v29 = *(ptr_u *)&g_14255b220;
        v30 = v29->vt->vf3(v29, 53) /* likely */;
        v31 = *(ptr_u *)&g_14255b220;
        v32 = v31->vt->vf3(v31, 9) /* likely */;
        v33 = (struct s_1418aa2a0_35 *)local_108;
        v34 = as_f32((uint32_t)v30) * as_f32((uint32_t)v32) * 0.5f;
        if ((uint32_t)v8 != 0) {
            v35 = (uint32_t)v8;
            do {
                v36 = v33->f0x8_f32;
                v37 = v33->f0x0_f32;
                v38 = v33->f0x4_f32;
                *(float_u *)local_208 = v37;
                *(float_u *)&local_208[4] = v38;
                *(float_u *)local_178 = v37;
                *(float_u *)&local_178[4] = v38;
                local_200 = as_u32(v36 - v34);
                local_170 = as_u32(v36 + v34);
                sub_14180a360(a2, local_178, local_208, 0xff0000ff);
                local_130 = as_u32(v37);
                local_128 = as_u32(v36);
                local_124 = as_u32(v37);
                local_11c = as_u32(v36);
                local_12c = as_u32(v38 - v34);
                local_120 = as_u32(v38 + v34);
                sub_14180a360(a2, &local_124, &local_130, 0xff0000ff);
                local_114 = as_u32(v38);
                local_110 = as_u32(v36);
                local_1f4 = as_u32(v38);
                local_1f0 = as_u32(v36);
                local_118 = as_u32(v37 - v34);
                local_1f8 = as_u32(v37 + v34);
                sub_14180a360(a2, &local_1f8, &local_118, 0xff0000ff);
                v33 = (void *)v33 + v14;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
    }
    v39 = *(ptr_u *)&g_14255b220;
    if (!(as_f32((uint32_t)v39->vt->vf3(v39, 54) /* likely */) > 0.0f)) {
        return;
    }
    v40 = *(ptr_u *)&g_14255b220;
    v41 = v40->vt->vf3(v40, 54) /* likely */;
    v42 = *(ptr_u *)&g_14255b220;
    v43 = v42->vt->vf3(v42, 9) /* likely */;
    v44 = (struct s_1418aa2a0_36 *)local_108;
    v45 = (struct s_1418aa2a0_37 *)local_100;
    if ((uint32_t)v8 == 0) {
        return;
    }
    v46 = shadow_0;
    do {
        v47 = v45->f0x0_f32;
        v48 = v45->f0x4_f32;
        v49 = v45->f0x8_f32;
        v50 = v44->f0x4_32;
        local_1f8 = v44->f0x0_32;
        local_1f0 = v44->f0x8_32;
        local_1f4 = v50;
        *(float_u *)local_208 = v47;
        *(float_u *)&local_208[4] = v48;
        local_200 = as_u32(v49);
        v51 = f32_sqrt(v48 * v48 + v47 * v47 + v49 * v49);
        if (f32_lessgreater(v51, 0.0f)) {
            v52 = 1.0f / v51;
            *(float_u *)local_208 = v47 * v52;
            *(float_u *)&local_208[4] = v48 * v52;
            local_200 = as_u32(v49 * v52);
        }
        sub_14180a950(a2, &local_1f8, local_208, v51 * as_f32((uint32_t)v3), as_f32((uint32_t)v41) * as_f32((uint32_t)v43), 0xffff0000);
        v45 = (void *)v45 + v46;
        v44 = (void *)v44 + v14;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
