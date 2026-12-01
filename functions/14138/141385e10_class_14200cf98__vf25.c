/* class_14200cf98::vf25 @ 0x141385e10
 * name: class_14200cf98::vf25 (vtable); C name class_14200cf98__vf25
 * 1553 bytes, 58 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141385e42 sub_1413783b0
 *   0x141385e6a (indirect)
 *   0x141385e74 sub_141377ea0
 *   0x141385e82 (indirect)
 *   0x141385f0c sub_1413cc2a0
 *   0x14138603b sub_141360c20
 *   0x1413860a7 sub_141360db0
 *   0x14138618b sub_141360c20
 *   0x1413861ae sub_141360db0
 *   0x1413861db sub_141387f50
 *   0x141386219 sub_141360c20
 *   0x141386226 sub_1413c7cc0
 *   0x141386263 sub_1413646c0
 *   0x14138634c sub_1413c7e10
 *   0x1413863bd sub_1413783b0
 *   0x1413863e5 (indirect)
 *   0x1413863ef sub_141377ea0
 *   0x1413863fd (indirect)
 *   0x141386411 __security_check_cookie
 * structure: 30 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_14200cf98 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf25(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x88_64, f0x4340_32, f0x4388_64, f0x44b0_8, f0x44e8_64, f0x44f0_64 */

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141385e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141385e10_33 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141385e10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_32) == 40, "");

struct s_141385e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_33) == 12, "");

struct s_141385e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141385e10_35 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141385e10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_34) == 40, "");

struct s_141385e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_35) == 12, "");

struct s_141385e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141385e10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_36) == 104, "");

struct s_141385e10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141385e10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_37) == 40, "");

struct s_141385e10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_38) == 49, "");

struct s_141385e10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_39) == 12, "");

struct s_141385e10_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141385e10_41 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141385e10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_40) == 40, "");

struct s_141385e10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_41) == 12, "");

struct s_141385e10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141385e10_42) == 12, "");

struct s_141387f50_1; /* likely: accessed elsewhere (types.h) */

