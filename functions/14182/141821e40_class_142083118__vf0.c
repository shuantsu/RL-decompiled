/* class_142083118::vf0 @ 0x141821e40
 * name: class_142083118::vf0 (vtable); C name class_142083118__vf0
 * source (likely, from 2 reporter calls): ..\..\Physics\src\Actor.cpp
 * 2133 bytes, 61 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821e92 sub_141748260
 *   0x141821f2d (indirect)
 *   0x141822037 sub_14185e2b0
 *   0x141822075 (indirect)
 *   0x141822090 (indirect)
 *   0x14182209f (indirect)
 *   0x1418220c9 (indirect)
 *   0x141822107 (indirect)
 *   0x14182211d (indirect)
 *   0x141822135 (indirect)
 *   0x14182213f (indirect)
 *   0x141822155 (indirect)
 *   0x141822163 (indirect)
 *   0x14182219f sub_141748260
 *   0x1418221ba (indirect)
 *   0x1418221ca (indirect)
 *   0x1418221e1 (indirect)
 *   0x1418221f1 (indirect)
 *   0x141822272 (indirect)
 *   0x141822289 (indirect)
 *   0x141822299 (indirect)
 *   0x141822351 (indirect)
 *   0x1418223a7 (indirect)
 *   0x1418223bd (indirect)
 *   0x1418223d5 (indirect)
 *   0x1418223df (indirect)
 *   0x1418223f1 (indirect)
 *   0x1418223fe (indirect)
 *   0x141822426 (indirect)
 *   0x141822436 (indirect)
 *   0x14182244d (indirect)
 *   0x14182245d (indirect)
 *   0x1418224bd (indirect)
 *   0x1418224d4 (indirect)
 *   0x1418224e4 (indirect)
 *   0x14182257b (indirect)
 *   0x14182260d (indirect)
 * structure: 29 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x142083158 "..\\..\\Physics\\src\\Actor.cpp"
 *   0x1420833a0 "linearSweep: NX_SF_ASYNC not supported! Sweep will be synchr..."
 *   0x1420833f0 "NxActor::linearSweep: only spheres, boxes and capsules are s..."
 * class: class_142083118 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142083118 vtable_142083118 [code]
 * interface:
 *   signature: i32@rax class_142083118__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821e40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821e40_1) == 12, "");

struct class_142083118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64 */

struct s_141821e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821e40_32) == 121, "");

struct s_141821e40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821e40_33) == 64, "");