// 0x141385e10 class_14200cf98__vf25 (1553 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf25(struct class_14200cf98 *this, uint8_t a2)
{
    void *v1, *v3, *v4, *v8, *v15, *v17, *v19, *v29, *v37, *v56, *v57;
    int8_t v2;
    uint64_t v5, v6, v7, v27, v28, v35, v36;
    struct s_141385e10_32 *v9;
    struct s_141385e10_33 *v10;
    uint8_t v11, v26;
    bool v12;
    struct s_141385e10_34 *v13;
    uint32_t v14, v31, v32, v38;
    struct s_141385e10_35 *v16;
    struct s_141385e10_40 *v18, *v30;
    struct s_141385e10_41 *v20;
    struct s_141385e10_37 *v21;
    struct s_141385e10_38 *v22;
    uint128_t v23, v24, v25, v33, v34, v39, v53, v54, v55;
    float v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_141387f50_1 *v52;
    uint32_t local_1f8;
    uint128_t local_1f4;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 != 0) {
        v1 = (void *)this + 0x43a0;
        v2 = (uint8_t)sub_1413783b0(v1);
        if (v2 == 0) {
            if (this->f0x4388_64 == 0) {
                if ((int8_t)this->f0x44b0_8 <= v2) {
                    return;
                }
                v3 = (void *)this->f0x18_64;
                VCALL(v3, 11)(v3, 1) /* likely */;
                sub_141377ea0(v1);
                v4 = (void *)this->f0x18_64;
                VCALL(v4, 11)(v4, 0) /* likely */;
                this->f0x44b0_8 = this->f0x44b0_8 - 1;
                return;
            }
        }
    }
    v5 = this->f0x44f0_64;
    v6 = 0;
    while (v5 != 0) {
        v7 = v6 + this->f0x44e8_64;
        v8 = (void *)(v7 + 8);
        v9 = (struct s_141385e10_32 *)sub_1413cc2a0(*(uint64_u *)v8);
        v10 = (struct s_141385e10_33 *)v9->f0x0_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = (v10->f0x8_32 & 0x80040181) != 0;
            if (v12) goto L_b23;
            v11 = v12;
        }
        v13 = *(ptr_u *)v7;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (void *)this->f0x88_64;
            v14 = 0;
            while (v13 != v15) {
                v16 = (struct s_141385e10_35 *)v13->f0x0_64;
                if (v16 != NULL && (v16->f0x8_32 & 0x80040181) != 0) {
                    v11 = 1;
                    break;
                }
                v13 = (struct s_141385e10_34 *)v13->f0x20_64;
                v14 = v14 + 1;
                if (v13 == NULL) break;
            }
        }
        v17 = (void *)(v7 + 24);
        if (v14 == *(uint32_u *)v17) {
            if (v11 != 0) goto L_b23;
            v18 = (struct s_141385e10_40 *)v9->f0x20_64;
            if (v18 != NULL) {
                v19 = (void *)this->f0x88_64;
                while (v18 != v19) {
                    v20 = (struct s_141385e10_41 *)v18->f0x0_64;
                    if (v20 != NULL && (v20->f0x8_32 & 0x80040181) != 0) {
                        v11 = 1;
                        break;
                    }
                    v18 = (struct s_141385e10_40 *)v18->f0x20_64;
                    if (v18 == NULL) break;
                }
            }
        } else {
            *(uint32_u *)v17 = v14;
            v11 = 1;
        }
        if (v11 == 0) goto continue_b50;
    L_b23:
        v21 = *(ptr_u *)v7;
        v22 = *(ptr_u *)(*(uint64_u *)v8 + 96);
        v23 = *(uint128_u *)v22;
        *(uint128_u *)local_198 = v23;
        v24 = *(uint128_u *)((void *)v22 + 16);
        *(uint128_u *)local_188 = v24;
        v25 = *(uint128_u *)((void *)v22 + 32);
        local_178 = v25;
        v26 = v22->f0x30_8;
        if (v21 != NULL) {
            for (; (uint64_t)v21 != this->f0x88_64; v23 = *(uint128_u *)local_198, v24 = *(uint128_u *)local_188, v25 = local_178) {
                v27 = (uint64_t)v21 & 0xfffffffffffff000;
                v28 = *(uint64_u *)(v27 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v21 - v27 - 56) / 56) << 3) + 40;
                v29 = *(ptr_u *)v28;
                if (((uint8_t)(*(uint16_u *)(*(uint64_u *)v28 + 10) >> 9) & 1) == 0) {
                    local_138 = v23;
                    local_128 = v24;
                    local_118 = v25;
                    sub_141360db0(local_198, v29 + 16, &local_138);
                } else {
                    local_168 = v23;
                    local_158 = v24;
                    local_148 = v25;
                    sub_141360c20(local_198, v29 + 16, &local_168);
                    v26 = 1;
                }
                v21 = (struct s_141385e10_37 *)v21->f0x20_64;
                if (v21 == NULL) break;
            }
        }
        v30 = (struct s_141385e10_40 *)v9->f0x20_64;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[16] = 0;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint32_u *)local_1c8 = 0x3f800000;
        *(uint32_u *)&local_1c8[20] = 0x3f800000;
        *(uint32_u *)&local_1a8[8] = 0x3f800000;
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint64_u *)&local_1c8[24] = 0;
        *(uint64_u *)local_1a8 = 0;
        if (v30 == NULL) {
            v31 = 0x3f800000;
            v32 = 0x3f800000;
        } else {
            while ((uint64_t)v30 != this->f0x88_64) {
                v33 = *(uint128_u *)local_1c8;
                v34 = *(uint128_u *)&local_1c8[16];
                v35 = (uint64_t)v30 & 0xfffffffffffff000;
                v36 = *(uint64_u *)(v35 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v30 - v35 - 56) / 56) << 3) + 40;
                v37 = *(ptr_u *)v36;
                if (((uint8_t)(*(uint16_u *)(*(uint64_u *)v36 + 10) >> 9) & 1) == 0) {
                    local_d8 = v33;
                    local_b8 = *(uint128_u *)local_1a8;
                    local_c8 = v34;
                    sub_141360db0(local_1c8, v37 + 16, &local_d8);
                } else {
                    local_108 = v33;
                    local_e8 = *(uint128_u *)local_1a8;
                    local_f8 = v34;
                    sub_141360c20(local_1c8, v37 + 16, &local_108);
                    v26 = 1;
                }
                v30 = (struct s_141385e10_40 *)v30->f0x20_64;
                if (v30 == NULL) break;
            }
            v31 = *(uint32_u *)local_1c8;
            v32 = *(uint32_u *)&local_1c8[20];
        }
        if (v26 == 0) {
            v38 = *(uint32_u *)&local_1c8[28];
            local_1f8 = v31;
            v39 = *(uint128_u *)&local_1c8[4];
            local_1e4 = v32;
            local_1f4 = v39;
            local_1e0 = *(uint32_u *)&local_1c8[24];
            local_1dc = v38;
            sub_1413646c0(local_1c8, &local_1f8);
            v40 = *(float_u *)&local_1c8[4];
            v41 = *(float_u *)&local_1c8[16];
            v42 = *(float_u *)&local_1c8[20];
            v43 = *(float_u *)local_1c8;
            v44 = *(float_u *)local_198;
            v45 = *(float_u *)local_188;
            v46 = *(float_u *)&local_198[4];
            *(uint32_u *)&local_1c8[24] = 0;
            *(uint32_u *)&local_1c8[8] = 0;
            v47 = *(float_u *)&local_188[12];
            *(float_u *)local_1c8 = v44 * v43 + v40 * v45;
            *(float_u *)&local_1c8[16] = v45 * v42 + v44 * v41;
            v48 = *(float_u *)&local_188[4];
            v49 = *(float_u *)&local_198[12];
            *(float_u *)&local_1c8[4] = v46 * v43 + v48 * v40;
            v50 = *(float_u *)&local_1c8[12];
            *(float_u *)&local_1c8[20] = v48 * v42 + v46 * v41;
            v51 = *(float_u *)&local_1c8[28] + (v49 * v41 + v47 * v42);
            *(float_u *)&local_1c8[12] = v50 + (v49 * v43 + v47 * v40);
            *(float_u *)&local_1c8[28] = v51;
            sub_1413c7e10(v9, local_1c8);
        } else {
            v52 = (struct s_141387f50_1 *)sub_141387f50(local_1c8, &local_1f8);
            v53 = *(uint128_u *)v52;
            *(uint128_u *)local_1c8 = v53;
            v54 = *(uint128_u *)((void *)v52 + 16);
            local_a8 = v53;
            *(uint128_u *)&local_1c8[16] = v54;
            v55 = *(uint128_u *)((void *)v52 + 32);
            local_98 = v54;
            *(uint128_u *)local_1a8 = v55;
            local_88 = v55;
            sub_141360c20(local_1c8, &local_a8, local_198);
            sub_1413c7cc0(v9, local_1c8);
        }
    continue_b50:
        v6 = v6 + 32;
        v5 = v5 - 1;
    }
    if (((uint8_t)(this->f0x4340_32 >> 10) & 1) != 0) {
        this->f0x4340_32 = this->f0x4340_32 | 0x400;
    } else if ((uint8_t)sub_1413783b0((void *)this + 0x43a0) != 0) {
        this->f0x4340_32 = this->f0x4340_32 | 0x400;
    } else {
        this->f0x4340_32 = this->f0x4340_32 & 0xfffffbff;
    }
    v56 = (void *)this->f0x18_64;
    VCALL(v56, 11)(v56, 1) /* likely */;
    sub_141377ea0((void *)this + 0x43a0);
    v57 = (void *)this->f0x18_64;
    VCALL(v57, 11)(v57, 0) /* likely */;
    this->f0x44b0_8 = 1;
    return;
}