// 0x141821e40 class_142083118__vf0 (2133 bytes)
// likely: the result (heuristic)
int32_t class_142083118__vf0(struct class_142083118 *this, struct s_141821e40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141821e40_32 *v1;
    void *v2, *v3, *v18, *v19, *v21, *v22, *v24, *v25, *v29, *v33, *v34, *v36, *v37, *v44, *v52, *v53,
        *v56, *v60, *v61, *v66, *v67;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v38;
    uint32_t v20, v28, v30, v31, v32, v39, v42, v43, v47, v48, v49, v51, v55, v57, v58, v59, v62, v64,
        v65, v68, v70;
    uint64_t v23, v26, v27, v35, v40, v45, v54, v63, v69;
    uint128_t v41, v50;
    struct s_141821e40_33 *v46;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint128_t local_120;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (((uint8_t)a3 & 4) != 0) {
        sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 1540, 0, "linearSweep: NX_SF_ASYNC not supported! Sweep will be synchronous.");
    }
    if (!f32_lessgreater(0.0f, a2->f0x0_f32) && !f32_lessgreater(0.0f, a2->f0x4_f32) && !f32_lessgreater(0.0f, a2->f0x8_f32)) {
        return 0;
    }
    v1 = (struct s_141821e40_32 *)a8;
    *(uint64_u *)local_1a8 = 0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)this->f0x20_64;
        *(uint64_u *)local_178 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_178[8] = 0xff7fffff7f7fffff;
        local_168 = 0xff7fffff;
        local_164 = 0xff7fffff;
        VCALL(v3, 36)(v3, local_178) /* likely */;
        v4 = as_f32(local_164);
        v5 = a2->f0x0_f32;
        v6 = a2->f0x8_f32;
        v7 = v4 - *(float_u *)&local_178[8];
        v8 = as_f32(local_168);
        v9 = *(float_u *)&local_178[12];
        v10 = v8 + *(float_u *)&local_178[4];
        v11 = v8 - *(float_u *)&local_178[4];
        v12 = (v4 + *(float_u *)&local_178[8]) * 0.5f;
        local_c0 = 0x3f800000;
        v13 = v9 - *(float_u *)local_178;
        v14 = (v9 + *(float_u *)local_178) * 0.5f;
        *(float_u *)local_f0 = v12;
        local_f8 = as_u32(v14);
        v15 = a2->f0x4_f32;
        local_f4 = as_u32(v10 * 0.5f);
        *(uint64_u *)local_e0 = 0x3f800000;
        *(uint64_u *)&local_e0[8] = 0;
        local_d0 = 0x3f800000;
        local_e4 = as_u32(v7 * 0.5f);
        *(float_u *)&local_f0[4] = v13 * 0.5f;
        local_e8 = as_u32(v11 * 0.5f);
        v16 = f32_sqrt(v5 * v5 + v15 * v15 + v6 * v6);
        v17 = 1.0f / v16;
        *(float_u *)local_1a8 = v5 * v17;
        *(float_u *)&local_1a8[4] = v15 * v17;
        local_1a0 = as_u32(v6 * v17);
        sub_14185e2b0(local_b8, &local_f8, local_1a8, v16);
        if (v1->f0x78_8 != 0) {
            v18 = (void *)this->f0x10_64;
            VCALL(v18, 86)(v18, v1, local_b8, 0) /* likely */;
        }
        v2 = (void *)v1 + 16;
        *(ptr_u *)local_1a8 = v2;
    }
    v19 = (void *)this->f0x20_64;
    if (v19 == NULL) {
        v20 = 0;
    } else if ((uint32_t)VCALL(v19, 1)(v19) /* likely */ != 9) {
        v20 = 1;
    } else {
        v21 = (void *)this->f0x20_64;
        v20 = (uint32_t)VCALL(v21, 120)(v21) /* likely */;
    }
    v22 = (void *)this->f0x20_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = VCALL(v22, 7)(v22) /* likely */;
    }
    if (((uint8_t)a3 & 8) == 0) {
        local_148 = 0x7f7fffff;
        if (v20 == 0) {
            return 0;
        }
        for (;;) {
            v24 = *(ptr_u *)v23;
            if ((uint32_t)VCALL(v24, 6)(v24, 7) /* likely */ != 0) goto continue_b51;
            if ((uint32_t)VCALL(v24, 6)(v24, 0x4000) /* likely */ != 0) goto continue_b51;
            v25 = *(ptr_u *)this->f0x10_64;
            v26 = VCALL(v24, 3)(v24) /* likely */;
            v27 = ((fn_t)*(uint64_u *)(v25 + 768))(this->f0x10_64, (uint16_t)v26) /* likely */;
            VCALL(v24, 36)(v24, local_178) /* likely */;
            v28 = (uint32_t)VCALL(v24, 23)(v24) /* likely */;
            if (v28 == 1) {
                v29 = (void *)VCALL(v24, 27)(v24, 1) /* likely */;
                VCALL(v29, 41)(v29, &local_158) /* likely */;
                v30 = local_150;
                v31 = local_158;
                v32 = local_154;
                local_184 = v30;
                local_190 = v30;
                local_180 = local_14c;
                local_18c = v31;
                local_188 = v32;
                local_198 = v31;
                local_194 = v32;
            } else {
                if (v28 == 2) {
                    v33 = (void *)VCALL(v24, 27)(v24, 2) /* likely */;
                    VCALL(v33, 41)(v33, local_b8) /* likely */;
                    v34 = (void *)this->f0x10_64;
                    a4 = shadow_3;
                    v35 = VCALL(v34, 83)(v34, local_b8, a2, shadow_2, a4, 1, &local_f8, 0, (uint32_t)v27, local_178, this->f0x8_64, 0, v2) /* likely */;
                    goto L_b47;
                }
                if (v28 != 3) {
                    a4 = shadow_3;
                    goto continue_b51;
                }
                v36 = (void *)VCALL(v24, 27)(v24, v28) /* likely */;
                VCALL(v36, 44)(v36, &local_198) /* likely */;
            }
            v37 = (void *)this->f0x10_64;
            a4 = shadow_3;
            v35 = VCALL(v37, 85)(v37, &local_198, a2, shadow_2, a4, 1, &local_f8, 0, (uint32_t)v27, local_178, this->f0x8_64, 0, v2) /* likely */;
        L_b47:
            if ((uint32_t)v35 == 0) goto continue_b51;
            v38 = as_f32(local_f8);
            if (!(v38 >= as_f32(local_148))) {
                v39 = local_bc;
                local_140 = *(uint64_u *)local_f0;
                v40 = *(uint64_u *)local_e0;
                local_148 = as_u32(v38);
                v41 = local_d0;
                local_130 = v40;
                v42 = *(uint32_u *)&local_e0[8];
                local_120 = v41;
                local_128 = v42;
                v43 = local_c0;
                local_124 = *(uint32_u *)&local_e0[12];
                local_110 = v43;
                local_10c = v39;
                local_138 = (uint64_t)v24;
            }
        continue_b51:
            if (v20 != 1) {
                v23 = v23 + 8;
                v20 = v20 - 1;
            } else {
                break;
            }
        }
        if (!f32_lessgreater(as_f32(local_148), 3.4028235e38f)) {
            return 0;
        }
        v44 = (void *)a7;
        local_130 = a4;
        if (v44 != NULL) {
            v45 = v20;
            VCALL(v44, 0)(v44, v45, &local_148) /* likely */;
            return v45;
        }
        v46 = (struct s_141821e40_33 *)a6;
        if (v46 != NULL) {
            v47 = local_148;
            v48 = local_10c;
            v46->f0x8_64 = local_140;
            v46->f0x10_64 = local_138;
            v49 = local_128;
            v46->f0x0_32 = v47;
            v50 = local_120;
            v46->f0x20_32 = v49;
            v46->f0x24_32 = local_124;
            v46->f0x18_64 = a4;
            *(uint128_u *)((void *)v46 + 40) = v50;
            v46->f0x38_32 = local_110;
            v46->f0x3c_32 = v48;
        }
        return 1;
    }
    if (v20 == 0) {
        v51 = 0;
        return (uint64_t)v51;
    }
    v51 = 0;
    do {
        v52 = *(ptr_u *)v23;
        if ((uint32_t)VCALL(v52, 6)(v52, 7) /* likely */ != 0) goto continue_b34;
        if ((uint32_t)VCALL(v52, 6)(v52, 0x4000) /* likely */ != 0) goto continue_b34;
        v53 = *(ptr_u *)this->f0x10_64;
        v54 = VCALL(v52, 3)(v52) /* likely */;
        shadow_1 = (uint32_t)((fn_t)*(uint64_u *)(v53 + 768))(this->f0x10_64, (uint16_t)v54) /* likely */;
        VCALL(v52, 36)(v52, local_178) /* likely */;
        v55 = (uint32_t)VCALL(v52, 23)(v52) /* likely */;
        if (v55 == 1) {
            v56 = (void *)VCALL(v52, 27)(v52, 1) /* likely */;
            VCALL(v56, 41)(v56, &local_158) /* likely */;
            v57 = local_150;
            v58 = local_158;
            v59 = local_154;
            local_184 = v57;
            local_190 = v57;
            local_180 = local_14c;
            local_18c = v58;
            local_188 = v59;
            local_198 = v58;
            local_194 = v59;
        } else {
            if (v55 == 2) {
                v60 = (void *)VCALL(v52, 27)(v52, 2) /* likely */;
                VCALL(v60, 41)(v60, local_b8) /* likely */;
                v61 = (void *)this->f0x10_64;
                v62 = a5;
                v63 = VCALL(v61, 83)(v61, local_b8, a2, shadow_2, shadow_3, v62 - v51, ((uint64_t)v51 << 6) + a6, a7, shadow_1, local_178, this->f0x8_64, 0, *(uint64_u *)local_1a8) /* likely */;
                v64 = v62;
                v65 = v63;
                goto L_b32;
            }
            if (v55 != 3) {
                sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 1774, 0, "NxActor::linearSweep: only spheres, boxes and capsules are supported for actor sweeps!");
                v65 = 0;
                v64 = a5;
                goto L_b32;
            }
            v66 = (void *)VCALL(v52, 27)(v52, 3) /* likely */;
            VCALL(v66, 44)(v66, &local_198) /* likely */;
        }
        v67 = (void *)this->f0x10_64;
        v68 = a5;
        v69 = VCALL(v67, 85)(v67, &local_198, a2, shadow_2, shadow_3, v68 - v51, ((uint64_t)v51 << 6) + a6, a7, shadow_1, local_178, this->f0x8_64, 0, *(uint64_u *)local_1a8) /* likely */;
        v64 = v68;
        v65 = v69;
    L_b32:
        if (a7 == 0) {
            v70 = v51 + v65;
            if (v70 >= v64) {
                v51 = v70;
                break;
            }
            v51 = v70;
        }
    continue_b34:
        v23 = v23 + 8;
        v20 = v20 - 1;
    } while (v20 != 0);
    return (uint64_t)v51;
}
